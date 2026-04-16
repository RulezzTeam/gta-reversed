# Function: `GetGroupId`

> **Qualified Name:** `CPedGroups::GetGroupId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b17d8` |
| **Signature** | `int32 GetGroupId(CPedGroup * pPedGroup)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6b17d8` .. `0x6b188b` |

## Function Metadata

**Comment:**

PedGroup.cpp:4004
DWARF DIE: db645a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b17d8
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: int32 GetGroupId(CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:4004
   DWARF DIE: db645a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPedGroups::GetGroupId(CPedGroup *pPedGroup)

{
  int32 iVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (pPedGroup == ms_groups) {
    return 0;
  }
  if (pPedGroup == ms_groups + 1) {
    return 1;
  }
  if (pPedGroup == ms_groups + 2) {
    return 2;
  }
  if (pPedGroup != ms_groups + 3) {
    if (pPedGroup == ms_groups + 4) {
      return 4;
    }
    if (pPedGroup != ms_groups + 5) {
      if (pPedGroup != ms_groups + 6) {
        iVar1 = 7;
        if (pPedGroup != ms_groups + 7) {
          iVar1 = -1;
        }
        return iVar1;
      }
      return 6;
    }
    return 5;
  }
  return 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b17e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000044, 8)` | Integer equality comparison (==) |
| 1 | `0x6b17e0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b17e4` | **CBRANCH** | `` | `(ram, 0x6b1854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6b17ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000054, 8)` | Integer equality comparison (==) |
| 4 | `0x6b17ec` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b17ec` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6b17f0` | **CBRANCH** | `` | `(ram, 0x6b185c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b17f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000064, 8)` | Integer equality comparison (==) |
| 8 | `0x6b17f8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b17f8` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6b17fc` | **CBRANCH** | `` | `(ram, 0x6b1864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6b1804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000074, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6b1804` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b1804` | **PTRADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b1808` | **CBRANCH** | `` | `(ram, 0x6b186c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6b1814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000084, 8)` | Integer equality comparison (==) |
| 16 | `0x6b1814` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b1814` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6b1818` | **CBRANCH** | `` | `(ram, 0x6b1874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b1824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000094, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6b1824` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b1824` | **PTRADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b1828` | **CBRANCH** | `` | `(ram, 0x6b187c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b1834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000a4, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6b1834` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b1834` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b1838` | **CBRANCH** | `` | `(ram, 0x6b1884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b1844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000b4, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6b1844` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b1844` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b1848` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 31 | `0x6b184c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b184c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x6b184c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6b1850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x6b1850` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 36 | `0x6b1858` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x6b1858` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x6b1860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x6b1860` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x6b1868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x6b1868` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x6b1870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x6b1870` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 44 | `0x6b1878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x6b1878` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 46 | `0x6b1880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x6b1880` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 48 | `0x6b1888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x6b1888` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4000, 8) | ? | — | 7 | 130 | 123 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 171 | 172 | 1 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 141 | 171 | 30 |
| iVar1 | (register, 0x4040, 4) | ? | — | 171 | 189 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3cc00, 4) | 0x6b184c | COPY@0x6b1850 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b17d8 | — |
| block_1 | BlockNode | B1 | 0x6b1854 | — |
| block_2 | BlockNode | B2 | 0x6b17e8 | — |
| block_3 | BlockNode | B3 | 0x6b185c | — |
| block_4 | BlockNode | B4 | 0x6b17f4 | — |
| block_5 | BlockNode | B5 | 0x6b1864 | — |
| block_6 | BlockNode | B6 | 0x6b1800 | — |
| block_7 | BlockNode | B7 | 0x6b186c | — |
| block_8 | BlockNode | B8 | 0x6b180c | — |
| block_9 | BlockNode | B9 | 0x6b1874 | — |
| block_10 | BlockNode | B10 | 0x6b181c | — |
| block_11 | BlockNode | B11 | 0x6b187c | — |
| block_12 | BlockNode | B12 | 0x6b182c | — |
| block_13 | BlockNode | B13 | 0x6b1884 | — |
| block_14 | BlockNode | B14 | 0x6b183c | — |
| block_15 | BlockNode | B15 | 0x6b184c | — |
| block_16 | BlockNode | B16 | 0x6b184c | — |
| stmt_0 | StmtNode | assignment | 0x6b17e0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b17e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6b17e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x6b1854, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b17ec | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000054, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b17ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b17ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | branch | 0x6b17f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b185c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b17f8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000064, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b17f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b17f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | branch | 0x6b17fc | 10 |
| expr_21 | ExprNode | None (ram, 0x6b1864, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1804 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000074, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1804 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1804 | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | branch | 0x6b1808 | 14 |
| expr_29 | ExprNode | None (ram, 0x6b186c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1814 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000084, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1814 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1814 | 17 |
| expr_35 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_36 | StmtNode | branch | 0x6b1818 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b1874, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1824 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000094, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1824 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1824 | 21 |
| expr_43 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_44 | StmtNode | branch | 0x6b1828 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b187c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b1834 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1834 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b1834 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | branch | 0x6b1838 | 26 |
| expr_53 | ExprNode | None (ram, 0x6b1884, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1844 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1844 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1844 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_60 | StmtNode | assignment | 0x6b1848 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6b184c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b184c | 32 |
| expr_65 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b184c | 33 |
| expr_67 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_68 | StmtNode | return | 0x6b1850 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b1850 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_72 | StmtNode | return | 0x6b1858 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b1858 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | return | 0x6b1860 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b1860 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | return | 0x6b1868 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b1868 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | return | 0x6b1870 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b1870 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | return | 0x6b1878 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1878 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | return | 0x6b1880 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b1880 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | return | 0x6b1888 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b1888 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b17e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000044, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000044, 8) | inferred |
| 1 | 0x6b17e0 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 2 | 0x6b17e4 | if ((register, 0x108, 1)) goto (ram, 0x6b1854, 1) |  | (ram, 0x6b1854, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6b17ec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000054, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000054, 8) | inferred |
| 4 | 0x6b17ec | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 5 | 0x6b17ec | (unique, 0x10000054, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 6 | 0x6b17f0 | if ((register, 0x108, 1)) goto (ram, 0x6b185c, 1) |  | (ram, 0x6b185c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6b17f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000064, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000064, 8) | inferred |
| 8 | 0x6b17f8 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 9 | 0x6b17f8 | (unique, 0x10000064, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 10 | 0x6b17fc | if ((register, 0x108, 1)) goto (ram, 0x6b1864, 1) |  | (ram, 0x6b1864, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6b1804 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000074, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000074, 8) | inferred |
| 12 | 0x6b1804 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 13 | 0x6b1804 | (unique, 0x10000074, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 14 | 0x6b1808 | if ((register, 0x108, 1)) goto (ram, 0x6b186c, 1) |  | (ram, 0x6b186c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6b1814 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000084, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000084, 8) | inferred |
| 16 | 0x6b1814 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 17 | 0x6b1814 | (unique, 0x10000084, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 18 | 0x6b1818 | if ((register, 0x108, 1)) goto (ram, 0x6b1874, 1) |  | (ram, 0x6b1874, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b1824 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000094, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000094, 8) | inferred |
| 20 | 0x6b1824 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 21 | 0x6b1824 | (unique, 0x10000094, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 22 | 0x6b1828 | if ((register, 0x108, 1)) goto (ram, 0x6b187c, 1) |  | (ram, 0x6b187c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6b1834 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100000a4, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000a4, 8) | inferred |
| 24 | 0x6b1834 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 25 | 0x6b1834 | (unique, 0x100000a4, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x4a0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x4a0, 8) | inferred |
| 26 | 0x6b1838 | if ((register, 0x108, 1)) goto (ram, 0x6b1884, 1) |  | (ram, 0x6b1884, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6b1844 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100000b4, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000b4, 8) | inferred |
| 28 | 0x6b1844 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 29 | 0x6b1844 | (unique, 0x100000b4, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x4a0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x4a0, 8) | inferred |
| 30 | 0x6b1848 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 31 | 0x6b184c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6b184c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x6b184c | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 34 | 0x6b1850 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x6b1850 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 36 | 0x6b1858 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x6b1858 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x6b1860 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x6b1860 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x6b1868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x6b1868 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x6b1870 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x6b1870 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 44 | 0x6b1878 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x6b1878 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 46 | 0x6b1880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x6b1880 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 48 | 0x6b1888 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x6b1888 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6b17d8\n0x6b17e4"]
    BB1["Block 1\n0x6b1854\n0x6b1858"]
    BB2["Block 2\n0x6b17e8\n0x6b17f0"]
    BB3["Block 3\n0x6b185c\n0x6b1860"]
    BB4["Block 4\n0x6b17f4\n0x6b17fc"]
    BB5["Block 5\n0x6b1864\n0x6b1868"]
    BB6["Block 6\n0x6b1800\n0x6b1808"]
    BB7["Block 7\n0x6b186c\n0x6b1870"]
    BB8["Block 8\n0x6b180c\n0x6b1818"]
    BB9["Block 9\n0x6b1874\n0x6b1878"]
    BB10["Block 10\n0x6b181c\n0x6b1828"]
    BB11["Block 11\n0x6b187c\n0x6b1880"]
    BB12["Block 12\n0x6b182c\n0x6b1838"]
    BB13["Block 13\n0x6b1884\n0x6b1888"]
    BB14["Block 14\n0x6b183c\n0x6b184c"]
    BB15["Block 15\n0x6b184c\n0x6b184c"]
    BB16["Block 16\n0x6b184c\n0x6b1850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b17d8 | 0x6b17e4 | 0 | 2 |
| 1 | 0x6b1854 | 0x6b1858 | 1 | 0 |
| 2 | 0x6b17e8 | 0x6b17f0 | 1 | 2 |
| 3 | 0x6b185c | 0x6b1860 | 1 | 0 |
| 4 | 0x6b17f4 | 0x6b17fc | 1 | 2 |
| 5 | 0x6b1864 | 0x6b1868 | 1 | 0 |
| 6 | 0x6b1800 | 0x6b1808 | 1 | 2 |
| 7 | 0x6b186c | 0x6b1870 | 1 | 0 |
| 8 | 0x6b180c | 0x6b1818 | 1 | 2 |
| 9 | 0x6b1874 | 0x6b1878 | 1 | 0 |
| 10 | 0x6b181c | 0x6b1828 | 1 | 2 |
| 11 | 0x6b187c | 0x6b1880 | 1 | 0 |
| 12 | 0x6b182c | 0x6b1838 | 1 | 2 |
| 13 | 0x6b1884 | 0x6b1888 | 1 | 0 |
| 14 | 0x6b183c | 0x6b184c | 1 | 2 |
| 15 | 0x6b184c | 0x6b184c | 1 | 1 |
| 16 | 0x6b184c | 0x6b1850 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6b17d8\n0x6b17e7"]
    BB1["Block 1\n0x6b17e8\n0x6b17f3"]
    BB2["Block 2\n0x6b17f4\n0x6b17ff"]
    BB3["Block 3\n0x6b1800\n0x6b180b"]
    BB4["Block 4\n0x6b180c\n0x6b181b"]
    BB5["Block 5\n0x6b181c\n0x6b182b"]
    BB6["Block 6\n0x6b182c\n0x6b183b"]
    BB7["Block 7\n0x6b183c\n0x6b1853"]
    BB8["Block 8\n0x6b1854\n0x6b185b"]
    BB9["Block 9\n0x6b185c\n0x6b1863"]
    BB10["Block 10\n0x6b1864\n0x6b186b"]
    BB11["Block 11\n0x6b186c\n0x6b1873"]
    BB12["Block 12\n0x6b1874\n0x6b187b"]
    BB13["Block 13\n0x6b187c\n0x6b1883"]
    BB14["Block 14\n0x6b1884\n0x6b188b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b17d8 | 0x6b17e7 | 4 |
| 1 | 0x6b17e8 | 0x6b17f3 | 3 |
| 2 | 0x6b17f4 | 0x6b17ff | 3 |
| 3 | 0x6b1800 | 0x6b180b | 3 |
| 4 | 0x6b180c | 0x6b181b | 4 |
| 5 | 0x6b181c | 0x6b182b | 4 |
| 6 | 0x6b182c | 0x6b183b | 4 |
| 7 | 0x6b183c | 0x6b1853 | 6 |
| 8 | 0x6b1854 | 0x6b185b | 2 |
| 9 | 0x6b185c | 0x6b1863 | 2 |
| 10 | 0x6b1864 | 0x6b186b | 2 |
| 11 | 0x6b186c | 0x6b1873 | 2 |
| 12 | 0x6b1874 | 0x6b187b | 2 |
| 13 | 0x6b187c | 0x6b1883 | 2 |
| 14 | 0x6b1884 | 0x6b188b | 2 |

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
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroupId["GetGroupId"]
    GetGroupId_caller["GetGroupId"]
    GetGroupId_caller --> GetGroupId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGroupId` | `CPedGroups` | `0x327b70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e68` | — | — | DATA | No | Yes |
| `0x327b7c` | CPedGroups::GetGroupId | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d6a8` | — | — | INDIRECTION | No | Yes |
| `0x8e5130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPedGroups::GetGroupId | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

