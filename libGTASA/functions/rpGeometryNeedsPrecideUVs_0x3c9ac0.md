# Function: `_rpGeometryNeedsPrecideUVs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9ac0` |
| **Signature** | `bool _rpGeometryNeedsPrecideUVs(RpGeometry * geometry, int texCoordIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3c9ac0` .. `0x3c9b23` |

## Function Metadata

**Comment:**

native.cpp:84
DWARF DIE: 1d86ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9ac0
 * Signature: bool _rpGeometryNeedsPrecideUVs(RpGeometry * geometry, int texCoordIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 */

/* native.cpp:84
   DWARF DIE: 1d86ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool _rpGeometryNeedsPrecideUVs(RpGeometry *geometry,int texCoordIndex)

{
  long lVar1;
  RwReal *pRVar2;
  
                    /* Unresolved local var: float maxUV@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int vert@[???] */
  if (geometry->numVertices < 1) {
    return false;
  }
  lVar1 = 0;
  pRVar2 = &geometry->texCoords[texCoordIndex]->v;
  while ((((RwTexCoords *)(pRVar2 + -1))->u <= 63.998047 && (*pRVar2 <= 63.998047))) {
    lVar1 = lVar1 + 1;
    pRVar2 = pRVar2 + 2;
    if (geometry->numVertices <= lVar1) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9ac0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c9ac0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3c9ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c9ac8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x3c9ac8` | **CBRANCH** | `` | `(ram, 0x3c9b1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3c9acc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3c9ad0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3c9ad0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c9ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3c9adc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c9ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c9ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 12 | `0x3c9ae4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3c9ae4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c9ae4` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3c9ae4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c9ae4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 17 | `0x3c9aec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x427ffe00, 4)` | Floating-point less-than-or-equal |
| 18 | `0x3c9aec` | **CBRANCH** | `` | `(ram, 0x3c9b14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3c9af0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 20 | `0x3c9af8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x427ffe00, 4)` | Floating-point less-than-or-equal |
| 21 | `0x3c9af8` | **CBRANCH** | `` | `(ram, 0x3c9b14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c9afc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x3c9b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3c9b08` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x3c9b08` | **CBRANCH** | `` | `(ram, 0x3c9ae4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3c9b10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x3c9b10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x3c9b18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x3c9b18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x3c9b20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x3c9b20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 210 | 213 | 3 |
| texCoordIndex | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 89 | 170 | 81 |
| lVar1 | (register, 0x4048, 8) | ? | — | 89 | 170 | 81 |
| lVar1 | (register, 0x4048, 8) | ? | — | 34 | 170 | 136 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 171 | 220 | 49 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 171 | 216 | 45 |
| pRVar2 | (register, 0x4050, 8) | ? | — | 65 | 216 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| texCoordIndex | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x3c9ae4 | INT_ADD@0x3c9afc |
| pRVar2 | (register, 0x4050, 8) | 0x3c9ae4 | PTRADD@0x3c9ae4, LOAD@0x3c9af0, PTRADD@0x3c9b04 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9ac0 | — |
| block_1 | BlockNode | B1 | 0x3c9b1c | — |
| block_2 | BlockNode | B2 | 0x3c9acc | — |
| block_3 | BlockNode | B3 | 0x3c9ae4 | — |
| block_4 | BlockNode | B4 | 0x3c9af0 | — |
| block_5 | BlockNode | B5 | 0x3c9b14 | — |
| block_6 | BlockNode | B6 | 0x3c9afc | — |
| block_7 | BlockNode | B7 | 0x3c9b0c | — |
| stmt_0 | StmtNode | load | 0x3c9ac0 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c9ac0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9ac0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c9ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3c9ac8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3c9b1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c9acc | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x3c9ad0 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c9ad0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c9ad0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | assignment | 0x3c9adc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c9ae0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c9ae4 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c9ae4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c9ae4 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c9ae4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x3c9ae4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000069, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c9ae4 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000071, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c9aec | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x427ffe00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3c9aec | 18 |
| expr_37 | ExprNode | None (ram, 0x3c9b14, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3c9af0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c9af8 | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x427ffe00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3c9af8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c9b14, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c9afc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c9b04 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c9b08 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3c9b08 | 25 |
| expr_51 | ExprNode | None (ram, 0x3c9ae4, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | return | 0x3c9b10 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c9b10 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x3c9b18 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c9b18 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x3c9b20 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c9b20 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9ac0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c9ac0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x3c9ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x3c9ac8 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3c9ac8 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9b1c, 1) |  | (ram, 0x3c9b1c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3c9acc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x3c9ad0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3c9ad0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x3c9ad0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000037, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3c9adc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3c9ae0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3c9ae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 12 | 0x3c9ae4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x3c9ae4 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3c9ae4 | (unique, 0x10000071, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000071, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3c9ae4 | (unique, 0x10000069, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c9ae4 | (unique, 0xcb00, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000071, 8) | inferred |
| 17 | 0x3c9aec | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x427ffe00, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x427ffe00, 4) | inferred |
| 18 | 0x3c9aec | if ((unique, 0x2800, 1)) goto (ram, 0x3c9b14, 1) |  | (ram, 0x3c9b14, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x3c9af0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 20 | 0x3c9af8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x427ffe00, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x427ffe00, 4) | inferred |
| 21 | 0x3c9af8 | if ((unique, 0x2800, 1)) goto (ram, 0x3c9b14, 1) |  | (ram, 0x3c9b14, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x3c9afc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x3c9b04 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 24 | 0x3c9b08 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x3c9b08 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9ae4, 1) |  | (ram, 0x3c9ae4, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x3c9b10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x3c9b10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x3c9b18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x3c9b18 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x3c9b20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x3c9b20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9ac0\n0x3c9ac8"]
    BB1["Block 1\n0x3c9b1c\n0x3c9b20"]
    BB2["Block 2\n0x3c9acc\n0x3c9ae0"]
    BB3["Block 3\n0x3c9ae4\n0x3c9aec"]
    BB4["Block 4\n0x3c9af0\n0x3c9af8"]
    BB5["Block 5\n0x3c9b14\n0x3c9b18"]
    BB6["Block 6\n0x3c9afc\n0x3c9b08"]
    BB7["Block 7\n0x3c9b0c\n0x3c9b10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9ac0 | 0x3c9ac8 | 0 | 2 |
| 1 | 0x3c9b1c | 0x3c9b20 | 1 | 0 |
| 2 | 0x3c9acc | 0x3c9ae0 | 1 | 1 |
| 3 | 0x3c9ae4 | 0x3c9aec | 2 | 2 |
| 4 | 0x3c9af0 | 0x3c9af8 | 1 | 2 |
| 5 | 0x3c9b14 | 0x3c9b18 | 2 | 0 |
| 6 | 0x3c9afc | 0x3c9b08 | 1 | 2 |
| 7 | 0x3c9b0c | 0x3c9b10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9ac0\n0x3c9acb"]
    BB1["Block 1\n0x3c9acc\n0x3c9ae3"]
    BB2["Block 2\n0x3c9ae4\n0x3c9aef"]
    BB3["Block 3\n0x3c9af0\n0x3c9afb"]
    BB4["Block 4\n0x3c9afc\n0x3c9b0b"]
    BB5["Block 5\n0x3c9b0c\n0x3c9b13"]
    BB6["Block 6\n0x3c9b14\n0x3c9b1b"]
    BB7["Block 7\n0x3c9b1c\n0x3c9b23"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9ac0 | 0x3c9acb | 3 |
| 1 | 0x3c9acc | 0x3c9ae3 | 6 |
| 2 | 0x3c9ae4 | 0x3c9aef | 3 |
| 3 | 0x3c9af0 | 0x3c9afb | 3 |
| 4 | 0x3c9afc | 0x3c9b0b | 4 |
| 5 | 0x3c9b0c | 0x3c9b13 | 2 |
| 6 | 0x3c9b14 | 0x3c9b1b | 2 |
| 7 | 0x3c9b1c | 0x3c9b23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | texCoordIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b648` | — | — | INDIRECTION | No | Yes |
| `0x89a3b8` | — | — | DATA | No | Yes |
