# Function: `_GLOBAL__sub_I_Placeable.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335118` |
| **Signature** | `void _GLOBAL__sub_I_Placeable.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x335118` .. `0x3351af` |

## Function Metadata

**Comment:**

DWARF DIE: a374ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335118
 * Signature: void _GLOBAL__sub_I_Placeable.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x327570 | CMatrix
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: a374ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Placeable_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CMatrix(CMatrix * this, float s) */
  gDummyMatrix.m_pRwMat = (RwMatrix *)0x0;
  gDummyMatrix.m_owner = 0;
  CMatrix::SetScale(&gDummyMatrix,1.0);
  __cxa_atexit(CMatrix::~CMatrix,&gDummyMatrix,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CMatrixLinkList(CMatrixLinkList * this)
                       Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  gMatrixList.m_firstLink1.matrix.m_pRwMat = (RwMatrix *)0x0;
  gMatrixList.m_firstLink1.matrix.m_owner = 0;
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  gMatrixList.m_lastLink1.matrix.m_pRwMat = (RwMatrix *)0x0;
  gMatrixList.m_lastLink1.matrix.m_owner = 0;
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  gMatrixList.m_firstLink2.matrix.m_pRwMat = (RwMatrix *)0x0;
  gMatrixList.m_firstLink2.matrix.m_owner = 0;
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  gMatrixList.m_lastLink2.matrix.m_pRwMat = (RwMatrix *)0x0;
  gMatrixList.m_lastLink2.matrix.m_owner = 0;
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  gMatrixList.m_firstFreeLink.matrix.m_pRwMat = (RwMatrix *)0x0;
  gMatrixList.m_firstFreeLink.matrix.m_owner = 0;
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  gMatrixList.m_lastFreeLink.matrix.m_pRwMat = (RwMatrix *)0x0;
  gMatrixList.m_lastFreeLink.matrix.m_owner = 0;
  gMatrixList.m_pStore = (CMatrixLink *)0x0;
  __cxa_atexit(CMatrixLinkList::~CMatrixLinkList,&gMatrixList,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335134` | **COPY** | `(ram, 0xcc3848, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x335138` | **COPY** | `(ram, 0xcc3850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x33513c` | **CALL** | `` | `(ram, 0x327570, 8), (unique, 0x1000003b, 8), (const, 0x3f800000, 4)` | Direct function call |
| 3 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3848, 8)` | `(ram, 0xcc3848, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3850, 4)` | `(ram, 0xcc3850, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3898, 8)` | `(ram, 0xcc3898, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x33513c` | **INDIRECT** | `(ram, 0xcc38a0, 4)` | `(ram, 0xcc38a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3900, 8)` | `(ram, 0xcc3900, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3908, 4)` | `(ram, 0xcc3908, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3968, 8)` | `(ram, 0xcc3968, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3970, 4)` | `(ram, 0xcc3970, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x33513c` | **INDIRECT** | `(ram, 0xcc39d0, 8)` | `(ram, 0xcc39d0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x33513c` | **INDIRECT** | `(ram, 0xcc39d8, 4)` | `(ram, 0xcc39d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3a38, 8)` | `(ram, 0xcc3a38, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3a40, 4)` | `(ram, 0xcc3a40, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3aa0, 8)` | `(ram, 0xcc3aa0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3aa8, 4)` | `(ram, 0xcc3aa8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x33513c` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x33513c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xcc3808, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x335158` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000023, 8), (unique, 0x10000043, 8),...` | Direct function call |
| 20 | `0x335158` | **INDIRECT** | `(ram, 0xcc3848, 8)` | `(ram, 0xcc3848, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x335158` | **INDIRECT** | `(ram, 0xcc3850, 4)` | `(ram, 0xcc3850, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x335158` | **INDIRECT** | `(ram, 0xcc3898, 8)` | `(ram, 0xcc3898, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x335158` | **INDIRECT** | `(ram, 0xcc38a0, 4)` | `(ram, 0xcc38a0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x335158` | **INDIRECT** | `(ram, 0xcc3900, 8)` | `(ram, 0xcc3900, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x335158` | **INDIRECT** | `(ram, 0xcc3908, 4)` | `(ram, 0xcc3908, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x335158` | **INDIRECT** | `(ram, 0xcc3968, 8)` | `(ram, 0xcc3968, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x335158` | **INDIRECT** | `(ram, 0xcc3970, 4)` | `(ram, 0xcc3970, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x335158` | **INDIRECT** | `(ram, 0xcc39d0, 8)` | `(ram, 0xcc39d0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x335158` | **INDIRECT** | `(ram, 0xcc39d8, 4)` | `(ram, 0xcc39d8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x335158` | **INDIRECT** | `(ram, 0xcc3a38, 8)` | `(ram, 0xcc3a38, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x335158` | **INDIRECT** | `(ram, 0xcc3a40, 4)` | `(ram, 0xcc3a40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x335158` | **INDIRECT** | `(ram, 0xcc3aa0, 8)` | `(ram, 0xcc3aa0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x335158` | **INDIRECT** | `(ram, 0xcc3aa8, 4)` | `(ram, 0xcc3aa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x335158` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x335158` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x335158` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x335158` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xcc3808, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x335170` | **COPY** | `(ram, 0xcc3898, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x335174` | **COPY** | `(ram, 0xcc38a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x335178` | **COPY** | `(ram, 0xcc3900, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x33517c` | **COPY** | `(ram, 0xcc3908, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x335180` | **COPY** | `(ram, 0xcc3968, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x335184` | **COPY** | `(ram, 0xcc3970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x335188` | **COPY** | `(ram, 0xcc39d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x33518c` | **COPY** | `(ram, 0xcc39d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x335190` | **COPY** | `(ram, 0xcc3a38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x335194` | **COPY** | `(ram, 0xcc3a40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x335198` | **COPY** | `(ram, 0xcc3aa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x33519c` | **COPY** | `(ram, 0xcc3aa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x3351a0` | **COPY** | `(ram, 0xcc3ac8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x3351ac` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000004b, 8),...` | Direct function call |
| 52 | `0x3351ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3848, 8)` | `(ram, 0xcc3848, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3351ac` | **COPY** | `(ram, 0xcc3848, 8)` | `(ram, 0xcc3848, 8)` | Direct copy/assignment of a value |
| 55 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3850, 4)` | `(ram, 0xcc3850, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3351ac` | **COPY** | `(ram, 0xcc3850, 4)` | `(ram, 0xcc3850, 4)` | Direct copy/assignment of a value |
| 57 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3898, 8)` | `(ram, 0xcc3898, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3351ac` | **COPY** | `(ram, 0xcc3898, 8)` | `(ram, 0xcc3898, 8)` | Direct copy/assignment of a value |
| 59 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc38a0, 4)` | `(ram, 0xcc38a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3351ac` | **COPY** | `(ram, 0xcc38a0, 4)` | `(ram, 0xcc38a0, 4)` | Direct copy/assignment of a value |
| 61 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3900, 8)` | `(ram, 0xcc3900, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3351ac` | **COPY** | `(ram, 0xcc3900, 8)` | `(ram, 0xcc3900, 8)` | Direct copy/assignment of a value |
| 63 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3908, 4)` | `(ram, 0xcc3908, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3351ac` | **COPY** | `(ram, 0xcc3908, 4)` | `(ram, 0xcc3908, 4)` | Direct copy/assignment of a value |
| 65 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3968, 8)` | `(ram, 0xcc3968, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3351ac` | **COPY** | `(ram, 0xcc3968, 8)` | `(ram, 0xcc3968, 8)` | Direct copy/assignment of a value |
| 67 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3970, 4)` | `(ram, 0xcc3970, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3351ac` | **COPY** | `(ram, 0xcc3970, 4)` | `(ram, 0xcc3970, 4)` | Direct copy/assignment of a value |
| 69 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc39d0, 8)` | `(ram, 0xcc39d0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3351ac` | **COPY** | `(ram, 0xcc39d0, 8)` | `(ram, 0xcc39d0, 8)` | Direct copy/assignment of a value |
| 71 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc39d8, 4)` | `(ram, 0xcc39d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3351ac` | **COPY** | `(ram, 0xcc39d8, 4)` | `(ram, 0xcc39d8, 4)` | Direct copy/assignment of a value |
| 73 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3a38, 8)` | `(ram, 0xcc3a38, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3351ac` | **COPY** | `(ram, 0xcc3a38, 8)` | `(ram, 0xcc3a38, 8)` | Direct copy/assignment of a value |
| 75 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3a40, 4)` | `(ram, 0xcc3a40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3351ac` | **COPY** | `(ram, 0xcc3a40, 4)` | `(ram, 0xcc3a40, 4)` | Direct copy/assignment of a value |
| 77 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3aa0, 8)` | `(ram, 0xcc3aa0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3351ac` | **COPY** | `(ram, 0xcc3aa0, 8)` | `(ram, 0xcc3aa0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3aa8, 4)` | `(ram, 0xcc3aa8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3351ac` | **COPY** | `(ram, 0xcc3aa8, 4)` | `(ram, 0xcc3aa8, 4)` | Direct copy/assignment of a value |
| 81 | `0x3351ac` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3351ac` | **COPY** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8)` | Direct copy/assignment of a value |
| 83 | `0x3351ac` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x5ed504, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3351ac` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3351ac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335118 | — |
| stmt_0 | StmtNode | assignment | 0x335134 | 0 |
| expr_1 | ExprNode | (ram, 0xcc3848, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335138 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3850, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x33513c | 2 |
| expr_5 | ExprNode | None (ram, 0x327570, 8), (unique, 0x1000003b, 8), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33513c | 3 |
| expr_7 | ExprNode | (ram, 0xcc3848, 8) (ram, 0xcc3848, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33513c | 4 |
| expr_9 | ExprNode | (ram, 0xcc3850, 4) (ram, 0xcc3850, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33513c | 5 |
| expr_11 | ExprNode | (ram, 0xcc3898, 8) (ram, 0xcc3898, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33513c | 6 |
| expr_13 | ExprNode | (ram, 0xcc38a0, 4) (ram, 0xcc38a0, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33513c | 7 |
| expr_15 | ExprNode | (ram, 0xcc3900, 8) (ram, 0xcc3900, 8), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33513c | 8 |
| expr_17 | ExprNode | (ram, 0xcc3908, 4) (ram, 0xcc3908, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33513c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3968, 8) (ram, 0xcc3968, 8), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33513c | 10 |
| expr_21 | ExprNode | (ram, 0xcc3970, 4) (ram, 0xcc3970, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33513c | 11 |
| expr_23 | ExprNode | (ram, 0xcc39d0, 8) (ram, 0xcc39d0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33513c | 12 |
| expr_25 | ExprNode | (ram, 0xcc39d8, 4) (ram, 0xcc39d8, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33513c | 13 |
| expr_27 | ExprNode | (ram, 0xcc3a38, 8) (ram, 0xcc3a38, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33513c | 14 |
| expr_29 | ExprNode | (ram, 0xcc3a40, 4) (ram, 0xcc3a40, 4), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33513c | 15 |
| expr_31 | ExprNode | (ram, 0xcc3aa0, 8) (ram, 0xcc3aa0, 8), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33513c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3aa8, 4) (ram, 0xcc3aa8, 4), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33513c | 17 |
| expr_35 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33513c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xcc3808, 8) | — | — |
| stmt_38 | StmtNode | call | 0x335158 | 19 |
| expr_39 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000023, 8), (unique, 0x10000043, 8), (u... | — | — |
| stmt_40 | StmtNode | assignment | 0x335158 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3848, 8) (ram, 0xcc3848, 8), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x335158 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3850, 4) (ram, 0xcc3850, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x335158 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3898, 8) (ram, 0xcc3898, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x335158 | 23 |
| expr_47 | ExprNode | (ram, 0xcc38a0, 4) (ram, 0xcc38a0, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x335158 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3900, 8) (ram, 0xcc3900, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x335158 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3908, 4) (ram, 0xcc3908, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x335158 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3968, 8) (ram, 0xcc3968, 8), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x335158 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3970, 4) (ram, 0xcc3970, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x335158 | 28 |
| expr_57 | ExprNode | (ram, 0xcc39d0, 8) (ram, 0xcc39d0, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x335158 | 29 |
| expr_59 | ExprNode | (ram, 0xcc39d8, 4) (ram, 0xcc39d8, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x335158 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3a38, 8) (ram, 0xcc3a38, 8), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x335158 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3a40, 4) (ram, 0xcc3a40, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x335158 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3aa0, 8) (ram, 0xcc3aa0, 8), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x335158 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3aa8, 4) (ram, 0xcc3aa8, 4), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x335158 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x335158 | 35 |
| expr_71 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x335158 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x335158 | 37 |
| expr_75 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xcc3808, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x335170 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3898, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x335174 | 39 |
| expr_79 | ExprNode | (ram, 0xcc38a0, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x335178 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3900, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33517c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3908, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x335180 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3968, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x335184 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3970, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x335188 | 44 |
| expr_89 | ExprNode | (ram, 0xcc39d0, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33518c | 45 |
| expr_91 | ExprNode | (ram, 0xcc39d8, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x335190 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3a38, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x335194 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3a40, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x335198 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3aa0, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33519c | 49 |
| expr_99 | ExprNode | (ram, 0xcc3aa8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3351a0 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3ac8, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3351ac | 51 |
| expr_103 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000004b, 8), (u... | — | — |
| stmt_104 | StmtNode | return | 0x3351ac | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3351ac | 53 |
| expr_107 | ExprNode | (ram, 0xcc3848, 8) (ram, 0xcc3848, 8), (const, 0x6e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3351ac | 54 |
| expr_109 | ExprNode | (ram, 0xcc3848, 8) (ram, 0xcc3848, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3351ac | 55 |
| expr_111 | ExprNode | (ram, 0xcc3850, 4) (ram, 0xcc3850, 4), (const, 0x6e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3351ac | 56 |
| expr_113 | ExprNode | (ram, 0xcc3850, 4) (ram, 0xcc3850, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3351ac | 57 |
| expr_115 | ExprNode | (ram, 0xcc3898, 8) (ram, 0xcc3898, 8), (const, 0x6e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3351ac | 58 |
| expr_117 | ExprNode | (ram, 0xcc3898, 8) (ram, 0xcc3898, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3351ac | 59 |
| expr_119 | ExprNode | (ram, 0xcc38a0, 4) (ram, 0xcc38a0, 4), (const, 0x6e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3351ac | 60 |
| expr_121 | ExprNode | (ram, 0xcc38a0, 4) (ram, 0xcc38a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3351ac | 61 |
| expr_123 | ExprNode | (ram, 0xcc3900, 8) (ram, 0xcc3900, 8), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3351ac | 62 |
| expr_125 | ExprNode | (ram, 0xcc3900, 8) (ram, 0xcc3900, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3351ac | 63 |
| expr_127 | ExprNode | (ram, 0xcc3908, 4) (ram, 0xcc3908, 4), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3351ac | 64 |
| expr_129 | ExprNode | (ram, 0xcc3908, 4) (ram, 0xcc3908, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3351ac | 65 |
| expr_131 | ExprNode | (ram, 0xcc3968, 8) (ram, 0xcc3968, 8), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3351ac | 66 |
| expr_133 | ExprNode | (ram, 0xcc3968, 8) (ram, 0xcc3968, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3351ac | 67 |
| expr_135 | ExprNode | (ram, 0xcc3970, 4) (ram, 0xcc3970, 4), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3351ac | 68 |
| expr_137 | ExprNode | (ram, 0xcc3970, 4) (ram, 0xcc3970, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3351ac | 69 |
| expr_139 | ExprNode | (ram, 0xcc39d0, 8) (ram, 0xcc39d0, 8), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3351ac | 70 |
| expr_141 | ExprNode | (ram, 0xcc39d0, 8) (ram, 0xcc39d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3351ac | 71 |
| expr_143 | ExprNode | (ram, 0xcc39d8, 4) (ram, 0xcc39d8, 4), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3351ac | 72 |
| expr_145 | ExprNode | (ram, 0xcc39d8, 4) (ram, 0xcc39d8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3351ac | 73 |
| expr_147 | ExprNode | (ram, 0xcc3a38, 8) (ram, 0xcc3a38, 8), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3351ac | 74 |
| expr_149 | ExprNode | (ram, 0xcc3a38, 8) (ram, 0xcc3a38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3351ac | 75 |
| expr_151 | ExprNode | (ram, 0xcc3a40, 4) (ram, 0xcc3a40, 4), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3351ac | 76 |
| expr_153 | ExprNode | (ram, 0xcc3a40, 4) (ram, 0xcc3a40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3351ac | 77 |
| expr_155 | ExprNode | (ram, 0xcc3aa0, 8) (ram, 0xcc3aa0, 8), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3351ac | 78 |
| expr_157 | ExprNode | (ram, 0xcc3aa0, 8) (ram, 0xcc3aa0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3351ac | 79 |
| expr_159 | ExprNode | (ram, 0xcc3aa8, 4) (ram, 0xcc3aa8, 4), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3351ac | 80 |
| expr_161 | ExprNode | (ram, 0xcc3aa8, 4) (ram, 0xcc3aa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3351ac | 81 |
| expr_163 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3351ac | 82 |
| expr_165 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3351ac | 83 |
| expr_167 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x5ed504, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3351ac | 84 |
| expr_169 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3351ac | 85 |
| expr_171 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335134 | (ram, 0xcc3848, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3848, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x335138 | (ram, 0xcc3850, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3850, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x33513c | (ram, 0x327570, 8)((unique, 0x1000003b, 8), (const, 0x3f800000, 4)) |  | (ram, 0x327570, 8), (unique, 0x1000003b, 8), (const, 0x3f800000, 4) | inferred |
| 3 | 0x33513c | (ram, 0xcc3848, 8) = indirect((ram, 0xcc3848, 8), (const, 0x23, 4)) | (ram, 0xcc3848, 8) | (ram, 0xcc3848, 8), (const, 0x23, 4) | inferred |
| 4 | 0x33513c | (ram, 0xcc3850, 4) = indirect((ram, 0xcc3850, 4), (const, 0x23, 4)) | (ram, 0xcc3850, 4) | (ram, 0xcc3850, 4), (const, 0x23, 4) | inferred |
| 5 | 0x33513c | (ram, 0xcc3898, 8) = indirect((ram, 0xcc3898, 8), (const, 0x23, 4)) | (ram, 0xcc3898, 8) | (ram, 0xcc3898, 8), (const, 0x23, 4) | inferred |
| 6 | 0x33513c | (ram, 0xcc38a0, 4) = indirect((ram, 0xcc38a0, 4), (const, 0x23, 4)) | (ram, 0xcc38a0, 4) | (ram, 0xcc38a0, 4), (const, 0x23, 4) | inferred |
| 7 | 0x33513c | (ram, 0xcc3900, 8) = indirect((ram, 0xcc3900, 8), (const, 0x23, 4)) | (ram, 0xcc3900, 8) | (ram, 0xcc3900, 8), (const, 0x23, 4) | inferred |
| 8 | 0x33513c | (ram, 0xcc3908, 4) = indirect((ram, 0xcc3908, 4), (const, 0x23, 4)) | (ram, 0xcc3908, 4) | (ram, 0xcc3908, 4), (const, 0x23, 4) | inferred |
| 9 | 0x33513c | (ram, 0xcc3968, 8) = indirect((ram, 0xcc3968, 8), (const, 0x23, 4)) | (ram, 0xcc3968, 8) | (ram, 0xcc3968, 8), (const, 0x23, 4) | inferred |
| 10 | 0x33513c | (ram, 0xcc3970, 4) = indirect((ram, 0xcc3970, 4), (const, 0x23, 4)) | (ram, 0xcc3970, 4) | (ram, 0xcc3970, 4), (const, 0x23, 4) | inferred |
| 11 | 0x33513c | (ram, 0xcc39d0, 8) = indirect((ram, 0xcc39d0, 8), (const, 0x23, 4)) | (ram, 0xcc39d0, 8) | (ram, 0xcc39d0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x33513c | (ram, 0xcc39d8, 4) = indirect((ram, 0xcc39d8, 4), (const, 0x23, 4)) | (ram, 0xcc39d8, 4) | (ram, 0xcc39d8, 4), (const, 0x23, 4) | inferred |
| 13 | 0x33513c | (ram, 0xcc3a38, 8) = indirect((ram, 0xcc3a38, 8), (const, 0x23, 4)) | (ram, 0xcc3a38, 8) | (ram, 0xcc3a38, 8), (const, 0x23, 4) | inferred |
| 14 | 0x33513c | (ram, 0xcc3a40, 4) = indirect((ram, 0xcc3a40, 4), (const, 0x23, 4)) | (ram, 0xcc3a40, 4) | (ram, 0xcc3a40, 4), (const, 0x23, 4) | inferred |
| 15 | 0x33513c | (ram, 0xcc3aa0, 8) = indirect((ram, 0xcc3aa0, 8), (const, 0x23, 4)) | (ram, 0xcc3aa0, 8) | (ram, 0xcc3aa0, 8), (const, 0x23, 4) | inferred |
| 16 | 0x33513c | (ram, 0xcc3aa8, 4) = indirect((ram, 0xcc3aa8, 4), (const, 0x23, 4)) | (ram, 0xcc3aa8, 4) | (ram, 0xcc3aa8, 4), (const, 0x23, 4) | inferred |
| 17 | 0x33513c | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x23, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x23, 4) | inferred |
| 18 | 0x33513c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3808, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xcc3808, 8) | inferred |
| 19 | 0x335158 | (ram, 0x326810, 8)((unique, 0x10000023, 8), (unique, 0x10000043, 8), (unique, 0x1000002b, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000023, 8), (unique, 0x10000043, 8... | inferred |
| 20 | 0x335158 | (ram, 0xcc3848, 8) = indirect((ram, 0xcc3848, 8), (const, 0x32, 4)) | (ram, 0xcc3848, 8) | (ram, 0xcc3848, 8), (const, 0x32, 4) | inferred |
| 21 | 0x335158 | (ram, 0xcc3850, 4) = indirect((ram, 0xcc3850, 4), (const, 0x32, 4)) | (ram, 0xcc3850, 4) | (ram, 0xcc3850, 4), (const, 0x32, 4) | inferred |
| 22 | 0x335158 | (ram, 0xcc3898, 8) = indirect((ram, 0xcc3898, 8), (const, 0x32, 4)) | (ram, 0xcc3898, 8) | (ram, 0xcc3898, 8), (const, 0x32, 4) | inferred |
| 23 | 0x335158 | (ram, 0xcc38a0, 4) = indirect((ram, 0xcc38a0, 4), (const, 0x32, 4)) | (ram, 0xcc38a0, 4) | (ram, 0xcc38a0, 4), (const, 0x32, 4) | inferred |
| 24 | 0x335158 | (ram, 0xcc3900, 8) = indirect((ram, 0xcc3900, 8), (const, 0x32, 4)) | (ram, 0xcc3900, 8) | (ram, 0xcc3900, 8), (const, 0x32, 4) | inferred |
| 25 | 0x335158 | (ram, 0xcc3908, 4) = indirect((ram, 0xcc3908, 4), (const, 0x32, 4)) | (ram, 0xcc3908, 4) | (ram, 0xcc3908, 4), (const, 0x32, 4) | inferred |
| 26 | 0x335158 | (ram, 0xcc3968, 8) = indirect((ram, 0xcc3968, 8), (const, 0x32, 4)) | (ram, 0xcc3968, 8) | (ram, 0xcc3968, 8), (const, 0x32, 4) | inferred |
| 27 | 0x335158 | (ram, 0xcc3970, 4) = indirect((ram, 0xcc3970, 4), (const, 0x32, 4)) | (ram, 0xcc3970, 4) | (ram, 0xcc3970, 4), (const, 0x32, 4) | inferred |
| 28 | 0x335158 | (ram, 0xcc39d0, 8) = indirect((ram, 0xcc39d0, 8), (const, 0x32, 4)) | (ram, 0xcc39d0, 8) | (ram, 0xcc39d0, 8), (const, 0x32, 4) | inferred |
| 29 | 0x335158 | (ram, 0xcc39d8, 4) = indirect((ram, 0xcc39d8, 4), (const, 0x32, 4)) | (ram, 0xcc39d8, 4) | (ram, 0xcc39d8, 4), (const, 0x32, 4) | inferred |
| 30 | 0x335158 | (ram, 0xcc3a38, 8) = indirect((ram, 0xcc3a38, 8), (const, 0x32, 4)) | (ram, 0xcc3a38, 8) | (ram, 0xcc3a38, 8), (const, 0x32, 4) | inferred |
| 31 | 0x335158 | (ram, 0xcc3a40, 4) = indirect((ram, 0xcc3a40, 4), (const, 0x32, 4)) | (ram, 0xcc3a40, 4) | (ram, 0xcc3a40, 4), (const, 0x32, 4) | inferred |
| 32 | 0x335158 | (ram, 0xcc3aa0, 8) = indirect((ram, 0xcc3aa0, 8), (const, 0x32, 4)) | (ram, 0xcc3aa0, 8) | (ram, 0xcc3aa0, 8), (const, 0x32, 4) | inferred |
| 33 | 0x335158 | (ram, 0xcc3aa8, 4) = indirect((ram, 0xcc3aa8, 4), (const, 0x32, 4)) | (ram, 0xcc3aa8, 4) | (ram, 0xcc3aa8, 4), (const, 0x32, 4) | inferred |
| 34 | 0x335158 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x32, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x32, 4) | inferred |
| 35 | 0x335158 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 36 | 0x335158 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 37 | 0x335158 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3808, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xcc3808, 8) | inferred |
| 38 | 0x335170 | (ram, 0xcc3898, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3898, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x335174 | (ram, 0xcc38a0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc38a0, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x335178 | (ram, 0xcc3900, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3900, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x33517c | (ram, 0xcc3908, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3908, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x335180 | (ram, 0xcc3968, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3968, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x335184 | (ram, 0xcc3970, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3970, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x335188 | (ram, 0xcc39d0, 8) = copy((const, 0x0, 8)) | (ram, 0xcc39d0, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x33518c | (ram, 0xcc39d8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc39d8, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x335190 | (ram, 0xcc3a38, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3a38, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x335194 | (ram, 0xcc3a40, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3a40, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x335198 | (ram, 0xcc3aa0, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3aa0, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x33519c | (ram, 0xcc3aa8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3aa8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x3351a0 | (ram, 0xcc3ac8, 8) = copy((const, 0x0, 8)) | (ram, 0xcc3ac8, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x3351ac | (ram, 0x326810, 8)((unique, 0x1000001b, 8), (unique, 0x1000004b, 8), (unique, 0x10000033, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000004b, 8... | inferred |
| 52 | 0x3351ac | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x3351ac | (ram, 0xcc3848, 8) = indirect((ram, 0xcc3848, 8), (const, 0x6e, 4)) | (ram, 0xcc3848, 8) | (ram, 0xcc3848, 8), (const, 0x6e, 4) | inferred |
| 54 | 0x3351ac | (ram, 0xcc3848, 8) = copy((ram, 0xcc3848, 8)) | (ram, 0xcc3848, 8) | (ram, 0xcc3848, 8) | inferred |
| 55 | 0x3351ac | (ram, 0xcc3850, 4) = indirect((ram, 0xcc3850, 4), (const, 0x6e, 4)) | (ram, 0xcc3850, 4) | (ram, 0xcc3850, 4), (const, 0x6e, 4) | inferred |
| 56 | 0x3351ac | (ram, 0xcc3850, 4) = copy((ram, 0xcc3850, 4)) | (ram, 0xcc3850, 4) | (ram, 0xcc3850, 4) | inferred |
| 57 | 0x3351ac | (ram, 0xcc3898, 8) = indirect((ram, 0xcc3898, 8), (const, 0x6e, 4)) | (ram, 0xcc3898, 8) | (ram, 0xcc3898, 8), (const, 0x6e, 4) | inferred |
| 58 | 0x3351ac | (ram, 0xcc3898, 8) = copy((ram, 0xcc3898, 8)) | (ram, 0xcc3898, 8) | (ram, 0xcc3898, 8) | inferred |
| 59 | 0x3351ac | (ram, 0xcc38a0, 4) = indirect((ram, 0xcc38a0, 4), (const, 0x6e, 4)) | (ram, 0xcc38a0, 4) | (ram, 0xcc38a0, 4), (const, 0x6e, 4) | inferred |
| 60 | 0x3351ac | (ram, 0xcc38a0, 4) = copy((ram, 0xcc38a0, 4)) | (ram, 0xcc38a0, 4) | (ram, 0xcc38a0, 4) | inferred |
| 61 | 0x3351ac | (ram, 0xcc3900, 8) = indirect((ram, 0xcc3900, 8), (const, 0x6e, 4)) | (ram, 0xcc3900, 8) | (ram, 0xcc3900, 8), (const, 0x6e, 4) | inferred |
| 62 | 0x3351ac | (ram, 0xcc3900, 8) = copy((ram, 0xcc3900, 8)) | (ram, 0xcc3900, 8) | (ram, 0xcc3900, 8) | inferred |
| 63 | 0x3351ac | (ram, 0xcc3908, 4) = indirect((ram, 0xcc3908, 4), (const, 0x6e, 4)) | (ram, 0xcc3908, 4) | (ram, 0xcc3908, 4), (const, 0x6e, 4) | inferred |
| 64 | 0x3351ac | (ram, 0xcc3908, 4) = copy((ram, 0xcc3908, 4)) | (ram, 0xcc3908, 4) | (ram, 0xcc3908, 4) | inferred |
| 65 | 0x3351ac | (ram, 0xcc3968, 8) = indirect((ram, 0xcc3968, 8), (const, 0x6e, 4)) | (ram, 0xcc3968, 8) | (ram, 0xcc3968, 8), (const, 0x6e, 4) | inferred |
| 66 | 0x3351ac | (ram, 0xcc3968, 8) = copy((ram, 0xcc3968, 8)) | (ram, 0xcc3968, 8) | (ram, 0xcc3968, 8) | inferred |
| 67 | 0x3351ac | (ram, 0xcc3970, 4) = indirect((ram, 0xcc3970, 4), (const, 0x6e, 4)) | (ram, 0xcc3970, 4) | (ram, 0xcc3970, 4), (const, 0x6e, 4) | inferred |
| 68 | 0x3351ac | (ram, 0xcc3970, 4) = copy((ram, 0xcc3970, 4)) | (ram, 0xcc3970, 4) | (ram, 0xcc3970, 4) | inferred |
| 69 | 0x3351ac | (ram, 0xcc39d0, 8) = indirect((ram, 0xcc39d0, 8), (const, 0x6e, 4)) | (ram, 0xcc39d0, 8) | (ram, 0xcc39d0, 8), (const, 0x6e, 4) | inferred |
| 70 | 0x3351ac | (ram, 0xcc39d0, 8) = copy((ram, 0xcc39d0, 8)) | (ram, 0xcc39d0, 8) | (ram, 0xcc39d0, 8) | inferred |
| 71 | 0x3351ac | (ram, 0xcc39d8, 4) = indirect((ram, 0xcc39d8, 4), (const, 0x6e, 4)) | (ram, 0xcc39d8, 4) | (ram, 0xcc39d8, 4), (const, 0x6e, 4) | inferred |
| 72 | 0x3351ac | (ram, 0xcc39d8, 4) = copy((ram, 0xcc39d8, 4)) | (ram, 0xcc39d8, 4) | (ram, 0xcc39d8, 4) | inferred |
| 73 | 0x3351ac | (ram, 0xcc3a38, 8) = indirect((ram, 0xcc3a38, 8), (const, 0x6e, 4)) | (ram, 0xcc3a38, 8) | (ram, 0xcc3a38, 8), (const, 0x6e, 4) | inferred |
| 74 | 0x3351ac | (ram, 0xcc3a38, 8) = copy((ram, 0xcc3a38, 8)) | (ram, 0xcc3a38, 8) | (ram, 0xcc3a38, 8) | inferred |
| 75 | 0x3351ac | (ram, 0xcc3a40, 4) = indirect((ram, 0xcc3a40, 4), (const, 0x6e, 4)) | (ram, 0xcc3a40, 4) | (ram, 0xcc3a40, 4), (const, 0x6e, 4) | inferred |
| 76 | 0x3351ac | (ram, 0xcc3a40, 4) = copy((ram, 0xcc3a40, 4)) | (ram, 0xcc3a40, 4) | (ram, 0xcc3a40, 4) | inferred |
| 77 | 0x3351ac | (ram, 0xcc3aa0, 8) = indirect((ram, 0xcc3aa0, 8), (const, 0x6e, 4)) | (ram, 0xcc3aa0, 8) | (ram, 0xcc3aa0, 8), (const, 0x6e, 4) | inferred |
| 78 | 0x3351ac | (ram, 0xcc3aa0, 8) = copy((ram, 0xcc3aa0, 8)) | (ram, 0xcc3aa0, 8) | (ram, 0xcc3aa0, 8) | inferred |
| 79 | 0x3351ac | (ram, 0xcc3aa8, 4) = indirect((ram, 0xcc3aa8, 4), (const, 0x6e, 4)) | (ram, 0xcc3aa8, 4) | (ram, 0xcc3aa8, 4), (const, 0x6e, 4) | inferred |
| 80 | 0x3351ac | (ram, 0xcc3aa8, 4) = copy((ram, 0xcc3aa8, 4)) | (ram, 0xcc3aa8, 4) | (ram, 0xcc3aa8, 4) | inferred |
| 81 | 0x3351ac | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x6e, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x6e, 4) | inferred |
| 82 | 0x3351ac | (ram, 0xcc3ac8, 8) = copy((ram, 0xcc3ac8, 8)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8) | inferred |
| 83 | 0x3351ac | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x5ed504, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x5ed504, 8) | inferred |
| 84 | 0x3351ac | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 85 | 0x3351ac | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335118\n0x3351ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335118 | 0x3351ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335118\n0x3351af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335118 | 0x3351af | 38 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327570, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Placeable_cpp["_GLOBAL__sub_I_Placeable.cpp"]
    SetScale_callee["SetScale"]
    _GLOBAL__sub_I_Placeable_cpp -->|"call"| SetScale_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Placeable_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Placeable_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CMatrix` | `0x327570` | `0x33513c` | No | Yes | SetScale |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335158` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3351ac` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b80` | — | — | DATA | No | Yes |
| `0x8669d0` | — | — | INDIRECTION | No | Yes |
| `0x8d2468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_Placeable.cpp | — | WRITE | Yes | Yes |
