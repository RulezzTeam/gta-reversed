# Function: `SetColVarsPed`

> **Qualified Name:** `CCamera::SetColVarsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2bf4` |
| **Signature** | `void SetColVarsPed(int32 nType, int32 nPedZoom)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5b2bf4` .. `0x5b2c67` |

## Function Metadata

**Comment:**

Camera.cpp:16506
DWARF DIE: 97db01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2bf4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetColVarsPed(int32 nType, int32 nPedZoom)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 */

/* Camera.cpp:16506
   DWARF DIE: 97db01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCamera::SetColVarsPed(int32 nType,int32 nPedZoom)

{
  long lVar1;
  
  if (nType == 1) {
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nPedZoom + 6;
  }
  else {
    if (nType != 0) {
      return;
    }
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nPedZoom + 3;
  }
  if ((uint)lVar1 != (uint)gCurCamColVars) {
    gCurCamColVars = (uint8)lVar1;
    gCurDistForCam = 1.0;
    gpCamColVars = gCamColVars + lVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x5b2bf8` | **CBRANCH** | `` | `(ram, 0x5b2c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b2bfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5b2bfc` | **CBRANCH** | `` | `(ram, 0x5b2c64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b2c08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5b2c0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 6 | `0x5b2c10` | **BRANCH** | `` | `(ram, 0x5b2c24, 1)` | Unconditional jump to target address |
| 7 | `0x5b2c1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5b2c20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer addition |
| 9 | `0x5b2c24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b2c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5b2c28` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5b2c28` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9858bc, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5b2c2c` | **CBRANCH** | `` | `(ram, 0x5b2c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5b2c38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x5b2c4c` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 16 | `0x5b2c54` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b2c54` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5b2c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x5b2c64` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 20 | `0x5b2c64` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5b2c64` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 22 | `0x5b2c64` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5b2c64` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 24 | `0x5b2c64` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5b2c64` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b2c64` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 27 | `0x5b2c64` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 28 | `0x5b2c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPedZoom | (register, 0x4008, 4) | ? | — | 16 | 67 | 51 |
| nType | (register, 0x4000, 4) | ? | — | 5 | 11 | 6 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 20 | 120 | 100 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 71 | 120 | 49 |
| lVar1 | (register, 0x4040, 8) | ? | — | 93 | 150 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPedZoom | typedef int32 sdword | 1 |
| nType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x5b2c24 | SUBPIECE@0x5b2c28, SUBPIECE@0x5b2c38, PTRADD@0x5b2c54 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2bf4 | — |
| block_1 | BlockNode | B1 | 0x5b2c14 | — |
| block_2 | BlockNode | B2 | 0x5b2bfc | — |
| block_3 | BlockNode | B3 | 0x5b2c64 | — |
| block_4 | BlockNode | B4 | 0x5b2c00 | — |
| block_5 | BlockNode | B5 | 0x5b2c24 | — |
| block_6 | BlockNode | B6 | 0x5b2c30 | — |
| block_7 | BlockNode | B7 | 0x5b2c64 | — |
| stmt_0 | StmtNode | assignment | 0x5b2bf4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5b2bf8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5b2c14, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2bfc | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5b2bfc | 3 |
| expr_7 | ExprNode | None (ram, 0x5b2c64, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2c08 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2c0c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5b2c10 | 6 |
| expr_13 | ExprNode | None (ram, 0x5b2c24, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2c1c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b2c20 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b2c24 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2c28 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2c28 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b2c28 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (ram, 0x9858bc, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5b2c2c | 13 |
| expr_27 | ExprNode | None (ram, 0x5b2c64, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2c38 | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2c4c | 15 |
| expr_31 | ExprNode | (ram, 0x985520, 4) (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b2c54 | 16 |
| expr_33 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b2c54 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_36 | StmtNode | return | 0x5b2c64 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2c64 | 19 |
| expr_39 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b2c64 | 20 |
| expr_41 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b2c64 | 21 |
| expr_43 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b2c64 | 22 |
| expr_45 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (unique, 0x74700, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2c64 | 23 |
| expr_47 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2c64 | 24 |
| expr_49 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b2c64 | 25 |
| expr_51 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2c64 | 26 |
| expr_53 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b2c64 | 27 |
| expr_55 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_56 | StmtNode | return | 0x5b2c64 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2bf4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x5b2bf8 | if ((register, 0x108, 1)) goto (ram, 0x5b2c14, 1) |  | (ram, 0x5b2c14, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5b2bfc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5b2bfc | if ((unique, 0x31300, 1)) goto (ram, 0x5b2c64, 1) |  | (ram, 0x5b2c64, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5b2c08 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5b2c0c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 6 | 0x5b2c10 | branch((ram, 0x5b2c24, 1)) |  | (ram, 0x5b2c24, 1) | inferred |
| 7 | 0x5b2c1c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x5b2c20 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x6, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 9 | 0x5b2c24 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5b2c28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 11 | 0x5b2c28 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5b2c28 | (register, 0x4050, 4) = int_zext((ram, 0x9858bc, 1)) | (register, 0x4050, 4) | (ram, 0x9858bc, 1) | inferred |
| 13 | 0x5b2c2c | if ((register, 0x108, 1)) goto (ram, 0x5b2c64, 1) |  | (ram, 0x5b2c64, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5b2c38 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 15 | 0x5b2c4c | (ram, 0x985520, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x985520, 4) | (const, 0x3f800000, 4) | inferred |
| 16 | 0x5b2c54 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 17 | 0x5b2c54 | (register, 0x4040, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5b2c64 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x5b2c64 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 20 | 0x5b2c64 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 21 | 0x5b2c64 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 22 | 0x5b2c64 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (unique, 0x74700, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (unique, 0x74700, 1) | inferred |
| 23 | 0x5b2c64 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 24 | 0x5b2c64 | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (register, 0x4040, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x5b2c64 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 26 | 0x5b2c64 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 27 | 0x5b2c64 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 28 | 0x5b2c64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2bf4\n0x5b2bf8"]
    BB1["Block 1\n0x5b2c14\n0x5b2c20"]
    BB2["Block 2\n0x5b2bfc\n0x5b2bfc"]
    BB3["Block 3\n0x5b2c64\n0x5b2c64"]
    BB4["Block 4\n0x5b2c00\n0x5b2c10"]
    BB5["Block 5\n0x5b2c24\n0x5b2c2c"]
    BB6["Block 6\n0x5b2c30\n0x5b2c60"]
    BB7["Block 7\n0x5b2c64\n0x5b2c64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2bf4 | 0x5b2bf8 | 0 | 2 |
| 1 | 0x5b2c14 | 0x5b2c20 | 1 | 1 |
| 2 | 0x5b2bfc | 0x5b2bfc | 1 | 2 |
| 3 | 0x5b2c64 | 0x5b2c64 | 1 | 0 |
| 4 | 0x5b2c00 | 0x5b2c10 | 1 | 1 |
| 5 | 0x5b2c24 | 0x5b2c2c | 2 | 2 |
| 6 | 0x5b2c30 | 0x5b2c60 | 1 | 1 |
| 7 | 0x5b2c64 | 0x5b2c64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2bf4\n0x5b2bfb"]
    BB1["Block 1\n0x5b2bfc\n0x5b2bff"]
    BB2["Block 2\n0x5b2c00\n0x5b2c13"]
    BB3["Block 3\n0x5b2c14\n0x5b2c23"]
    BB4["Block 4\n0x5b2c24\n0x5b2c2f"]
    BB5["Block 5\n0x5b2c30\n0x5b2c63"]
    BB6["Block 6\n0x5b2c64\n0x5b2c67"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2bf4 | 0x5b2bfb | 2 |
| 1 | 0x5b2bfc | 0x5b2bff | 1 |
| 2 | 0x5b2c00 | 0x5b2c13 | 5 |
| 3 | 0x5b2c14 | 0x5b2c23 | 4 |
| 4 | 0x5b2c24 | 0x5b2c2f | 3 |
| 5 | 0x5b2c30 | 0x5b2c63 | 13 |
| 6 | 0x5b2c64 | 0x5b2c67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPedZoom | typedef int32 sdword |
| parameter | nType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b40` | — | — | INDIRECTION | No | Yes |
| `0x8ccdb8` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
