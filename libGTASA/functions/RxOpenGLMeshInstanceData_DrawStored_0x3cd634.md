# Function: `DrawStored`

> **Qualified Name:** `RxOpenGLMeshInstanceData::DrawStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd634` |
| **Signature** | `void DrawStored(RxOpenGLMeshInstanceData * this)` |
| **Return Type** | `void` |
| **Namespace** | `RxOpenGLMeshInstanceData` |
| **Class** | `RxOpenGLMeshInstanceData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3cd634` .. `0x3cd6a7` |

## Function Metadata

**Comment:**

openglpipe.cpp:293
DWARF DIE: 1e8901
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DrawStored(RxOpenGLMeshInstanceData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd634
 * Qualified namespace: RxOpenGLMeshInstanceData
 * Class / struct (namespace): RxOpenGLMeshInstanceData
 * Signature: void DrawStored(RxOpenGLMeshInstanceData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDrawStoredSeparate @ 0x328bf0 | (global)
 * CALLEE: emu_ArraysDrawStored @ 0x323630 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 */

/* openglpipe.cpp:293
   DWARF DIE: 1e8901
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DrawStored(RxOpenGLMeshInstanceData * this) */

void __thiscall RxOpenGLMeshInstanceData::DrawStored(RxOpenGLMeshInstanceData *this)

{
  u_native arrayRef;
  
                    /* Begin: inline bool emu_InternalGetBlend(void) */
  if (((skipBlendRender) && (emu_InternalBlendEnabled)) ||
     ((skipNonblendRender && (!emu_InternalBlendEnabled)))) {
    return;
  }
  arrayRef = this->vertexBufferRef;
  if (arrayRef == 0) {
    emu_ArraysDrawStored(this->emuArrayRef,this->primType);
    return;
  }
  if (this->indexBufferRef != 0) {
    emu_ArraysDrawStoredSeparate
              (this->indexBufferRef,arrayRef,this->primType,this->indexOffset,this->numIndices);
    return;
  }
  emu_ArraysDrawStored(arrayRef,this->primType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd64c` | **CBRANCH** | `` | `(ram, 0x3cd654, 1), (ram, 0x99b350, 1)` | Conditional branch based on boolean condition |
| 1 | `0x3cd650` | **CBRANCH** | `` | `(ram, 0x3cd668, 1), (ram, 0x991178, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cd660` | **CBRANCH** | `` | `(ram, 0x3cd66c, 1), (ram, 0x99b351, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3cd664` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1)` | Boolean NOT (logical negation) |
| 4 | `0x3cd664` | **CBRANCH** | `` | `(ram, 0x3cd66c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3cd668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x3cd668` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 7 | `0x3cd668` | **COPY** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1)` | Direct copy/assignment of a value |
| 8 | `0x3cd668` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |
| 9 | `0x3cd66c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3cd66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cd670` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3cd670` | **CBRANCH** | `` | `(ram, 0x3cd68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3cd674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3cd674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3cd678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 16 | `0x3cd678` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3cd67c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3cd67c` | **CBRANCH** | `` | `(ram, 0x3cd69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3cd680` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x3cd680` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x3cd680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3cd680` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3cd688` | **CALL** | `` | `(ram, 0x328bf0, 8), (register, 0x4040, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 24 | `0x3cd688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x3cd688` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3cd688` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 27 | `0x3cd688` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3cd688` | **COPY** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1)` | Direct copy/assignment of a value |
| 29 | `0x3cd688` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cd688` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |
| 31 | `0x3cd68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3cd68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3cd690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 34 | `0x3cd690` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3cd698` | **CALL** | `` | `(ram, 0x323630, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 36 | `0x3cd698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x3cd698` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3cd698` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 39 | `0x3cd698` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3cd698` | **COPY** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1)` | Direct copy/assignment of a value |
| 41 | `0x3cd698` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3cd698` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |
| 43 | `0x3cd6a4` | **CALL** | `` | `(ram, 0x323630, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 44 | `0x3cd6a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x3cd6a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3cd6a4` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 47 | `0x3cd6a4` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3cd6a4` | **COPY** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1)` | Direct copy/assignment of a value |
| 49 | `0x3cd6a4` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3cd6a4` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| arrayRef | (register, 0x4008, 8) | ? | — | 29 | 52 | 23 |
| this | (register, 0x4000, 8) | ? | — | 143 | 149 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RxOpenGLMeshInstanceData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd634 | — |
| block_1 | BlockNode | B1 | 0x3cd650 | — |
| block_2 | BlockNode | B2 | 0x3cd654 | — |
| block_3 | BlockNode | B3 | 0x3cd664 | — |
| block_4 | BlockNode | B4 | 0x3cd66c | — |
| block_5 | BlockNode | B5 | 0x3cd68c | — |
| block_6 | BlockNode | B6 | 0x3cd674 | — |
| block_7 | BlockNode | B7 | 0x3cd69c | — |
| block_8 | BlockNode | B8 | 0x3cd680 | — |
| block_9 | BlockNode | B9 | 0x3cd668 | — |
| stmt_0 | StmtNode | branch | 0x3cd64c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cd654, 1), (ram, 0x99b350, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3cd650 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cd668, 1), (ram, 0x991178, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x3cd660 | 2 |
| expr_5 | ExprNode | None (ram, 0x3cd66c, 1), (ram, 0x99b351, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd664 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x991178, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3cd664 | 4 |
| expr_9 | ExprNode | None (ram, 0x3cd66c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | return | 0x3cd668 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd668 | 6 |
| expr_13 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd668 | 7 |
| expr_15 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd668 | 8 |
| expr_17 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3cd66c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd66c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd670 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3cd670 | 12 |
| expr_25 | ExprNode | None (ram, 0x3cd68c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3cd674 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd674 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3cd678 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cd678 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd67c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3cd67c | 18 |
| expr_37 | ExprNode | None (ram, 0x3cd69c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3cd680 | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3cd680 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cd680 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cd680 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3cd688 | 23 |
| expr_47 | ExprNode | None (ram, 0x328bf0, 8), (register, 0x4040, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_48 | StmtNode | return | 0x3cd688 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cd688 | 25 |
| expr_51 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cd688 | 26 |
| expr_53 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cd688 | 27 |
| expr_55 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cd688 | 28 |
| expr_57 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cd688 | 29 |
| expr_59 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cd688 | 30 |
| expr_61 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3cd68c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cd68c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3cd690 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cd690 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3cd698 | 35 |
| expr_71 | ExprNode | None (ram, 0x323630, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | return | 0x3cd698 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cd698 | 37 |
| expr_75 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cd698 | 38 |
| expr_77 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cd698 | 39 |
| expr_79 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cd698 | 40 |
| expr_81 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cd698 | 41 |
| expr_83 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cd698 | 42 |
| expr_85 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3cd6a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x323630, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | return | 0x3cd6a4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cd6a4 | 45 |
| expr_91 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x34, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cd6a4 | 46 |
| expr_93 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cd6a4 | 47 |
| expr_95 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x34, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cd6a4 | 48 |
| expr_97 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cd6a4 | 49 |
| expr_99 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x34, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cd6a4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd64c | if ((ram, 0x99b350, 1)) goto (ram, 0x3cd654, 1) |  | (ram, 0x3cd654, 1), (ram, 0x99b350, 1) | inferred |
| 1 | 0x3cd650 | if ((ram, 0x991178, 1)) goto (ram, 0x3cd668, 1) |  | (ram, 0x3cd668, 1), (ram, 0x991178, 1) | inferred |
| 2 | 0x3cd660 | if ((ram, 0x99b351, 1)) goto (ram, 0x3cd66c, 1) |  | (ram, 0x3cd66c, 1), (ram, 0x99b351, 1) | inferred |
| 3 | 0x3cd664 | (unique, 0x31300, 1) = bool_negate((ram, 0x991178, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1) | inferred |
| 4 | 0x3cd664 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd66c, 1) |  | (ram, 0x3cd66c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3cd668 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x3cd668 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 7 | 0x3cd668 | (ram, 0x99b350, 1) = copy((ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1) | inferred |
| 8 | 0x3cd668 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |
| 9 | 0x3cd66c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3cd66c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x3cd670 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3cd670 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd68c, 1) |  | (ram, 0x3cd68c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3cd674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3cd674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x3cd678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 16 | 0x3cd678 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3cd67c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3cd67c | if ((unique, 0x31600, 1)) goto (ram, 0x3cd69c, 1) |  | (ram, 0x3cd69c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3cd680 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x3cd680 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x3cd680 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x3cd680 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 23 | 0x3cd688 | (ram, 0x328bf0, 8)((register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x328bf0, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x3cd688 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x3cd688 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x30, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x30, 4) | inferred |
| 26 | 0x3cd688 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 27 | 0x3cd688 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x30, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x30, 4) | inferred |
| 28 | 0x3cd688 | (ram, 0x99b350, 1) = copy((ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1) | inferred |
| 29 | 0x3cd688 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x30, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x30, 4) | inferred |
| 30 | 0x3cd688 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |
| 31 | 0x3cd68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3cd68c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x3cd690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 34 | 0x3cd690 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3cd698 | (ram, 0x323630, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) |  | (ram, 0x323630, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 36 | 0x3cd698 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x3cd698 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x3c, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x3c, 4) | inferred |
| 38 | 0x3cd698 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 39 | 0x3cd698 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x3c, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x3c, 4) | inferred |
| 40 | 0x3cd698 | (ram, 0x99b350, 1) = copy((ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1) | inferred |
| 41 | 0x3cd698 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x3c, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x3c, 4) | inferred |
| 42 | 0x3cd698 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |
| 43 | 0x3cd6a4 | (ram, 0x323630, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x323630, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 44 | 0x3cd6a4 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x3cd6a4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x34, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x34, 4) | inferred |
| 46 | 0x3cd6a4 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 47 | 0x3cd6a4 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x34, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x34, 4) | inferred |
| 48 | 0x3cd6a4 | (ram, 0x99b350, 1) = copy((ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1) | inferred |
| 49 | 0x3cd6a4 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x34, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x34, 4) | inferred |
| 50 | 0x3cd6a4 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd634\n0x3cd64c"]
    BB1["Block 1\n0x3cd650\n0x3cd650"]
    BB2["Block 2\n0x3cd654\n0x3cd660"]
    BB3["Block 3\n0x3cd664\n0x3cd664"]
    BB4["Block 4\n0x3cd66c\n0x3cd670"]
    BB5["Block 5\n0x3cd68c\n0x3cd698"]
    BB6["Block 6\n0x3cd674\n0x3cd67c"]
    BB7["Block 7\n0x3cd69c\n0x3cd6a4"]
    BB8["Block 8\n0x3cd680\n0x3cd688"]
    BB9["Block 9\n0x3cd668\n0x3cd668"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd634 | 0x3cd64c | 0 | 2 |
| 1 | 0x3cd650 | 0x3cd650 | 1 | 2 |
| 2 | 0x3cd654 | 0x3cd660 | 2 | 2 |
| 3 | 0x3cd664 | 0x3cd664 | 1 | 2 |
| 4 | 0x3cd66c | 0x3cd670 | 2 | 2 |
| 5 | 0x3cd68c | 0x3cd698 | 1 | 0 |
| 6 | 0x3cd674 | 0x3cd67c | 1 | 2 |
| 7 | 0x3cd69c | 0x3cd6a4 | 1 | 0 |
| 8 | 0x3cd680 | 0x3cd688 | 1 | 0 |
| 9 | 0x3cd668 | 0x3cd668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd634\n0x3cd64f"]
    BB1["Block 1\n0x3cd650\n0x3cd653"]
    BB2["Block 2\n0x3cd654\n0x3cd663"]
    BB3["Block 3\n0x3cd664\n0x3cd667"]
    BB4["Block 4\n0x3cd668\n0x3cd66b"]
    BB5["Block 5\n0x3cd66c\n0x3cd673"]
    BB6["Block 6\n0x3cd674\n0x3cd67f"]
    BB7["Block 7\n0x3cd680\n0x3cd68b"]
    BB8["Block 8\n0x3cd68c\n0x3cd69b"]
    BB9["Block 9\n0x3cd69c\n0x3cd6a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd634 | 0x3cd64f | 7 |
| 1 | 0x3cd650 | 0x3cd653 | 1 |
| 2 | 0x3cd654 | 0x3cd663 | 4 |
| 3 | 0x3cd664 | 0x3cd667 | 1 |
| 4 | 0x3cd668 | 0x3cd66b | 1 |
| 5 | 0x3cd66c | 0x3cd673 | 2 |
| 6 | 0x3cd674 | 0x3cd67f | 3 |
| 7 | 0x3cd680 | 0x3cd68b | 3 |
| 8 | 0x3cd68c | 0x3cd69b | 4 |
| 9 | 0x3cd69c | 0x3cd6a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RxOpenGLMeshInstanceData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328bf0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323630, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323630, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawStored["DrawStored"]
    DrawStored_caller["DrawStored"]
    DrawStored_caller --> DrawStored
    emu_ArraysDrawStoredSeparate_callee["emu_ArraysDrawStoredSeparate"]
    DrawStored -->|"call"| emu_ArraysDrawStoredSeparate_callee
    emu_ArraysDrawStored_callee["emu_ArraysDrawStored"]
    DrawStored -->|"call"| emu_ArraysDrawStored_callee
    emu_ArraysDrawStored_callee["emu_ArraysDrawStored"]
    DrawStored -->|"call"| emu_ArraysDrawStored_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDrawStoredSeparate` | `—` | `0x328bf0` | `0x3cd688` | No | Yes | emu_ArraysDrawStoredSeparate |
| `emu_ArraysDrawStored` | `—` | `0x323630` | `0x3cd698` | No | Yes | emu_ArraysDrawStored |
| `emu_ArraysDrawStored` | `—` | `0x323630` | `0x3cd6a4` | No | Yes | emu_ArraysDrawStored |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949df8` | — | — | DATA | No | Yes |
| `0x331a9c` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | COMPUTED_CALL | Yes | Yes |
| `0x86b7a8` | — | — | INDIRECTION | No | Yes |
| `0x89a930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | DATA | Yes | Yes |

## Class Context: `RxOpenGLMeshInstanceData`

```mermaid
classDiagram
    class RxOpenGLMeshInstanceData {
        RwUInt32 primType
        RwUInt32 vertexDesc
        RwUInt32 vertexStride
        RwUInt32 numVertices
        RwUInt32 vertexDataSize
        DrawStored()
        DrawStored()
    }
    note "No inheritance relations found"
```

