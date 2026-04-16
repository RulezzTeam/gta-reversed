# Function: `emu_ArraysVertexAttrib`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3502bc` |
| **Signature** | `void emu_ArraysVertexAttrib(GLuint attributeIndex, GLint numComponents, GLenum type, GLboolean normalize, GLsizei offset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3502bc` .. `0x350323` |

## Function Metadata

**Comment:**

ImplArrays.cpp:369
DWARF DIE: 56b63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3502bc
 * Signature: void emu_ArraysVertexAttrib(GLuint attributeIndex, GLint numComponents, GLenum type, GLboolean normalize, GLsizei offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GLTypeToRQ @ 0x326140 | (global)
 * TYPE: RQVertexAttributeFormat | RQVertexAttributeFormat
 * TYPE: ulong | ulong
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

/* ImplArrays.cpp:369
   DWARF DIE: 56b63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ArraysVertexAttrib
               (GLuint attributeIndex,GLint numComponents,GLenum type,GLboolean normalize,
               GLsizei offset)

{
  RQVertexAttributeFormat RVar1;
  ulong uVar2;
  
  uVar2 = (ulong)attributeIndex;
  RVar1 = GLTypeToRQ(type);
                    /* Begin: inline void SetAttribute(RQVertexBufferDescription * this,
                       RQVertexAttributeType type, uint count, RQVertexAttributeFormat format, bool
                       norm, uint stride, uint offset) */
  staticState.desc.attributes[uVar2].offset = offset;
  staticState.desc.attributes[uVar2].format = RVar1;
  staticState.desc.attributes[uVar2].enabled = true;
  *(bool *)(uVar2 * 0x14 + 0x9910d1) = normalize != '\0';
  staticState.desc.attributes[uVar2].count = numComponents;
  staticState.desc.attributes[uVar2].stride = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3502cc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3502e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326140, 8), (register, 0x4010, 4)` | Direct function call |
| 2 | `0x3502f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x3502fc` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer multiplication |
| 4 | `0x350300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 5 | `0x350300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 6 | `0x350300` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x350300` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x350300` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000039, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x350300` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000049, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x350300` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x350300` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x350300` | **PTRADD** | `(unique, 0x10000149, 8)` | `(unique, 0x100000f9, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x350300` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000149, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x350300` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000109, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x350300` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000159, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x350310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x350310` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x350310` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000009, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x350310` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x350310` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x350310` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x350314` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x83700, 8), (const, 0x9910d1, 8)` | Integer addition |
| 23 | `0x350314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x108, 1)` | Store value to memory address |
| 24 | `0x350314` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 25 | `0x350318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 26 | `0x350318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x350318` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x350318` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x350318` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000019, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x350318` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000029, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x350318` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x350318` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x350318` | **PTRADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000129, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x350318` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x350318` | **PTRADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000139, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x350318` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x350320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 31 | 58 | 27 |
| uVar2 | (register, 0x40b0, 8) | ? | — | 25 | 206 | 181 |
| attributeIndex | (register, 0x4000, 4) | ? | — | 25 | 25 | 0 |
| numComponents | (register, 0x4008, 4) | ? | — | 78 | 78 | 0 |
| type | (register, 0x4010, 4) | ? | — | 31 | 31 | 0 |
| normalize | (register, 0x4018, 1) | ? | — | 38 | 38 | 0 |
| offset | (register, 0x4020, 4) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| attributeIndex | typedef GLuint uint | 1 |
| numComponents | typedef GLint int | 1 |
| type | typedef GLenum uint | 1 |
| normalize | typedef GLboolean uchar | 1 |
| offset | typedef GLsizei int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3502bc | — |
| stmt_0 | StmtNode | assignment | 0x3502cc | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x3502e0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x326140, 8), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3502f0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3502fc | 3 |
| expr_7 | ExprNode | (unique, 0x83700, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | store | 0x350300 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | store | 0x350300 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x350300 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x350300 | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x350300 | 8 |
| expr_17 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000039, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x350300 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000049, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x350300 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x350300 | 11 |
| expr_23 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350300 | 12 |
| expr_25 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000f9, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x350300 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000149, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x350300 | 14 |
| expr_29 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000109, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x350300 | 15 |
| expr_31 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000159, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x350310 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x350310 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x350310 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000009, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x350310 | 19 |
| expr_39 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x350310 | 20 |
| expr_41 | ExprNode | (unique, 0x10000169, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x350310 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x350314 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x83700, 8), (const, 0x9910d1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x350314 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x350314 | 24 |
| expr_49 | ExprNode | (unique, 0x10000199, 8) (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x350318 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | store | 0x350318 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x350318 | 27 |
| expr_55 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x350318 | 28 |
| expr_57 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x350318 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000019, 8), (const, 0x48, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x350318 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000029, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x350318 | 31 |
| expr_63 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x350318 | 32 |
| expr_65 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x350318 | 33 |
| expr_67 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000129, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x350318 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000179, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x350318 | 35 |
| expr_71 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000139, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x350318 | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | return | 0x350320 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3502cc | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x3502e0 | (register, 0x4000, 4) = (ram, 0x326140, 8)((register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x326140, 8), (register, 0x4010, 4) | inferred |
| 2 | 0x3502f0 | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 3 | 0x3502fc | (unique, 0x83700, 8) = int_mult((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x83700, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 4 | 0x350300 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 5 | 0x350300 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 6 | 0x350300 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 7 | 0x350300 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 8 | 0x350300 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x48, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000039, 8), (const, 0x48, 8) | inferred |
| 9 | 0x350300 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x48, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000049, 8), (const, 0x48, 8) | inferred |
| 10 | 0x350300 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 11 | 0x350300 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 12 | 0x350300 | (unique, 0x10000149, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000f9, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 13 | 0x350300 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000149, 8), (const, 0xc, 8) | inferred |
| 14 | 0x350300 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000109, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000109, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 15 | 0x350300 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000159, 8), (const, 0x10, 8) | inferred |
| 16 | 0x350310 | *((unique, 0x10000169, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x1, 1) | exact |
| 17 | 0x350310 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 18 | 0x350310 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x48, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000009, 8), (const, 0x48, 8) | inferred |
| 19 | 0x350310 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 20 | 0x350310 | (unique, 0x10000169, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x350310 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000119, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 22 | 0x350314 | (unique, 0xbc00, 8) = (unique, 0x83700, 8) + (const, 0x9910d1, 8) | (unique, 0xbc00, 8) | (unique, 0x83700, 8), (const, 0x9910d1, 8) | exact |
| 23 | 0x350314 | *((unique, 0x10000199, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x108, 1) | exact |
| 24 | 0x350314 | (unique, 0x10000199, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000199, 8) | (unique, 0xbc00, 8) | inferred |
| 25 | 0x350318 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 26 | 0x350318 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 27 | 0x350318 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 28 | 0x350318 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 29 | 0x350318 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x48, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000019, 8), (const, 0x48, 8) | inferred |
| 30 | 0x350318 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x48, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000029, 8), (const, 0x48, 8) | inferred |
| 31 | 0x350318 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 32 | 0x350318 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x350318 | (unique, 0x10000179, 8) = ptradd((unique, 0x10000129, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000129, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 34 | 0x350318 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000179, 8), (const, 0x4, 8) | inferred |
| 35 | 0x350318 | (unique, 0x10000189, 8) = ptradd((unique, 0x10000139, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000139, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 36 | 0x350318 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 37 | 0x350320 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3502bc\n0x350320"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3502bc | 0x350320 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3502bc\n0x350323"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3502bc | 0x350323 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | attributeIndex | typedef GLuint uint |
| parameter | numComponents | typedef GLint int |
| parameter | type | typedef GLenum uint |
| parameter | normalize | typedef GLboolean uchar |
| parameter | offset | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326140, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysVertexAttrib["emu_ArraysVertexAttrib"]
    emu_ArraysVertexAttrib_caller["emu_ArraysVertexAttrib"]
    emu_ArraysVertexAttrib_caller --> emu_ArraysVertexAttrib
    GLTypeToRQ_callee["GLTypeToRQ"]
    emu_ArraysVertexAttrib -->|"call"| GLTypeToRQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GLTypeToRQ` | `—` | `0x326140` | `0x3502e0` | No | Yes | GLTypeToRQ |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee60` | — | — | DATA | No | Yes |
| `0x31bb6c` | emu_ArraysVertexAttrib | — | COMPUTED_CALL | Yes | Yes |
| `0x8677b8` | — | — | INDIRECTION | No | Yes |
| `0x88ab20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | emu_ArraysVertexAttrib | — | WRITE | Yes | Yes |
