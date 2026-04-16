# Function: `_GLOBAL__sub_I_formation.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3379b0` |
| **Signature** | `void _GLOBAL__sub_I_formation.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3379b0` .. `0x337a0f` |

## Function Metadata

**Comment:**

DWARF DIE: 109c770
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3379b0
 * Signature: void _GLOBAL__sub_I_formation.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DWARF DIE: 109c770
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_formation_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CPointList(CPointList * this)
                       Begin: inline void Empty(CPointList * this) */
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CPedList(CPedList * this)
                       Begin: inline void Empty(CPedList * this) */
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  CFormation::m_Destinations.m_nPoints = 0;
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  CFormation::m_DestinationPeds.m_nMembers = 0;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x10] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x11] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x12] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x13] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x14] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x15] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x16] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0x17] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[8] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[9] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[10] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0xb] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0xc] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0xd] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0xe] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0xf] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[0] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[1] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[2] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[3] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[4] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[5] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[6] = false;
  CFormation::m_Destinations.m_aPointHasBeenClaimed[7] = false;
  memset(CFormation::m_DestinationPeds.m_aMembers,0,0xf0);
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CPedList(CPedList * this)
                       Begin: inline void Empty(CPedList * this) */
                    /* Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  CFormation::m_Peds.m_nMembers = 0;
  memset(CFormation::m_Peds.m_aMembers,0,0xf0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3379d0` | **COPY** | `(ram, 0xd9f618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3379e0` | **COPY** | `(ram, 0xd9f758, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x3379e4` | **PIECE** | `(ram, 0xd9f752, 2)` | `(ram, 0xd9f753, 1), (ram, 0xd9f752, 1)` | Concatenate two values into a larger one |
| 3 | `0x3379e4` | **PIECE** | `(ram, 0xd9f751, 3)` | `(ram, 0xd9f752, 2), (ram, 0xd9f751, 1)` | Concatenate two values into a larger one |
| 4 | `0x3379e4` | **PIECE** | `(ram, 0xd9f750, 4)` | `(ram, 0xd9f751, 3), (ram, 0xd9f750, 1)` | Concatenate two values into a larger one |
| 5 | `0x3379e4` | **PIECE** | `(ram, 0xd9f74f, 5)` | `(ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)` | Concatenate two values into a larger one |
| 6 | `0x3379e4` | **PIECE** | `(ram, 0xd9f74e, 6)` | `(ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)` | Concatenate two values into a larger one |
| 7 | `0x3379e4` | **PIECE** | `(ram, 0xd9f74d, 7)` | `(ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)` | Concatenate two values into a larger one |
| 8 | `0x3379e4` | **PIECE** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)` | Concatenate two values into a larger one |
| 9 | `0x3379e4` | **COPY** | `(ram, 0xd9f74c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x3379e4` | **COPY** | `(ram, 0xd9f74d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x3379e4` | **COPY** | `(ram, 0xd9f74e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x3379e4` | **COPY** | `(ram, 0xd9f74f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x3379e4` | **COPY** | `(ram, 0xd9f750, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x3379e4` | **COPY** | `(ram, 0xd9f751, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x3379e4` | **COPY** | `(ram, 0xd9f752, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x3379e4` | **COPY** | `(ram, 0xd9f753, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x3379e8` | **PIECE** | `(ram, 0xd9f74a, 2)` | `(ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)` | Concatenate two values into a larger one |
| 18 | `0x3379e8` | **PIECE** | `(ram, 0xd9f749, 3)` | `(ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)` | Concatenate two values into a larger one |
| 19 | `0x3379e8` | **PIECE** | `(ram, 0xd9f748, 4)` | `(ram, 0xd9f749, 3), (ram, 0xd9f748, 1)` | Concatenate two values into a larger one |
| 20 | `0x3379e8` | **PIECE** | `(ram, 0xd9f747, 5)` | `(ram, 0xd9f748, 4), (ram, 0xd9f747, 1)` | Concatenate two values into a larger one |
| 21 | `0x3379e8` | **PIECE** | `(ram, 0xd9f746, 6)` | `(ram, 0xd9f747, 5), (ram, 0xd9f746, 1)` | Concatenate two values into a larger one |
| 22 | `0x3379e8` | **PIECE** | `(ram, 0xd9f745, 7)` | `(ram, 0xd9f746, 6), (ram, 0xd9f745, 1)` | Concatenate two values into a larger one |
| 23 | `0x3379e8` | **PIECE** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f745, 7), (ram, 0xd9f744, 1)` | Concatenate two values into a larger one |
| 24 | `0x3379e8` | **COPY** | `(ram, 0xd9f744, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x3379e8` | **COPY** | `(ram, 0xd9f745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x3379e8` | **COPY** | `(ram, 0xd9f746, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x3379e8` | **COPY** | `(ram, 0xd9f747, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x3379e8` | **COPY** | `(ram, 0xd9f748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x3379e8` | **COPY** | `(ram, 0xd9f749, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x3379e8` | **COPY** | `(ram, 0xd9f74a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x3379e8` | **COPY** | `(ram, 0xd9f74b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x3379ec` | **PIECE** | `(ram, 0xd9f742, 2)` | `(ram, 0xd9f743, 1), (ram, 0xd9f742, 1)` | Concatenate two values into a larger one |
| 33 | `0x3379ec` | **PIECE** | `(ram, 0xd9f741, 3)` | `(ram, 0xd9f742, 2), (ram, 0xd9f741, 1)` | Concatenate two values into a larger one |
| 34 | `0x3379ec` | **PIECE** | `(ram, 0xd9f740, 4)` | `(ram, 0xd9f741, 3), (ram, 0xd9f740, 1)` | Concatenate two values into a larger one |
| 35 | `0x3379ec` | **PIECE** | `(ram, 0xd9f73f, 5)` | `(ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)` | Concatenate two values into a larger one |
| 36 | `0x3379ec` | **PIECE** | `(ram, 0xd9f73e, 6)` | `(ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)` | Concatenate two values into a larger one |
| 37 | `0x3379ec` | **PIECE** | `(ram, 0xd9f73d, 7)` | `(ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)` | Concatenate two values into a larger one |
| 38 | `0x3379ec` | **PIECE** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)` | Concatenate two values into a larger one |
| 39 | `0x3379ec` | **COPY** | `(ram, 0xd9f73c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x3379ec` | **COPY** | `(ram, 0xd9f73d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x3379ec` | **COPY** | `(ram, 0xd9f73e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x3379ec` | **COPY** | `(ram, 0xd9f73f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x3379ec` | **COPY** | `(ram, 0xd9f740, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x3379ec` | **COPY** | `(ram, 0xd9f741, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x3379ec` | **COPY** | `(ram, 0xd9f742, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x3379ec` | **COPY** | `(ram, 0xd9f743, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x3379f0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 48 | `0x3379f0` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3379f0` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3379f0` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3379f0` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3379f0` | **INDIRECT** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3379f0` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3379f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd9f758, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3379f0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x337a04` | **COPY** | `(ram, 0xd9f850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x337a0c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000002a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 58 | `0x337a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x337a0c` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x337a0c` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 61 | `0x337a0c` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x337a0c` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 63 | `0x337a0c` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x337a0c` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 65 | `0x337a0c` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x337a0c` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |
| 67 | `0x337a0c` | **INDIRECT** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x337a0c` | **COPY** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4)` | Direct copy/assignment of a value |
| 69 | `0x337a0c` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x337a0c` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 71 | `0x337a0c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x337a0c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3379b0 | — |
| stmt_0 | StmtNode | assignment | 0x3379d0 | 0 |
| expr_1 | ExprNode | (ram, 0xd9f618, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3379e0 | 1 |
| expr_3 | ExprNode | (ram, 0xd9f758, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3379e4 | 2 |
| expr_5 | ExprNode | (ram, 0xd9f752, 2) (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3379e4 | 3 |
| expr_7 | ExprNode | (ram, 0xd9f751, 3) (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3379e4 | 4 |
| expr_9 | ExprNode | (ram, 0xd9f750, 4) (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3379e4 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f74f, 5) (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3379e4 | 6 |
| expr_13 | ExprNode | (ram, 0xd9f74e, 6) (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3379e4 | 7 |
| expr_15 | ExprNode | (ram, 0xd9f74d, 7) (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3379e4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3379e4 | 9 |
| expr_19 | ExprNode | (ram, 0xd9f74c, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3379e4 | 10 |
| expr_21 | ExprNode | (ram, 0xd9f74d, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3379e4 | 11 |
| expr_23 | ExprNode | (ram, 0xd9f74e, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3379e4 | 12 |
| expr_25 | ExprNode | (ram, 0xd9f74f, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3379e4 | 13 |
| expr_27 | ExprNode | (ram, 0xd9f750, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3379e4 | 14 |
| expr_29 | ExprNode | (ram, 0xd9f751, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3379e4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9f752, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3379e4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9f753, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3379e8 | 17 |
| expr_35 | ExprNode | (ram, 0xd9f74a, 2) (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3379e8 | 18 |
| expr_37 | ExprNode | (ram, 0xd9f749, 3) (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3379e8 | 19 |
| expr_39 | ExprNode | (ram, 0xd9f748, 4) (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3379e8 | 20 |
| expr_41 | ExprNode | (ram, 0xd9f747, 5) (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3379e8 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f746, 6) (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3379e8 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f745, 7) (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3379e8 | 23 |
| expr_47 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3379e8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9f744, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3379e8 | 25 |
| expr_51 | ExprNode | (ram, 0xd9f745, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3379e8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9f746, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3379e8 | 27 |
| expr_55 | ExprNode | (ram, 0xd9f747, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3379e8 | 28 |
| expr_57 | ExprNode | (ram, 0xd9f748, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3379e8 | 29 |
| expr_59 | ExprNode | (ram, 0xd9f749, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3379e8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9f74a, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3379e8 | 31 |
| expr_63 | ExprNode | (ram, 0xd9f74b, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3379ec | 32 |
| expr_65 | ExprNode | (ram, 0xd9f742, 2) (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3379ec | 33 |
| expr_67 | ExprNode | (ram, 0xd9f741, 3) (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3379ec | 34 |
| expr_69 | ExprNode | (ram, 0xd9f740, 4) (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3379ec | 35 |
| expr_71 | ExprNode | (ram, 0xd9f73f, 5) (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3379ec | 36 |
| expr_73 | ExprNode | (ram, 0xd9f73e, 6) (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3379ec | 37 |
| expr_75 | ExprNode | (ram, 0xd9f73d, 7) (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3379ec | 38 |
| expr_77 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3379ec | 39 |
| expr_79 | ExprNode | (ram, 0xd9f73c, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3379ec | 40 |
| expr_81 | ExprNode | (ram, 0xd9f73d, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3379ec | 41 |
| expr_83 | ExprNode | (ram, 0xd9f73e, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3379ec | 42 |
| expr_85 | ExprNode | (ram, 0xd9f73f, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3379ec | 43 |
| expr_87 | ExprNode | (ram, 0xd9f740, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3379ec | 44 |
| expr_89 | ExprNode | (ram, 0xd9f741, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3379ec | 45 |
| expr_91 | ExprNode | (ram, 0xd9f742, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3379ec | 46 |
| expr_93 | ExprNode | (ram, 0xd9f743, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | call | 0x3379f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x3379f0 | 48 |
| expr_97 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x39, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3379f0 | 49 |
| expr_99 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x39, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3379f0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x39, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3379f0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x39, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3379f0 | 52 |
| expr_105 | ExprNode | (ram, 0xd9f758, 4) (ram, 0xd9f758, 4), (const, 0x39, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3379f0 | 53 |
| expr_107 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x39, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3379f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd9f758, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3379f0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x337a04 | 56 |
| expr_113 | ExprNode | (ram, 0xd9f850, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x337a0c | 57 |
| expr_115 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000002a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_116 | StmtNode | return | 0x337a0c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x337a0c | 59 |
| expr_119 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x337a0c | 60 |
| expr_121 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x337a0c | 61 |
| expr_123 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x337a0c | 62 |
| expr_125 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x337a0c | 63 |
| expr_127 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x337a0c | 64 |
| expr_129 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x337a0c | 65 |
| expr_131 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x4e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x337a0c | 66 |
| expr_133 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x337a0c | 67 |
| expr_135 | ExprNode | (ram, 0xd9f758, 4) (ram, 0xd9f758, 4), (const, 0x4e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x337a0c | 68 |
| expr_137 | ExprNode | (ram, 0xd9f758, 4) (ram, 0xd9f758, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x337a0c | 69 |
| expr_139 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x4e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x337a0c | 70 |
| expr_141 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x337a0c | 71 |
| expr_143 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x337a0c | 72 |
| expr_145 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3379d0 | (ram, 0xd9f618, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f618, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3379e0 | (ram, 0xd9f758, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f758, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x3379e4 | (ram, 0xd9f752, 2) = piece((ram, 0xd9f753, 1), (ram, 0xd9f752, 1)) | (ram, 0xd9f752, 2) | (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | inferred |
| 3 | 0x3379e4 | (ram, 0xd9f751, 3) = piece((ram, 0xd9f752, 2), (ram, 0xd9f751, 1)) | (ram, 0xd9f751, 3) | (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | inferred |
| 4 | 0x3379e4 | (ram, 0xd9f750, 4) = piece((ram, 0xd9f751, 3), (ram, 0xd9f750, 1)) | (ram, 0xd9f750, 4) | (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | inferred |
| 5 | 0x3379e4 | (ram, 0xd9f74f, 5) = piece((ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)) | (ram, 0xd9f74f, 5) | (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | inferred |
| 6 | 0x3379e4 | (ram, 0xd9f74e, 6) = piece((ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)) | (ram, 0xd9f74e, 6) | (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | inferred |
| 7 | 0x3379e4 | (ram, 0xd9f74d, 7) = piece((ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)) | (ram, 0xd9f74d, 7) | (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | inferred |
| 8 | 0x3379e4 | (ram, 0xd9f74c, 8) = piece((ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | inferred |
| 9 | 0x3379e4 | (ram, 0xd9f74c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74c, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x3379e4 | (ram, 0xd9f74d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74d, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x3379e4 | (ram, 0xd9f74e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74e, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x3379e4 | (ram, 0xd9f74f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74f, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x3379e4 | (ram, 0xd9f750, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f750, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x3379e4 | (ram, 0xd9f751, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f751, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x3379e4 | (ram, 0xd9f752, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f752, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x3379e4 | (ram, 0xd9f753, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f753, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x3379e8 | (ram, 0xd9f74a, 2) = piece((ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)) | (ram, 0xd9f74a, 2) | (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | inferred |
| 18 | 0x3379e8 | (ram, 0xd9f749, 3) = piece((ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)) | (ram, 0xd9f749, 3) | (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | inferred |
| 19 | 0x3379e8 | (ram, 0xd9f748, 4) = piece((ram, 0xd9f749, 3), (ram, 0xd9f748, 1)) | (ram, 0xd9f748, 4) | (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | inferred |
| 20 | 0x3379e8 | (ram, 0xd9f747, 5) = piece((ram, 0xd9f748, 4), (ram, 0xd9f747, 1)) | (ram, 0xd9f747, 5) | (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | inferred |
| 21 | 0x3379e8 | (ram, 0xd9f746, 6) = piece((ram, 0xd9f747, 5), (ram, 0xd9f746, 1)) | (ram, 0xd9f746, 6) | (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | inferred |
| 22 | 0x3379e8 | (ram, 0xd9f745, 7) = piece((ram, 0xd9f746, 6), (ram, 0xd9f745, 1)) | (ram, 0xd9f745, 7) | (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | inferred |
| 23 | 0x3379e8 | (ram, 0xd9f744, 8) = piece((ram, 0xd9f745, 7), (ram, 0xd9f744, 1)) | (ram, 0xd9f744, 8) | (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | inferred |
| 24 | 0x3379e8 | (ram, 0xd9f744, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f744, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x3379e8 | (ram, 0xd9f745, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f745, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x3379e8 | (ram, 0xd9f746, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f746, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x3379e8 | (ram, 0xd9f747, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f747, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x3379e8 | (ram, 0xd9f748, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f748, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x3379e8 | (ram, 0xd9f749, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f749, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x3379e8 | (ram, 0xd9f74a, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74a, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x3379e8 | (ram, 0xd9f74b, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74b, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x3379ec | (ram, 0xd9f742, 2) = piece((ram, 0xd9f743, 1), (ram, 0xd9f742, 1)) | (ram, 0xd9f742, 2) | (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | inferred |
| 33 | 0x3379ec | (ram, 0xd9f741, 3) = piece((ram, 0xd9f742, 2), (ram, 0xd9f741, 1)) | (ram, 0xd9f741, 3) | (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | inferred |
| 34 | 0x3379ec | (ram, 0xd9f740, 4) = piece((ram, 0xd9f741, 3), (ram, 0xd9f740, 1)) | (ram, 0xd9f740, 4) | (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | inferred |
| 35 | 0x3379ec | (ram, 0xd9f73f, 5) = piece((ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)) | (ram, 0xd9f73f, 5) | (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | inferred |
| 36 | 0x3379ec | (ram, 0xd9f73e, 6) = piece((ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)) | (ram, 0xd9f73e, 6) | (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | inferred |
| 37 | 0x3379ec | (ram, 0xd9f73d, 7) = piece((ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)) | (ram, 0xd9f73d, 7) | (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | inferred |
| 38 | 0x3379ec | (ram, 0xd9f73c, 8) = piece((ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | inferred |
| 39 | 0x3379ec | (ram, 0xd9f73c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73c, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x3379ec | (ram, 0xd9f73d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73d, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x3379ec | (ram, 0xd9f73e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73e, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x3379ec | (ram, 0xd9f73f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73f, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x3379ec | (ram, 0xd9f740, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f740, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x3379ec | (ram, 0xd9f741, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f741, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x3379ec | (ram, 0xd9f742, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f742, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x3379ec | (ram, 0xd9f743, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f743, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x3379f0 | (ram, 0x31fff0, 8)((unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0xf0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (cons... | inferred |
| 48 | 0x3379f0 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x39, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x39, 4) | inferred |
| 49 | 0x3379f0 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x39, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x39, 4) | inferred |
| 50 | 0x3379f0 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x39, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x39, 4) | inferred |
| 51 | 0x3379f0 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x39, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x39, 4) | inferred |
| 52 | 0x3379f0 | (ram, 0xd9f758, 4) = indirect((ram, 0xd9f758, 4), (const, 0x39, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4), (const, 0x39, 4) | inferred |
| 53 | 0x3379f0 | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x39, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x39, 4) | inferred |
| 54 | 0x3379f0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f758, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd9f758, 8) | inferred |
| 55 | 0x3379f0 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 56 | 0x337a04 | (ram, 0xd9f850, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f850, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x337a0c | (ram, 0x31fff0, 8)((unique, 0x1000002a, 8), (const, 0x0, 4), (const, 0xf0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000002a, 8), (const, 0x0, 4), (cons... | inferred |
| 58 | 0x337a0c | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x337a0c | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x4e, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x4e, 4) | inferred |
| 60 | 0x337a0c | (ram, 0xd9f618, 4) = copy((ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4) | inferred |
| 61 | 0x337a0c | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x4e, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x4e, 4) | inferred |
| 62 | 0x337a0c | (ram, 0xd9f73c, 8) = copy((ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8) | inferred |
| 63 | 0x337a0c | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x4e, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x4e, 4) | inferred |
| 64 | 0x337a0c | (ram, 0xd9f744, 8) = copy((ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8) | inferred |
| 65 | 0x337a0c | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x4e, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x4e, 4) | inferred |
| 66 | 0x337a0c | (ram, 0xd9f74c, 8) = copy((ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8) | inferred |
| 67 | 0x337a0c | (ram, 0xd9f758, 4) = indirect((ram, 0xd9f758, 4), (const, 0x4e, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4), (const, 0x4e, 4) | inferred |
| 68 | 0x337a0c | (ram, 0xd9f758, 4) = copy((ram, 0xd9f758, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4) | inferred |
| 69 | 0x337a0c | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x4e, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x4e, 4) | inferred |
| 70 | 0x337a0c | (ram, 0xd9f850, 4) = copy((ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4) | inferred |
| 71 | 0x337a0c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 72 | 0x337a0c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3379b0\n0x337a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3379b0 | 0x337a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3379b0\n0x337a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3379b0 | 0x337a0f | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_formation_cpp["_GLOBAL__sub_I_formation.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_formation_cpp -->|"call"| memset_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_formation_cpp -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3379f0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x337a0c` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921cd8` | — | — | DATA | No | Yes |
| `0x866ba0` | — | — | INDIRECTION | No | Yes |
| `0x9018e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_formation.cpp | — | WRITE | Yes | Yes |
