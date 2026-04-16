# Function: `_rwOpenGLDescribeMipLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342eb8` |
| **Signature** | `RwBool _rwOpenGLDescribeMipLevel(RwInt32 mipLevel, RwInt32 width, RwInt32 height, RwInt32 bytesPerPixel, RwInt32 * mipWidth, RwInt32 * mipHeight, RwInt32 * stride)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x342eb8` .. `0x342f13` |

## Function Metadata

**Comment:**

bautilgl.cpp:158
DWARF DIE: 24133
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342eb8
 * Signature: RwBool _rwOpenGLDescribeMipLevel(RwInt32 mipLevel, RwInt32 width, RwInt32 height, RwInt32 bytesPerPixel, RwInt32 * mipWidth, RwInt32 * mipHeight, RwInt32 * stride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwInt32 * | RwInt32
 */

/* bautilgl.cpp:158
   DWARF DIE: 24133
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwOpenGLDescribeMipLevel
                 (RwInt32 mipLevel,RwInt32 width,RwInt32 height,RwInt32 bytesPerPixel,
                 RwInt32 *mipWidth,RwInt32 *mipHeight,RwInt32 *stride)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: RwInt32 tempWidth@[???]
                       Unresolved local var: RwInt32 tempHeight@[???] */
  if ((height | width) >> (mipLevel & 0x1fU) != 0) {
    if (((mipWidth != (RwInt32 *)0x0) && (mipHeight != (RwInt32 *)0x0)) &&
       (stride != (RwInt32 *)0x0)) {
      iVar1 = width >> (mipLevel & 0x1fU);
      iVar2 = height >> (mipLevel & 0x1fU);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *mipWidth = iVar1;
      *mipHeight = iVar2;
      *stride = *mipWidth * bytesPerPixel;
    }
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342ebc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 1 | `0x342ec0` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2 | `0x342ec0` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x5a100, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 3 | `0x342ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x342ec4` | **CBRANCH** | `` | `(ram, 0x342f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x342ecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x342ecc` | **CBRANCH** | `` | `(ram, 0x342f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x342ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x342ed0` | **CBRANCH** | `` | `(ram, 0x342f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x342ed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x342ed4` | **CBRANCH** | `` | `(ram, 0x342f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x342ed8` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 12 | `0x342ed8` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x342edc` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14 | `0x342edc` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4010, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x342ee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x342ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x342ee4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x342ee4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x25d00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x342ee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x342eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x342eec` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x342eec` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x25d00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x342ef0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 24 | `0x342ef4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 25 | `0x342ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 26 | `0x342f00` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer multiplication |
| 27 | `0x342f04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 28 | `0x342f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x342f08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x342f10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x342f10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x25d00, 4) | ? | — | 19 | 83 | 64 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 56 | 83 | 27 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 51 | 83 | 32 |
| iVar1 | (unique, 0x25d00, 4) | ? | — | 16 | 85 | 69 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 54 | 85 | 31 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 35 | 85 | 50 |
| mipLevel | (register, 0x4000, 4) | ? | — | 3 | 18 | 15 |
| width | (register, 0x4008, 4) | ? | — | 1 | 16 | 15 |
| height | (register, 0x4010, 4) | ? | — | 1 | 19 | 18 |
| bytesPerPixel | (register, 0x4018, 4) | ? | — | 61 | 61 | 0 |
| mipWidth | (register, 0x4020, 8) | ? | — | 9 | 58 | 49 |
| mipHeight | (register, 0x4028, 8) | ? | — | 11 | 56 | 45 |
| stride | (register, 0x4030, 8) | ? | — | 13 | 64 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mipLevel | typedef RwInt32 sdword | 1 |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |
| bytesPerPixel | typedef RwInt32 sdword | 1 |
| mipWidth | RwInt32 * | 1 |
| mipHeight | RwInt32 * | 1 |
| stride | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mipLevel | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3c500, 4) | 0x342eec | STORE@0x342ef4 |
| iVar1 | (unique, 0x3c500, 4) | 0x342ee4 | STORE@0x342ef0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342eb8 | — |
| block_1 | BlockNode | B1 | 0x342f0c | — |
| block_2 | BlockNode | B2 | 0x342ec8 | — |
| block_3 | BlockNode | B3 | 0x342ed0 | — |
| block_4 | BlockNode | B4 | 0x342ed4 | — |
| block_5 | BlockNode | B5 | 0x342ed8 | — |
| block_6 | BlockNode | B6 | 0x342ee4 | — |
| block_7 | BlockNode | B7 | 0x342ee4 | — |
| block_8 | BlockNode | B8 | 0x342eec | — |
| block_9 | BlockNode | B9 | 0x342eec | — |
| block_10 | BlockNode | B10 | 0x342f08 | — |
| stmt_0 | StmtNode | assignment | 0x342ebc | 0 |
| expr_1 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x342ec0 | 1 |
| expr_3 | ExprNode | (unique, 0x25b00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x342ec0 | 2 |
| expr_5 | ExprNode | (unique, 0x25d00, 4) (unique, 0x5a100, 4), (unique, 0x25b00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x342ec4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x342ec4 | 4 |
| expr_9 | ExprNode | None (ram, 0x342f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x342ecc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x342ecc | 6 |
| expr_13 | ExprNode | None (ram, 0x342f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x342ed0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x342ed0 | 8 |
| expr_17 | ExprNode | None (ram, 0x342f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x342ed4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x342ed4 | 10 |
| expr_21 | ExprNode | None (ram, 0x342f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x342ed8 | 11 |
| expr_23 | ExprNode | (unique, 0x25b00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x342ed8 | 12 |
| expr_25 | ExprNode | (unique, 0x25d00, 4) (register, 0x4008, 4), (unique, 0x25b00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x342edc | 13 |
| expr_27 | ExprNode | (unique, 0x25b00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x342edc | 14 |
| expr_29 | ExprNode | (unique, 0x25d00, 4) (register, 0x4010, 4), (unique, 0x25b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x342ee0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x342ee4 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x342ee4 | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x342ee4 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (unique, 0x25d00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x342ee8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x342eec | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x342eec | 21 |
| expr_43 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x342eec | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (unique, 0x25d00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_46 | StmtNode | store | 0x342ef0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | store | 0x342ef4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | load | 0x342ef8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x342f00 | 26 |
| expr_53 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | store | 0x342f04 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x55e00, 4) | — | — |
| stmt_56 | StmtNode | return | 0x342f08 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x342f08 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | return | 0x342f10 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x342f10 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342ebc | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x342ec0 | (unique, 0x25b00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x342ec0 | (unique, 0x25d00, 4) = int_sright((unique, 0x5a100, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x5a100, 4), (unique, 0x25b00, 4) | inferred |
| 3 | 0x342ec4 | (unique, 0x31500, 1) = int_notequal((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x342ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x342f0c, 1) |  | (ram, 0x342f0c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x342ecc | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 6 | 0x342ecc | if ((unique, 0x31600, 1)) goto (ram, 0x342f08, 1) |  | (ram, 0x342f08, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x342ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 8 | 0x342ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x342f08, 1) |  | (ram, 0x342f08, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x342ed4 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 10 | 0x342ed4 | if ((unique, 0x31600, 1)) goto (ram, 0x342f08, 1) |  | (ram, 0x342f08, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x342ed8 | (unique, 0x25b00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 12 | 0x342ed8 | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 13 | 0x342edc | (unique, 0x25b00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 14 | 0x342edc | (unique, 0x25d00, 4) = int_sright((register, 0x4010, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4010, 4), (unique, 0x25b00, 4) | inferred |
| 15 | 0x342ee0 | (register, 0x108, 1) = int_equal((unique, 0x25d00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x342ee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x342ee4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x342ee4 | (unique, 0x3c500, 4) = phi((unique, 0x25d00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x25d00, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x342ee8 | (register, 0x108, 1) = int_equal((unique, 0x25d00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x342eec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x342eec | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x342eec | (unique, 0x3c500, 4) = phi((unique, 0x25d00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x25d00, 4), (unique, 0x3c500, 4) | inferred |
| 23 | 0x342ef0 | *((register, 0x4020, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3c500, 4) | exact |
| 24 | 0x342ef4 | *((register, 0x4028, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x3c500, 4) | exact |
| 25 | 0x342ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 26 | 0x342f00 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 27 | 0x342f04 | *((register, 0x4030, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x55e00, 4) | exact |
| 28 | 0x342f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x342f08 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x342f10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x342f10 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x342eb8\n0x342ec4"]
    BB1["Block 1\n0x342f0c\n0x342f10"]
    BB2["Block 2\n0x342ec8\n0x342ecc"]
    BB3["Block 3\n0x342ed0\n0x342ed0"]
    BB4["Block 4\n0x342ed4\n0x342ed4"]
    BB5["Block 5\n0x342ed8\n0x342ee4"]
    BB6["Block 6\n0x342ee4\n0x342ee4"]
    BB7["Block 7\n0x342ee4\n0x342eec"]
    BB8["Block 8\n0x342eec\n0x342eec"]
    BB9["Block 9\n0x342eec\n0x342f04"]
    BB10["Block 10\n0x342f08\n0x342f08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342eb8 | 0x342ec4 | 0 | 2 |
| 1 | 0x342f0c | 0x342f10 | 1 | 0 |
| 2 | 0x342ec8 | 0x342ecc | 1 | 2 |
| 3 | 0x342ed0 | 0x342ed0 | 1 | 2 |
| 4 | 0x342ed4 | 0x342ed4 | 1 | 2 |
| 5 | 0x342ed8 | 0x342ee4 | 1 | 2 |
| 6 | 0x342ee4 | 0x342ee4 | 1 | 1 |
| 7 | 0x342ee4 | 0x342eec | 2 | 2 |
| 8 | 0x342eec | 0x342eec | 1 | 1 |
| 9 | 0x342eec | 0x342f04 | 2 | 1 |
| 10 | 0x342f08 | 0x342f08 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x342eb8\n0x342ec7"]
    BB1["Block 1\n0x342ec8\n0x342ecf"]
    BB2["Block 2\n0x342ed0\n0x342ed3"]
    BB3["Block 3\n0x342ed4\n0x342ed7"]
    BB4["Block 4\n0x342ed8\n0x342f07"]
    BB5["Block 5\n0x342f08\n0x342f0b"]
    BB6["Block 6\n0x342f0c\n0x342f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342eb8 | 0x342ec7 | 4 |
| 1 | 0x342ec8 | 0x342ecf | 2 |
| 2 | 0x342ed0 | 0x342ed3 | 1 |
| 3 | 0x342ed4 | 0x342ed7 | 1 |
| 4 | 0x342ed8 | 0x342f07 | 12 |
| 5 | 0x342f08 | 0x342f0b | 1 |
| 6 | 0x342f0c | 0x342f13 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mipLevel | typedef RwInt32 sdword |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |
| parameter | bytesPerPixel | typedef RwInt32 sdword |
| parameter | mipWidth | RwInt32 * |
| parameter | mipHeight | RwInt32 * |
| parameter | stride | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLDescribeMipLevel["_rwOpenGLDescribeMipLevel"]
    _rwOpenGLDescribeMipLevel_caller["_rwOpenGLDescribeMipLevel"]
    _rwOpenGLDescribeMipLevel_caller --> _rwOpenGLDescribeMipLevel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLDescribeMipLevel` | `—` | `0x321a90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941df8` | — | — | DATA | No | Yes |
| `0x321a9c` | _rwOpenGLDescribeMipLevel | — | COMPUTED_CALL | Yes | Yes |
| `0x867088` | — | — | INDIRECTION | No | Yes |
| `0x888b98` | — | — | DATA | No | Yes |
