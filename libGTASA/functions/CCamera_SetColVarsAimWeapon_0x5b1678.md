# Function: `SetColVarsAimWeapon`

> **Qualified Name:** `CCamera::SetColVarsAimWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1678` |
| **Signature** | `void SetColVarsAimWeapon(int32 nAimType)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x5b1678` .. `0x5b1793` |

## Function Metadata

**Comment:**

Camera.cpp:16480
DWARF DIE: 97c5df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1678
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetColVarsAimWeapon(int32 nAimType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Camera.cpp:16480
   DWARF DIE: 97c5df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCamera::SetColVarsAimWeapon(int32 nAimType)

{
  switch(nAimType) {
  case 0:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars == '\0') {
      return;
    }
    gCurCamColVars = '\0';
    gCurDistForCam = 1.0;
    gpCamColVars = gCamColVars;
    return;
  case 1:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars == '\x01') {
      return;
    }
    gCurCamColVars = '\x01';
    gpCamColVars = gCamColVars + 1;
    break;
  case 2:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars == '\x02') {
      return;
    }
    gCurCamColVars = '\x02';
    gpCamColVars = gCamColVars + 2;
    break;
  case 3:
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars == '\x03') {
      return;
    }
    gCurCamColVars = '\x03';
    gpCamColVars = gCamColVars + 3;
    break;
  default:
    goto switchD_005b1694_default;
  }
  gCurDistForCam = 1.0;
switchD_005b1694_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1694` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x5b16a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9858bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x5b16a4` | **CBRANCH** | `` | `(ram, 0x5b1790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b16b0` | **COPY** | `(ram, 0x9858bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5b16c8` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5b16cc` | **PTRSUB** | `(ram, 0xcbba20, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b16d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x5b16d0` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b16d0` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 9 | `0x5b16d0` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 10 | `0x5b16e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9858bc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 11 | `0x5b16e4` | **CBRANCH** | `` | `(ram, 0x5b1790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5b1704` | **COPY** | `(ram, 0x9858bc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 13 | `0x5b1708` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b1708` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5b170c` | **BRANCH** | `` | `(ram, 0x5b1784, 1)` | Unconditional jump to target address |
| 16 | `0x5b171c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9858bc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x5b1720` | **CBRANCH** | `` | `(ram, 0x5b1790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5b173c` | **COPY** | `(ram, 0x9858bc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 19 | `0x5b1740` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b1740` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5b1748` | **BRANCH** | `` | `(ram, 0x5b1784, 1)` | Unconditional jump to target address |
| 22 | `0x5b1758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9858bc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 23 | `0x5b175c` | **CBRANCH** | `` | `(ram, 0x5b1790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5b177c` | **COPY** | `(ram, 0x9858bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x5b1780` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b1780` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5b1784` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5b1784` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 29 | `0x5b1784` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x5b1790` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 32 | `0x5b1790` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5b1790` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 34 | `0x5b1790` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5b1790` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 36 | `0x5b1790` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5b1790` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 38 | `0x5b1790` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 39 | `0x5b1790` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 40 | `0x5b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5b1790` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 42 | `0x5b1790` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 43 | `0x5b1790` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 44 | `0x5b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x5b1790` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 46 | `0x5b1790` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 47 | `0x5b1790` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 48 | `0x5b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x5b1790` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 50 | `0x5b1790` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 51 | `0x5b1790` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 52 | `0x5b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAimType | (register, 0x4000, 4) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAimType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1678 | — |
| block_1 | BlockNode | B1 | 0x5b1710 | — |
| block_2 | BlockNode | B2 | 0x5b1790 | — |
| block_3 | BlockNode | B3 | 0x5b1724 | — |
| block_4 | BlockNode | B4 | 0x5b16d4 | — |
| block_5 | BlockNode | B5 | 0x5b1790 | — |
| block_6 | BlockNode | B6 | 0x5b16e8 | — |
| block_7 | BlockNode | B7 | 0x5b174c | — |
| block_8 | BlockNode | B8 | 0x5b1790 | — |
| block_9 | BlockNode | B9 | 0x5b1760 | — |
| block_10 | BlockNode | B10 | 0x5b1784 | — |
| block_11 | BlockNode | B11 | 0x5b1790 | — |
| block_12 | BlockNode | B12 | 0x5b1698 | — |
| block_13 | BlockNode | B13 | 0x5b16a8 | — |
| block_14 | BlockNode | B14 | 0x5b1790 | — |
| stmt_0 | StmtNode | branch | 0x5b1694 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b16a4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9858bc, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5b16a4 | 2 |
| expr_5 | ExprNode | None (ram, 0x5b1790, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b16b0 | 3 |
| expr_7 | ExprNode | (ram, 0x9858bc, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b16c8 | 4 |
| expr_9 | ExprNode | (ram, 0x985520, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b16cc | 5 |
| expr_11 | ExprNode | (ram, 0xcbba20, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5b16d0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b16d0 | 7 |
| expr_15 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b16d0 | 8 |
| expr_17 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b16d0 | 9 |
| expr_19 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b16e0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0x9858bc, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5b16e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5b1790, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b1704 | 12 |
| expr_25 | ExprNode | (ram, 0x9858bc, 1) (const, 0x2, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1708 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1708 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5b170c | 15 |
| expr_31 | ExprNode | None (ram, 0x5b1784, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b171c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0x9858bc, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5b1720 | 17 |
| expr_35 | ExprNode | None (ram, 0x5b1790, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b173c | 18 |
| expr_37 | ExprNode | (ram, 0x9858bc, 1) (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1740 | 19 |
| expr_39 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1740 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5b1748 | 21 |
| expr_43 | ExprNode | None (ram, 0x5b1784, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b1758 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0x9858bc, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5b175c | 23 |
| expr_47 | ExprNode | None (ram, 0x5b1790, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b177c | 24 |
| expr_49 | ExprNode | (ram, 0x9858bc, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b1780 | 25 |
| expr_51 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b1780 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b1784 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x5b1784 | 28 |
| expr_57 | ExprNode | (ram, 0x985520, 4) (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1784 | 29 |
| expr_59 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_60 | StmtNode | return | 0x5b1790 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b1790 | 31 |
| expr_63 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b1790 | 32 |
| expr_65 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b1790 | 33 |
| expr_67 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b1790 | 34 |
| expr_69 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b1790 | 35 |
| expr_71 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1790 | 36 |
| expr_73 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1790 | 37 |
| expr_75 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b1790 | 38 |
| expr_77 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b1790 | 39 |
| expr_79 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_80 | StmtNode | return | 0x5b1790 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1790 | 41 |
| expr_83 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1790 | 42 |
| expr_85 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1790 | 43 |
| expr_87 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5b1790 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b1790 | 45 |
| expr_91 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b1790 | 46 |
| expr_93 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b1790 | 47 |
| expr_95 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_96 | StmtNode | return | 0x5b1790 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b1790 | 49 |
| expr_99 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b1790 | 50 |
| expr_101 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b1790 | 51 |
| expr_103 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5b1790 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1694 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x5b16a4 | (unique, 0x31500, 1) = int_equal((ram, 0x9858bc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9858bc, 1), (const, 0x0, 1) | inferred |
| 2 | 0x5b16a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5b1790, 1) |  | (ram, 0x5b1790, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5b16b0 | (ram, 0x9858bc, 1) = copy((const, 0x0, 1)) | (ram, 0x9858bc, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5b16c8 | (ram, 0x985520, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x985520, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x5b16cc | (ram, 0xcbba20, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (ram, 0xcbba20, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 6 | 0x5b16d0 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x5b16d0 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 8 | 0x5b16d0 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 9 | 0x5b16d0 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 10 | 0x5b16e0 | (register, 0x108, 1) = int_equal((ram, 0x9858bc, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0x9858bc, 1), (const, 0x2, 1) | inferred |
| 11 | 0x5b16e4 | if ((register, 0x108, 1)) goto (ram, 0x5b1790, 1) |  | (ram, 0x5b1790, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5b1704 | (ram, 0x9858bc, 1) = copy((const, 0x2, 1)) | (ram, 0x9858bc, 1) | (const, 0x2, 1) | inferred |
| 13 | 0x5b1708 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 14 | 0x5b1708 | (unique, 0x23700, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5b170c | branch((ram, 0x5b1784, 1)) |  | (ram, 0x5b1784, 1) | inferred |
| 16 | 0x5b171c | (register, 0x108, 1) = int_equal((ram, 0x9858bc, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (ram, 0x9858bc, 1), (const, 0x3, 1) | inferred |
| 17 | 0x5b1720 | if ((register, 0x108, 1)) goto (ram, 0x5b1790, 1) |  | (ram, 0x5b1790, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5b173c | (ram, 0x9858bc, 1) = copy((const, 0x3, 1)) | (ram, 0x9858bc, 1) | (const, 0x3, 1) | inferred |
| 19 | 0x5b1740 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 20 | 0x5b1740 | (unique, 0x23700, 8) = ptradd((unique, 0x10000022, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 21 | 0x5b1748 | branch((ram, 0x5b1784, 1)) |  | (ram, 0x5b1784, 1) | inferred |
| 22 | 0x5b1758 | (register, 0x108, 1) = int_equal((ram, 0x9858bc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9858bc, 1), (const, 0x1, 1) | inferred |
| 23 | 0x5b175c | if ((register, 0x108, 1)) goto (ram, 0x5b1790, 1) |  | (ram, 0x5b1790, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5b177c | (ram, 0x9858bc, 1) = copy((const, 0x1, 1)) | (ram, 0x9858bc, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x5b1780 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 26 | 0x5b1780 | (unique, 0x23700, 8) = ptradd((unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5b1784 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x5b1784 | (ram, 0x985520, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x985520, 4) | (const, 0x3f800000, 4) | inferred |
| 29 | 0x5b1784 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 30 | 0x5b1790 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x5b1790 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 32 | 0x5b1790 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 33 | 0x5b1790 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 34 | 0x5b1790 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 35 | 0x5b1790 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 36 | 0x5b1790 | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (register, 0x4040, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (register, 0x4040, 8) | inferred |
| 37 | 0x5b1790 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 38 | 0x5b1790 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 39 | 0x5b1790 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 40 | 0x5b1790 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5b1790 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 42 | 0x5b1790 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 43 | 0x5b1790 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 44 | 0x5b1790 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x5b1790 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 46 | 0x5b1790 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 47 | 0x5b1790 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 48 | 0x5b1790 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x5b1790 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 50 | 0x5b1790 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 51 | 0x5b1790 | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 52 | 0x5b1790 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1678\n0x5b1694"]
    BB1["Block 1\n0x5b1710\n0x5b1720"]
    BB2["Block 2\n0x5b1790\n0x5b1790"]
    BB3["Block 3\n0x5b1724\n0x5b1748"]
    BB4["Block 4\n0x5b16d4\n0x5b16e4"]
    BB5["Block 5\n0x5b1790\n0x5b1790"]
    BB6["Block 6\n0x5b16e8\n0x5b170c"]
    BB7["Block 7\n0x5b174c\n0x5b175c"]
    BB8["Block 8\n0x5b1790\n0x5b1790"]
    BB9["Block 9\n0x5b1760\n0x5b1780"]
    BB10["Block 10\n0x5b1784\n0x5b178c"]
    BB11["Block 11\n0x5b1790\n0x5b1790"]
    BB12["Block 12\n0x5b1698\n0x5b16a4"]
    BB13["Block 13\n0x5b16a8\n0x5b16d0"]
    BB14["Block 14\n0x5b1790\n0x5b1790"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB14
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB14
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1678 | 0x5b1694 | 0 | 5 |
| 1 | 0x5b1710 | 0x5b1720 | 1 | 2 |
| 2 | 0x5b1790 | 0x5b1790 | 1 | 0 |
| 3 | 0x5b1724 | 0x5b1748 | 1 | 1 |
| 4 | 0x5b16d4 | 0x5b16e4 | 1 | 2 |
| 5 | 0x5b1790 | 0x5b1790 | 1 | 0 |
| 6 | 0x5b16e8 | 0x5b170c | 1 | 1 |
| 7 | 0x5b174c | 0x5b175c | 1 | 2 |
| 8 | 0x5b1790 | 0x5b1790 | 1 | 0 |
| 9 | 0x5b1760 | 0x5b1780 | 1 | 1 |
| 10 | 0x5b1784 | 0x5b178c | 3 | 1 |
| 11 | 0x5b1790 | 0x5b1790 | 2 | 0 |
| 12 | 0x5b1698 | 0x5b16a4 | 1 | 2 |
| 13 | 0x5b16a8 | 0x5b16d0 | 1 | 0 |
| 14 | 0x5b1790 | 0x5b1790 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1678\n0x5b167f"]
    BB1["Block 1\n0x5b1680\n0x5b1693"]
    BB2["Block 2\n0x5b1694\n0x5b1697"]
    BB3["Block 3\n0x5b1698\n0x5b16a7"]
    BB4["Block 4\n0x5b16a8\n0x5b16d3"]
    BB5["Block 5\n0x5b16d4\n0x5b16e7"]
    BB6["Block 6\n0x5b16e8\n0x5b170f"]
    BB7["Block 7\n0x5b1710\n0x5b1723"]
    BB8["Block 8\n0x5b1724\n0x5b174b"]
    BB9["Block 9\n0x5b174c\n0x5b175f"]
    BB10["Block 10\n0x5b1760\n0x5b1783"]
    BB11["Block 11\n0x5b1784\n0x5b178f"]
    BB12["Block 12\n0x5b1790\n0x5b1793"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1678 | 0x5b167f | 2 |
| 1 | 0x5b1680 | 0x5b1693 | 5 |
| 2 | 0x5b1694 | 0x5b1697 | 1 |
| 3 | 0x5b1698 | 0x5b16a7 | 4 |
| 4 | 0x5b16a8 | 0x5b16d3 | 11 |
| 5 | 0x5b16d4 | 0x5b16e7 | 5 |
| 6 | 0x5b16e8 | 0x5b170f | 10 |
| 7 | 0x5b1710 | 0x5b1723 | 5 |
| 8 | 0x5b1724 | 0x5b174b | 10 |
| 9 | 0x5b174c | 0x5b175f | 5 |
| 10 | 0x5b1760 | 0x5b1783 | 9 |
| 11 | 0x5b1784 | 0x5b178f | 3 |
| 12 | 0x5b1790 | 0x5b1793 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 6 |
| 0 | 7 |
| 7 | 9 |
| 0 | 10 |
| 0 | 12 |
| 12 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 12, 7, 4, 1, 14 | out_edges=5 |
| indirect_branch | 0 | 0x5b1694 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAimType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877aa0` | — | — | INDIRECTION | No | Yes |
| `0x8ccb08` | — | — | DATA | No | Yes |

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
