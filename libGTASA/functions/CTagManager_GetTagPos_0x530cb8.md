# Function: `GetTagPos`

> **Qualified Name:** `CTagManager::GetTagPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530cb8` |
| **Signature** | `CVector * GetTagPos(int32 i)` |
| **Return Type** | `CVector *` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x530cb8` .. `0x530cdf` |

## Function Metadata

**Comment:**

tag.cpp:46
DWARF DIE: 758c44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530cb8
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: CVector * GetTagPos(int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* tag.cpp:46
   DWARF DIE: 758c44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector * CTagManager::GetTagPos(int32 i)

{
  CVector *pCVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)((long)&ms_tagDesc[0].m_pEntity +
                   (-(ulong)((uint)i >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)i << 4));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  lVar3 = *(long *)(lVar2 + 0x18);
  pCVar1 = (CVector *)(lVar2 + 8);
  if (lVar3 != 0) {
    pCVar1 = (CVector *)(lVar3 + 0x30);
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530cb8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000051, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x530cb8` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x530cc0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Left bit shift |
| 3 | `0x530cc0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000000c, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x530cc0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x530cc0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 6 | `0x530cc0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x530cc0` | **INT_RIGHT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000055, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x530cc0` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x530cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x530cc4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x530cc4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x530cc4` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (register, 0x4040, 8)` | Integer addition |
| 13 | `0x530cc4` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 14 | `0x530cc4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 15 | `0x530cc8` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x530cc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x530cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 18 | `0x530ccc` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x530ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 20 | `0x530cd0` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 21 | `0x530cd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 22 | `0x530cd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x530cd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x530cd8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 25 | `0x530cd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000041, 8), (unique, 0x10000049, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x530cd8` | **COPY** | `(unique, 0x10000041, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x530cd8` | **COPY** | `(unique, 0x10000049, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x530cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | ? | — | 24 | 44 | 20 |
| lVar2 | (register, 0x4040, 8) | ? | — | 22 | 28 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 52 | 56 | 4 |
| pCVar1 | (unique, 0x10000041, 8) | ? | — | 56 | 68 | 12 |
| pCVar1 | (unique, 0x10000049, 8) | ? | — | 56 | 69 | 13 |
| i | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| i | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x530cd8 | COPY@0x530cd8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530cb8 | — |
| block_1 | BlockNode | B1 | 0x530cd8 | — |
| block_2 | BlockNode | B2 | 0x530cd8 | — |
| stmt_0 | StmtNode | assignment | 0x530cb8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x10000051, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x530cb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x530cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x530cc0 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000000c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x530cc0 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x530cc0 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x530cc0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530cc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x10000055, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x530cc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x530cc4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x530cc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x530cc4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x530cc4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x530cc4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x530cc4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x530cc8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x530cc8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x530cc8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530ccc | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x530ccc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000071, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x530cd0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x530cd0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000079, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x530cd4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x530cd8 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x530cd8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x530cd8 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000041, 8), (unique, 0x10000049, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x530cd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000041, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x530cd8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000049, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | return | 0x530cdc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530cb8 | (register, 0x4000, 8) = int_zext((unique, 0x10000051, 4)) | (register, 0x4000, 8) | (unique, 0x10000051, 4) | inferred |
| 1 | 0x530cb8 | (unique, 0x10000051, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000051, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x530cc0 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x530cc0 | (unique, 0x67600, 8) = int_zext((unique, 0x1000000c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000000c, 4) | inferred |
| 4 | 0x530cc0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x530cc0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 6 | 0x530cc0 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x530cc0 | (unique, 0x1000000c, 4) = int_right((unique, 0x10000055, 4), (const, 0x1f, 8)) | (unique, 0x1000000c, 4) | (unique, 0x10000055, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x530cc0 | (unique, 0x10000055, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000055, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x530cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x530cc4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 11 | 0x530cc4 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x530cc4 | (unique, 0x10000061, 8) = (unique, 0x10000059, 8) + (register, 0x4040, 8) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (register, 0x4040, 8) | exact |
| 13 | 0x530cc4 | (unique, 0x10000059, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000031, 8) | inferred |
| 14 | 0x530cc4 | (unique, 0xe300, 8) = cast((unique, 0x10000061, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8) | inferred |
| 15 | 0x530cc8 | (unique, 0x10000069, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 16 | 0x530cc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x530cc8 | (unique, 0xc200, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8) | inferred |
| 18 | 0x530ccc | (unique, 0x10000071, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 19 | 0x530ccc | (unique, 0x23700, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x23700, 8) | (unique, 0x10000071, 8) | inferred |
| 20 | 0x530cd0 | (unique, 0x10000079, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000079, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 21 | 0x530cd0 | (unique, 0x23700, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x23700, 8) | (unique, 0x10000079, 8) | inferred |
| 22 | 0x530cd4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x530cd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x530cd8 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 25 | 0x530cd8 | (unique, 0x3b500, 8) = phi((unique, 0x10000041, 8), (unique, 0x10000049, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000041, 8), (unique, 0x10000049, 8) | inferred |
| 26 | 0x530cd8 | (unique, 0x10000041, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000041, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x530cd8 | (unique, 0x10000049, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000049, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x530cdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x530cb8\n0x530cd8"]
    BB1["Block 1\n0x530cd8\n0x530cd8"]
    BB2["Block 2\n0x530cd8\n0x530cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530cb8 | 0x530cd8 | 0 | 2 |
| 1 | 0x530cd8 | 0x530cd8 | 1 | 1 |
| 2 | 0x530cd8 | 0x530cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530cb8\n0x530cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530cb8 | 0x530cdf | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | i | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873348` | — | — | INDIRECTION | No | Yes |
| `0x8bb418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTagManager::GetTagPos | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

