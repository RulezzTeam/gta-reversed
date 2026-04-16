# Function: `SetColVarsVehicle`

> **Qualified Name:** `CCamera::SetColVarsVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2e68` |
| **Signature** | `void SetColVarsVehicle(int32 nType, int32 nCarZoom)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x5b2e68` .. `0x5b2f3f` |

## Function Metadata

**Comment:**

Camera.cpp:16531
DWARF DIE: 97dd93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2e68
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetColVarsVehicle(int32 nType, int32 nCarZoom)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Camera.cpp:16531
   DWARF DIE: 97dd93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCamera::SetColVarsVehicle(int32 nType,int32 nCarZoom)

{
  long lVar1;
  
  switch(nType) {
  case 0:
  case 4:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nCarZoom + 9;
    break;
  case 1:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nCarZoom + 0xc;
    break;
  case 2:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nCarZoom + 0xf;
    break;
  case 3:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nCarZoom + 0x12;
    break;
  case 5:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nCarZoom + 0x15;
    break;
  case 6:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    lVar1 = (long)nCarZoom + 0x18;
    break;
  default:
    goto switchD_005b2e84_default;
  }
  if ((uint)lVar1 != (uint)gCurCamColVars) {
    gCurCamColVars = (uint8)lVar1;
    gCurDistForCam = 1.0;
    gpCamColVars = gCamColVars + lVar1;
  }
switchD_005b2e84_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2e84` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x5b2e90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5b2e94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer addition |
| 3 | `0x5b2e98` | **BRANCH** | `` | `(ram, 0x5b2efc, 1)` | Unconditional jump to target address |
| 4 | `0x5b2ea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5b2ea8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 6 | `0x5b2eac` | **BRANCH** | `` | `(ram, 0x5b2efc, 1)` | Unconditional jump to target address |
| 7 | `0x5b2eb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5b2ebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer addition |
| 9 | `0x5b2ec0` | **BRANCH** | `` | `(ram, 0x5b2efc, 1)` | Unconditional jump to target address |
| 10 | `0x5b2ecc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5b2ed0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer addition |
| 12 | `0x5b2ed4` | **BRANCH** | `` | `(ram, 0x5b2efc, 1)` | Unconditional jump to target address |
| 13 | `0x5b2ee0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5b2ee4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x5b2ee8` | **BRANCH** | `` | `(ram, 0x5b2efc, 1)` | Unconditional jump to target address |
| 16 | `0x5b2ef4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5b2ef8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer addition |
| 18 | `0x5b2efc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5b2f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5b2f00` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x5b2f00` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9858bc, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5b2f04` | **CBRANCH** | `` | `(ram, 0x5b2f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5b2f10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x5b2f24` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x5b2f2c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b2f2c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5b2f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x5b2f3c` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 29 | `0x5b2f3c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5b2f3c` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 31 | `0x5b2f3c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5b2f3c` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 33 | `0x5b2f3c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 46 | 201 | 155 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 95 | 201 | 106 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 107 | 201 | 94 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 119 | 201 | 82 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 130 | 201 | 71 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 142 | 201 | 59 |
| lVar1 | (register, 0x4040, 8) | ? | — | 169 | 225 | 56 |
| nType | (register, 0x4000, 4) | ? | — | 36 | 36 | 0 |
| nCarZoom | (register, 0x4008, 4) | ? | — | 42 | 138 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nType | typedef int32 sdword | 1 |
| nCarZoom | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x5b2efc | SUBPIECE@0x5b2f00, SUBPIECE@0x5b2f10, PTRADD@0x5b2f2c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2e68 | — |
| block_1 | BlockNode | B1 | 0x5b2ed8 | — |
| block_2 | BlockNode | B2 | 0x5b2ec4 | — |
| block_3 | BlockNode | B3 | 0x5b2eec | — |
| block_4 | BlockNode | B4 | 0x5b2eb0 | — |
| block_5 | BlockNode | B5 | 0x5b2e9c | — |
| block_6 | BlockNode | B6 | 0x5b2e88 | — |
| block_7 | BlockNode | B7 | 0x5b2efc | — |
| block_8 | BlockNode | B8 | 0x5b2f08 | — |
| block_9 | BlockNode | B9 | 0x5b2f3c | — |
| stmt_0 | StmtNode | branch | 0x5b2e84 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b2e90 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2e94 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5b2e98 | 3 |
| expr_7 | ExprNode | None (ram, 0x5b2efc, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2ea4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2ea8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5b2eac | 6 |
| expr_13 | ExprNode | None (ram, 0x5b2efc, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2eb8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b2ebc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5b2ec0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5b2efc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2ecc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2ed0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x15, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5b2ed4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5b2efc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b2ee0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2ee4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5b2ee8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5b2efc, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b2ef4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b2ef8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b2efc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2f00 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b2f00 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b2f00 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (ram, 0x9858bc, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5b2f04 | 22 |
| expr_45 | ExprNode | None (ram, 0x5b2f3c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2f10 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2f24 | 24 |
| expr_49 | ExprNode | (ram, 0x985520, 4) (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b2f2c | 25 |
| expr_51 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2f2c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_54 | StmtNode | return | 0x5b2f3c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2f3c | 28 |
| expr_57 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b2f3c | 29 |
| expr_59 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b2f3c | 30 |
| expr_61 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b2f3c | 31 |
| expr_63 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b2f3c | 32 |
| expr_65 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b2f3c | 33 |
| expr_67 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2e84 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x5b2e90 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5b2e94 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x9, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x9, 8) | exact |
| 3 | 0x5b2e98 | branch((ram, 0x5b2efc, 1)) |  | (ram, 0x5b2efc, 1) | inferred |
| 4 | 0x5b2ea4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5b2ea8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 6 | 0x5b2eac | branch((ram, 0x5b2efc, 1)) |  | (ram, 0x5b2efc, 1) | inferred |
| 7 | 0x5b2eb8 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x5b2ebc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xf, 8) | exact |
| 9 | 0x5b2ec0 | branch((ram, 0x5b2efc, 1)) |  | (ram, 0x5b2efc, 1) | inferred |
| 10 | 0x5b2ecc | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x5b2ed0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x15, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x15, 8) | exact |
| 12 | 0x5b2ed4 | branch((ram, 0x5b2efc, 1)) |  | (ram, 0x5b2efc, 1) | inferred |
| 13 | 0x5b2ee0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x5b2ee4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 15 | 0x5b2ee8 | branch((ram, 0x5b2efc, 1)) |  | (ram, 0x5b2efc, 1) | inferred |
| 16 | 0x5b2ef4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x5b2ef8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x12, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 18 | 0x5b2efc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 19 | 0x5b2f00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 20 | 0x5b2f00 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5b2f00 | (register, 0x4050, 4) = int_zext((ram, 0x9858bc, 1)) | (register, 0x4050, 4) | (ram, 0x9858bc, 1) | inferred |
| 22 | 0x5b2f04 | if ((register, 0x108, 1)) goto (ram, 0x5b2f3c, 1) |  | (ram, 0x5b2f3c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5b2f10 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 24 | 0x5b2f24 | (ram, 0x985520, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x985520, 4) | (const, 0x3f800000, 4) | inferred |
| 25 | 0x5b2f2c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 26 | 0x5b2f2c | (register, 0x4040, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5b2f3c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x5b2f3c | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 29 | 0x5b2f3c | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 30 | 0x5b2f3c | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 31 | 0x5b2f3c | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (unique, 0x74700, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (unique, 0x74700, 1) | inferred |
| 32 | 0x5b2f3c | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 33 | 0x5b2f3c | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (register, 0x4040, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2e68\n0x5b2e84"]
    BB1["Block 1\n0x5b2ed8\n0x5b2ee8"]
    BB2["Block 2\n0x5b2ec4\n0x5b2ed4"]
    BB3["Block 3\n0x5b2eec\n0x5b2ef8"]
    BB4["Block 4\n0x5b2eb0\n0x5b2ec0"]
    BB5["Block 5\n0x5b2e9c\n0x5b2eac"]
    BB6["Block 6\n0x5b2e88\n0x5b2e98"]
    BB7["Block 7\n0x5b2efc\n0x5b2f04"]
    BB8["Block 8\n0x5b2f08\n0x5b2f38"]
    BB9["Block 9\n0x5b2f3c\n0x5b2f3c"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB9
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2e68 | 0x5b2e84 | 0 | 7 |
| 1 | 0x5b2ed8 | 0x5b2ee8 | 1 | 1 |
| 2 | 0x5b2ec4 | 0x5b2ed4 | 1 | 1 |
| 3 | 0x5b2eec | 0x5b2ef8 | 1 | 1 |
| 4 | 0x5b2eb0 | 0x5b2ec0 | 1 | 1 |
| 5 | 0x5b2e9c | 0x5b2eac | 1 | 1 |
| 6 | 0x5b2e88 | 0x5b2e98 | 1 | 1 |
| 7 | 0x5b2efc | 0x5b2f04 | 6 | 2 |
| 8 | 0x5b2f08 | 0x5b2f38 | 1 | 1 |
| 9 | 0x5b2f3c | 0x5b2f3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2e68\n0x5b2e6f"]
    BB1["Block 1\n0x5b2e70\n0x5b2e83"]
    BB2["Block 2\n0x5b2e84\n0x5b2e87"]
    BB3["Block 3\n0x5b2e88\n0x5b2e9b"]
    BB4["Block 4\n0x5b2e9c\n0x5b2eaf"]
    BB5["Block 5\n0x5b2eb0\n0x5b2ec3"]
    BB6["Block 6\n0x5b2ec4\n0x5b2ed7"]
    BB7["Block 7\n0x5b2ed8\n0x5b2eeb"]
    BB8["Block 8\n0x5b2eec\n0x5b2efb"]
    BB9["Block 9\n0x5b2efc\n0x5b2f07"]
    BB10["Block 10\n0x5b2f08\n0x5b2f3b"]
    BB11["Block 11\n0x5b2f3c\n0x5b2f3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2e68 | 0x5b2e6f | 2 |
| 1 | 0x5b2e70 | 0x5b2e83 | 5 |
| 2 | 0x5b2e84 | 0x5b2e87 | 1 |
| 3 | 0x5b2e88 | 0x5b2e9b | 5 |
| 4 | 0x5b2e9c | 0x5b2eaf | 5 |
| 5 | 0x5b2eb0 | 0x5b2ec3 | 5 |
| 6 | 0x5b2ec4 | 0x5b2ed7 | 5 |
| 7 | 0x5b2ed8 | 0x5b2eeb | 5 |
| 8 | 0x5b2eec | 0x5b2efb | 4 |
| 9 | 0x5b2efc | 0x5b2f07 | 3 |
| 10 | 0x5b2f08 | 0x5b2f3b | 13 |
| 11 | 0x5b2f3c | 0x5b2f3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 6, 5, 4, 3, 2, 1, 9 | out_edges=7 |
| indirect_branch | 0 | 0x5b2e84 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nType | typedef int32 sdword |
| parameter | nCarZoom | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColVarsVehicle["SetColVarsVehicle"]
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> SetColVarsVehicle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b60` | — | — | INDIRECTION | No | Yes |
| `0x8cce18` | — | — | DATA | No | Yes |
| `0x5a1574` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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
