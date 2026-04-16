# Function: `_GLOBAL__sub_I_osw.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339f24` |
| **Signature** | `void _GLOBAL__sub_I_osw.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x339f24` .. `0x339f67` |

## Function Metadata

**Comment:**

DWARF DIE: 1354d26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339f24
 * Signature: void _GLOBAL__sub_I_osw.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1354d26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_osw_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CJoySticks(CJoySticks * this)
                       Begin: inline void ClearJoyInfo(CJoySticks * this, int JoyNumber) */
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CMatrix(CMatrix * this) */
  AllValidWinJoys.JoyStickNum[0].bZRotPresent = false;
  AllValidWinJoys.JoyStickNum[0].bJoyAttachedToPort = false;
  AllValidWinJoys.JoyStickNum[0].bZAxisPresent = false;
  AllValidWinJoys.JoyStickNum[0].wDeviceID = 0;
  AllValidWinJoys.JoyStickNum[1].bZRotPresent = false;
  AllValidWinJoys.JoyStickNum[1].bJoyAttachedToPort = false;
  AllValidWinJoys.JoyStickNum[1].bZAxisPresent = false;
  AllValidWinJoys.JoyStickNum[1].wDeviceID = 0;
  MarketingCamBaseRotation.m_pRwMat = (RwMatrix *)0x0;
  MarketingCamBaseRotation.m_owner = 0;
  __cxa_atexit(CMatrix::~CMatrix,&MarketingCamBaseRotation,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339f44` | **COPY** | `(ram, 0xe3d64a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x339f48` | **PIECE** | `(ram, 0xe3d648, 2)` | `(ram, 0xe3d649, 1), (ram, 0xe3d648, 1)` | Concatenate two values into a larger one |
| 2 | `0x339f48` | **COPY** | `(ram, 0xe3d648, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x339f48` | **COPY** | `(ram, 0xe3d649, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x339f4c` | **COPY** | `(ram, 0xe3d644, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x339f50` | **COPY** | `(ram, 0xe3d65a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x339f54` | **PIECE** | `(ram, 0xe3d658, 2)` | `(ram, 0xe3d659, 1), (ram, 0xe3d658, 1)` | Concatenate two values into a larger one |
| 7 | `0x339f54` | **COPY** | `(ram, 0xe3d658, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x339f54` | **COPY** | `(ram, 0xe3d659, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x339f58` | **COPY** | `(ram, 0xe3d654, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x339f5c` | **COPY** | `(ram, 0xe3d6f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x339f60` | **COPY** | `(ram, 0xe3d700, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x339f64` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 13 | `0x339f64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d644, 4)` | `(ram, 0xe3d644, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x339f64` | **COPY** | `(ram, 0xe3d644, 4)` | `(ram, 0xe3d644, 4)` | Direct copy/assignment of a value |
| 16 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d648, 2)` | `(ram, 0xe3d648, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x339f64` | **COPY** | `(ram, 0xe3d648, 2)` | `(ram, 0xe3d648, 2)` | Direct copy/assignment of a value |
| 18 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d64a, 1)` | `(ram, 0xe3d64a, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x339f64` | **COPY** | `(ram, 0xe3d64a, 1)` | `(ram, 0xe3d64a, 1)` | Direct copy/assignment of a value |
| 20 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d654, 4)` | `(ram, 0xe3d654, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x339f64` | **COPY** | `(ram, 0xe3d654, 4)` | `(ram, 0xe3d654, 4)` | Direct copy/assignment of a value |
| 22 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d658, 2)` | `(ram, 0xe3d658, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x339f64` | **COPY** | `(ram, 0xe3d658, 2)` | `(ram, 0xe3d658, 2)` | Direct copy/assignment of a value |
| 24 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d65a, 1)` | `(ram, 0xe3d65a, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x339f64` | **COPY** | `(ram, 0xe3d65a, 1)` | `(ram, 0xe3d65a, 1)` | Direct copy/assignment of a value |
| 26 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d6f8, 8)` | `(ram, 0xe3d6f8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x339f64` | **COPY** | `(ram, 0xe3d6f8, 8)` | `(ram, 0xe3d6f8, 8)` | Direct copy/assignment of a value |
| 28 | `0x339f64` | **INDIRECT** | `(ram, 0xe3d700, 4)` | `(ram, 0xe3d700, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x339f64` | **COPY** | `(ram, 0xe3d700, 4)` | `(ram, 0xe3d700, 4)` | Direct copy/assignment of a value |
| 30 | `0x339f64` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x339f64` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x339f64` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xe3d6b8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339f24 | — |
| stmt_0 | StmtNode | assignment | 0x339f44 | 0 |
| expr_1 | ExprNode | (ram, 0xe3d64a, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x339f48 | 1 |
| expr_3 | ExprNode | (ram, 0xe3d648, 2) (ram, 0xe3d649, 1), (ram, 0xe3d648, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x339f48 | 2 |
| expr_5 | ExprNode | (ram, 0xe3d648, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x339f48 | 3 |
| expr_7 | ExprNode | (ram, 0xe3d649, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x339f4c | 4 |
| expr_9 | ExprNode | (ram, 0xe3d644, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x339f50 | 5 |
| expr_11 | ExprNode | (ram, 0xe3d65a, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x339f54 | 6 |
| expr_13 | ExprNode | (ram, 0xe3d658, 2) (ram, 0xe3d659, 1), (ram, 0xe3d658, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x339f54 | 7 |
| expr_15 | ExprNode | (ram, 0xe3d658, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x339f54 | 8 |
| expr_17 | ExprNode | (ram, 0xe3d659, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x339f58 | 9 |
| expr_19 | ExprNode | (ram, 0xe3d654, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x339f5c | 10 |
| expr_21 | ExprNode | (ram, 0xe3d6f8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x339f60 | 11 |
| expr_23 | ExprNode | (ram, 0xe3d700, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x339f64 | 12 |
| expr_25 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_26 | StmtNode | return | 0x339f64 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339f64 | 14 |
| expr_29 | ExprNode | (ram, 0xe3d644, 4) (ram, 0xe3d644, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x339f64 | 15 |
| expr_31 | ExprNode | (ram, 0xe3d644, 4) (ram, 0xe3d644, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x339f64 | 16 |
| expr_33 | ExprNode | (ram, 0xe3d648, 2) (ram, 0xe3d648, 2), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x339f64 | 17 |
| expr_35 | ExprNode | (ram, 0xe3d648, 2) (ram, 0xe3d648, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x339f64 | 18 |
| expr_37 | ExprNode | (ram, 0xe3d64a, 1) (ram, 0xe3d64a, 1), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x339f64 | 19 |
| expr_39 | ExprNode | (ram, 0xe3d64a, 1) (ram, 0xe3d64a, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x339f64 | 20 |
| expr_41 | ExprNode | (ram, 0xe3d654, 4) (ram, 0xe3d654, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x339f64 | 21 |
| expr_43 | ExprNode | (ram, 0xe3d654, 4) (ram, 0xe3d654, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x339f64 | 22 |
| expr_45 | ExprNode | (ram, 0xe3d658, 2) (ram, 0xe3d658, 2), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x339f64 | 23 |
| expr_47 | ExprNode | (ram, 0xe3d658, 2) (ram, 0xe3d658, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x339f64 | 24 |
| expr_49 | ExprNode | (ram, 0xe3d65a, 1) (ram, 0xe3d65a, 1), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x339f64 | 25 |
| expr_51 | ExprNode | (ram, 0xe3d65a, 1) (ram, 0xe3d65a, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x339f64 | 26 |
| expr_53 | ExprNode | (ram, 0xe3d6f8, 8) (ram, 0xe3d6f8, 8), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x339f64 | 27 |
| expr_55 | ExprNode | (ram, 0xe3d6f8, 8) (ram, 0xe3d6f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x339f64 | 28 |
| expr_57 | ExprNode | (ram, 0xe3d700, 4) (ram, 0xe3d700, 4), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x339f64 | 29 |
| expr_59 | ExprNode | (ram, 0xe3d700, 4) (ram, 0xe3d700, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x339f64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x339f64 | 31 |
| expr_63 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x339f64 | 32 |
| expr_65 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xe3d6b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339f44 | (ram, 0xe3d64a, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d64a, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x339f48 | (ram, 0xe3d648, 2) = piece((ram, 0xe3d649, 1), (ram, 0xe3d648, 1)) | (ram, 0xe3d648, 2) | (ram, 0xe3d649, 1), (ram, 0xe3d648, 1) | inferred |
| 2 | 0x339f48 | (ram, 0xe3d648, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d648, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x339f48 | (ram, 0xe3d649, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d649, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x339f4c | (ram, 0xe3d644, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d644, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x339f50 | (ram, 0xe3d65a, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d65a, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x339f54 | (ram, 0xe3d658, 2) = piece((ram, 0xe3d659, 1), (ram, 0xe3d658, 1)) | (ram, 0xe3d658, 2) | (ram, 0xe3d659, 1), (ram, 0xe3d658, 1) | inferred |
| 7 | 0x339f54 | (ram, 0xe3d658, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d658, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x339f54 | (ram, 0xe3d659, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d659, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x339f58 | (ram, 0xe3d654, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d654, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x339f5c | (ram, 0xe3d6f8, 8) = copy((const, 0x0, 8)) | (ram, 0xe3d6f8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x339f60 | (ram, 0xe3d700, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d700, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x339f64 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 13 | 0x339f64 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x339f64 | (ram, 0xe3d644, 4) = indirect((ram, 0xe3d644, 4), (const, 0x2d, 4)) | (ram, 0xe3d644, 4) | (ram, 0xe3d644, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x339f64 | (ram, 0xe3d644, 4) = copy((ram, 0xe3d644, 4)) | (ram, 0xe3d644, 4) | (ram, 0xe3d644, 4) | inferred |
| 16 | 0x339f64 | (ram, 0xe3d648, 2) = indirect((ram, 0xe3d648, 2), (const, 0x2d, 4)) | (ram, 0xe3d648, 2) | (ram, 0xe3d648, 2), (const, 0x2d, 4) | inferred |
| 17 | 0x339f64 | (ram, 0xe3d648, 2) = copy((ram, 0xe3d648, 2)) | (ram, 0xe3d648, 2) | (ram, 0xe3d648, 2) | inferred |
| 18 | 0x339f64 | (ram, 0xe3d64a, 1) = indirect((ram, 0xe3d64a, 1), (const, 0x2d, 4)) | (ram, 0xe3d64a, 1) | (ram, 0xe3d64a, 1), (const, 0x2d, 4) | inferred |
| 19 | 0x339f64 | (ram, 0xe3d64a, 1) = copy((ram, 0xe3d64a, 1)) | (ram, 0xe3d64a, 1) | (ram, 0xe3d64a, 1) | inferred |
| 20 | 0x339f64 | (ram, 0xe3d654, 4) = indirect((ram, 0xe3d654, 4), (const, 0x2d, 4)) | (ram, 0xe3d654, 4) | (ram, 0xe3d654, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x339f64 | (ram, 0xe3d654, 4) = copy((ram, 0xe3d654, 4)) | (ram, 0xe3d654, 4) | (ram, 0xe3d654, 4) | inferred |
| 22 | 0x339f64 | (ram, 0xe3d658, 2) = indirect((ram, 0xe3d658, 2), (const, 0x2d, 4)) | (ram, 0xe3d658, 2) | (ram, 0xe3d658, 2), (const, 0x2d, 4) | inferred |
| 23 | 0x339f64 | (ram, 0xe3d658, 2) = copy((ram, 0xe3d658, 2)) | (ram, 0xe3d658, 2) | (ram, 0xe3d658, 2) | inferred |
| 24 | 0x339f64 | (ram, 0xe3d65a, 1) = indirect((ram, 0xe3d65a, 1), (const, 0x2d, 4)) | (ram, 0xe3d65a, 1) | (ram, 0xe3d65a, 1), (const, 0x2d, 4) | inferred |
| 25 | 0x339f64 | (ram, 0xe3d65a, 1) = copy((ram, 0xe3d65a, 1)) | (ram, 0xe3d65a, 1) | (ram, 0xe3d65a, 1) | inferred |
| 26 | 0x339f64 | (ram, 0xe3d6f8, 8) = indirect((ram, 0xe3d6f8, 8), (const, 0x2d, 4)) | (ram, 0xe3d6f8, 8) | (ram, 0xe3d6f8, 8), (const, 0x2d, 4) | inferred |
| 27 | 0x339f64 | (ram, 0xe3d6f8, 8) = copy((ram, 0xe3d6f8, 8)) | (ram, 0xe3d6f8, 8) | (ram, 0xe3d6f8, 8) | inferred |
| 28 | 0x339f64 | (ram, 0xe3d700, 4) = indirect((ram, 0xe3d700, 4), (const, 0x2d, 4)) | (ram, 0xe3d700, 4) | (ram, 0xe3d700, 4), (const, 0x2d, 4) | inferred |
| 29 | 0x339f64 | (ram, 0xe3d700, 4) = copy((ram, 0xe3d700, 4)) | (ram, 0xe3d700, 4) | (ram, 0xe3d700, 4) | inferred |
| 30 | 0x339f64 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 31 | 0x339f64 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 32 | 0x339f64 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d6b8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xe3d6b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339f24\n0x339f64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339f24 | 0x339f64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339f24\n0x339f67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339f24 | 0x339f67 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_osw_cpp["_GLOBAL__sub_I_osw.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_osw_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339f64` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921df0` | — | — | DATA | No | Yes |
| `0x866d18` | — | — | INDIRECTION | No | Yes |
| `0x910dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | _GLOBAL__sub_I_osw.cpp | — | DATA | Yes | Yes |
