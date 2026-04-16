# Function: `RpGeometryForAllMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bce78` |
| **Signature** | `RpGeometry * RpGeometryForAllMaterials(RpGeometry * geometry, RpMaterialCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3bce78` .. `0x3bcedf` |

## Function Metadata

**Comment:**

bageomet.cpp:1693
DWARF DIE: 1b129d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bce78
 * Signature: RpGeometry * RpGeometryForAllMaterials(RpGeometry * geometry, RpMaterialCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RpMaterialCallBack _func_RpMaterial_ptr_RpMaterial_ptr_void_ptr * | typedef RpMaterialCallBack _func_RpMaterial_ptr_RpMaterial_ptr_void_ptr
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: int | int
 */

/* bageomet.cpp:1693
   DWARF DIE: 1b129d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry *
RpGeometryForAllMaterials(RpGeometry *geometry,RpMaterialCallBack fpCallBack,void *pData)

{
  int iVar1;
  RpMaterial *pRVar2;
  long lVar3;
  
                    /* Unresolved local var: RwInt32 numMaterials@[???]
                       Unresolved local var: RwInt32 i@[???] */
  iVar1 = (geometry->matList).numMaterials;
  if (0 < iVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMaterial * material@[???] */
      pRVar2 = (*fpCallBack)((geometry->matList).materials[lVar3],pData);
      if (pRVar2 == (RpMaterial *)0x0) {
        return geometry;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar1);
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bce90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bce90` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3bce90` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bce90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000016, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bcea0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 5 | `0x3bcea0` | **CBRANCH** | `` | `(ram, 0x3bcec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bcea4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3bcea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 8 | `0x3bcea8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3bcea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bcea8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bceb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3bceb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3bceb4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x3bceb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3bceb8` | **CBRANCH** | `` | `(ram, 0x3bcec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3bcebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x3bcec4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 18 | `0x3bcec4` | **CBRANCH** | `` | `(ram, 0x3bcea8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3bcec8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x3bcec8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x3bcedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3bcedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 78 | 196 | 118 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 57 | 57 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 63 | 165 | 102 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 63 | 199 | 136 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 46 | 165 | 119 |
| pData | (register, 0x4010, 8) | ? | — | 57 | 57 | 0 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 30 | 44 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| fpCallBack | typedef RpMaterialCallBack _func_RpMaterial_ptr_RpMaterial_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar2 | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b8, 8) | 0x3bcea8 | PTRADD@0x3bceb0, INT_ADD@0x3bcebc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bce78 | — |
| block_1 | BlockNode | B1 | 0x3bcea4 | — |
| block_2 | BlockNode | B2 | 0x3bcea8 | — |
| block_3 | BlockNode | B3 | 0x3bcec8 | — |
| block_4 | BlockNode | B4 | 0x3bcebc | — |
| block_5 | BlockNode | B5 | 0x3bcec8 | — |
| stmt_0 | StmtNode | load | 0x3bce90 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bce90 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bce90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bce90 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000016, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bcea0 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bcea0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bcec8, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bcea4 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3bcea8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bcea8 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bcea8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bcea8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3bceb0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bceb0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | call | 0x3bceb4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x3bceb8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3bceb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bcec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bcebc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bcec4 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3bcec4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3bcea8, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bcec8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bcec8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3bcedc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3bcedc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bce90 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bce90 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x3bce90 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x3bce90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000016, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3bcea0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 5 | 0x3bcea0 | if ((unique, 0x2400, 1)) goto (ram, 0x3bcec8, 1) |  | (ram, 0x3bcec8, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3bcea4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x3bcea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 8 | 0x3bcea8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x3bcea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x3bcea8 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3bceb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3bceb0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3bceb4 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x3bceb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bceb8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bcec8, 1) |  | (ram, 0x3bcec8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3bcebc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 17 | 0x3bcec4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 18 | 0x3bcec4 | if ((unique, 0x2400, 1)) goto (ram, 0x3bcea8, 1) |  | (ram, 0x3bcea8, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x3bcec8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3bcec8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3bcedc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3bcedc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bce78\n0x3bcea0"]
    BB1["Block 1\n0x3bcea4\n0x3bcea4"]
    BB2["Block 2\n0x3bcea8\n0x3bceb8"]
    BB3["Block 3\n0x3bcec8\n0x3bcedc"]
    BB4["Block 4\n0x3bcebc\n0x3bcec4"]
    BB5["Block 5\n0x3bcec8\n0x3bcedc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bce78 | 0x3bcea0 | 0 | 2 |
| 1 | 0x3bcea4 | 0x3bcea4 | 1 | 1 |
| 2 | 0x3bcea8 | 0x3bceb8 | 2 | 2 |
| 3 | 0x3bcec8 | 0x3bcedc | 1 | 0 |
| 4 | 0x3bcebc | 0x3bcec4 | 1 | 2 |
| 5 | 0x3bcec8 | 0x3bcedc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bce78\n0x3bcea3"]
    BB1["Block 1\n0x3bcea4\n0x3bcea7"]
    BB2["Block 2\n0x3bcea8\n0x3bcebb"]
    BB3["Block 3\n0x3bcebc\n0x3bcec7"]
    BB4["Block 4\n0x3bcec8\n0x3bcedf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bce78 | 0x3bcea3 | 11 |
| 1 | 0x3bcea4 | 0x3bcea7 | 1 |
| 2 | 0x3bcea8 | 0x3bcebb | 5 |
| 3 | 0x3bcebc | 0x3bcec7 | 3 |
| 4 | 0x3bcec8 | 0x3bcedf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | fpCallBack | typedef RpMaterialCallBack _func_RpMa... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryForAllMaterials["RpGeometryForAllMaterials"]
    RpGeometryForAllMaterials_caller["RpGeometryForAllMaterials"]
    RpGeometryForAllMaterials_caller --> RpGeometryForAllMaterials
    None_callee[""]
    RpGeometryForAllMaterials --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3bceb4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ef8` | — | — | DATA | No | Yes |
| `0x327c9c` | RpGeometryForAllMaterials | — | COMPUTED_CALL | Yes | Yes |
| `0x86af68` | — | — | INDIRECTION | No | Yes |
| `0x898858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpGeometryForAllMaterials | — | WRITE | Yes | Yes |
