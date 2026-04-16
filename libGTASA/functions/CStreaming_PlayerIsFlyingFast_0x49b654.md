# Function: `PlayerIsFlyingFast`

> **Qualified Name:** `CStreaming::PlayerIsFlyingFast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b654` |
| **Signature** | `bool PlayerIsFlyingFast(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x49b654` .. `0x49b6c3` |

## Function Metadata

**Comment:**

streaming.cpp:6204
DWARF DIE: 48f3d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b654
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool PlayerIsFlyingFast(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:6204
   DWARF DIE: 48f3d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::PlayerIsFlyingFast(void)

{
  CVehicle *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: CVehicle * pVeh@[???] */
  pCVar1 = FindPlayerVehicle(-1,false);
  if (pCVar1 != (CVehicle *)0x0) {
    if (pCVar1->m_vehicleType == 4) {
      return true;
    }
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if ((pCVar1->m_vehicleType == 3) &&
       (fVar3 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar2 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       0.1 < SQRT(fVar2 * fVar2 + fVar3 * fVar3))) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x49b668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x49b668` | **CBRANCH** | `` | `(ram, 0x49b6ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x49b66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x49b66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49b670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x49b674` | **CBRANCH** | `` | `(ram, 0x49b6b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x49b678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 8 | `0x49b67c` | **CBRANCH** | `` | `(ram, 0x49b6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x49b680` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 10 | `0x49b680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x49b680` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49b680` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49b680` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49b680` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49b680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000025, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49b680` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49b680` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49b680` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49b68c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x49b690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x49b690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x49b694` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 23 | `0x49b69c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 24 | `0x49b69c` | **CBRANCH** | `` | `(ram, 0x49b6ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x49b6a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x49b6a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x49b6b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x49b6b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x49b6c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x49b6c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 41 | 64 | 23 |
| fVar2 | (register, 0x5000, 4) | ? | — | 47 | 59 | 12 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 222 | 211 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b654 | — |
| block_1 | BlockNode | B1 | 0x49b66c | — |
| block_2 | BlockNode | B2 | 0x49b6b8 | — |
| block_3 | BlockNode | B3 | 0x49b678 | — |
| block_4 | BlockNode | B4 | 0x49b680 | — |
| block_5 | BlockNode | B5 | 0x49b6a0 | — |
| block_6 | BlockNode | B6 | 0x49b6ac | — |
| stmt_0 | StmtNode | call | 0x49b664 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x49b668 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x49b668 | 2 |
| expr_5 | ExprNode | None (ram, 0x49b6ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x49b66c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49b66c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49b670 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x49b674 | 6 |
| expr_13 | ExprNode | None (ram, 0x49b6b8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b678 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x49b67c | 8 |
| expr_17 | ExprNode | None (ram, 0x49b6ac, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x49b680 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_20 | StmtNode | load | 0x49b680 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b680 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b680 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b680 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b680 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49b680 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000025, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b680 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49b680 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b680 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006d, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49b68c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b690 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49b690 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b694 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b69c | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x49b69c | 24 |
| expr_49 | ExprNode | None (ram, 0x49b6ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | return | 0x49b6a8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x49b6a8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | return | 0x49b6b4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x49b6b4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | return | 0x49b6c0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b6c0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b664 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x49b668 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49b668 | if ((unique, 0x31600, 1)) goto (ram, 0x49b6ac, 1) |  | (ram, 0x49b6ac, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x49b66c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x49b66c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 5 | 0x49b670 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 6 | 0x49b674 | if ((register, 0x108, 1)) goto (ram, 0x49b6b8, 1) |  | (ram, 0x49b6b8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x49b678 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 8 | 0x49b67c | if ((register, 0x108, 1)) goto (ram, 0x49b6ac, 1) |  | (ram, 0x49b6ac, 1), (register, 0x108, 1) | inferred |
| 9 | 0x49b680 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 10 | 0x49b680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x49b680 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49b680 | (unique, 0x10000035, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49b680 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49b680 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49b680 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000025, 8), (const, 0x68, 8) | inferred |
| 16 | 0x49b680 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x68, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x68, 8) | inferred |
| 17 | 0x49b680 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49b680 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006d, 8), (const, 0x4, 8) | inferred |
| 19 | 0x49b68c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x49b690 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x49b690 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x49b694 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x49b69c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x49b69c | if ((unique, 0x2b00, 1)) goto (ram, 0x49b6ac, 1) |  | (ram, 0x49b6ac, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x49b6a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x49b6a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x49b6b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x49b6b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x49b6c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x49b6c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49b654\n0x49b668"]
    BB1["Block 1\n0x49b66c\n0x49b674"]
    BB2["Block 2\n0x49b6b8\n0x49b6c0"]
    BB3["Block 3\n0x49b678\n0x49b67c"]
    BB4["Block 4\n0x49b680\n0x49b69c"]
    BB5["Block 5\n0x49b6a0\n0x49b6a8"]
    BB6["Block 6\n0x49b6ac\n0x49b6b4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b654 | 0x49b668 | 0 | 2 |
| 1 | 0x49b66c | 0x49b674 | 1 | 2 |
| 2 | 0x49b6b8 | 0x49b6c0 | 1 | 0 |
| 3 | 0x49b678 | 0x49b67c | 1 | 2 |
| 4 | 0x49b680 | 0x49b69c | 1 | 2 |
| 5 | 0x49b6a0 | 0x49b6a8 | 1 | 0 |
| 6 | 0x49b6ac | 0x49b6b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49b654\n0x49b66b"]
    BB1["Block 1\n0x49b66c\n0x49b677"]
    BB2["Block 2\n0x49b678\n0x49b67f"]
    BB3["Block 3\n0x49b680\n0x49b69f"]
    BB4["Block 4\n0x49b6a0\n0x49b6ab"]
    BB5["Block 5\n0x49b6ac\n0x49b6b7"]
    BB6["Block 6\n0x49b6b8\n0x49b6c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b654 | 0x49b66b | 6 |
| 1 | 0x49b66c | 0x49b677 | 3 |
| 2 | 0x49b678 | 0x49b67f | 2 |
| 3 | 0x49b680 | 0x49b69f | 8 |
| 4 | 0x49b6a0 | 0x49b6ab | 3 |
| 5 | 0x49b6ac | 0x49b6b7 | 3 |
| 6 | 0x49b6b8 | 0x49b6c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlayerIsFlyingFast["PlayerIsFlyingFast"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PlayerIsFlyingFast -->|"call"| FindPlayerVehicle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x49b664` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870cc8` | — | — | INDIRECTION | No | Yes |
| `0x8b0b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CStreaming::PlayerIsFlyingFast | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

