# Function: `IsPedPointerValid_NotInWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69df04` |
| **Signature** | `bool IsPedPointerValid_NotInWorld(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x69df04` .. `0x69df63` |

## Function Metadata

**Comment:**

Ped.cpp:8509
DWARF DIE: d59487
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69df04
 * Signature: bool IsPedPointerValid_NotInWorld(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8509
   DWARF DIE: d59487
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsPedPointerValid_NotInWorld(CPed *pPed)

{
  int iVar1;
  
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CPed,_CCopPed> * this, CPed * pPtr)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pPed - (long)CPools::ms_pPedPool->m_aStorage >> 3) * 0x39409d09;
  if (iVar1 < 0) {
    return false;
  }
  if (iVar1 < CPools::ms_pPedPool->m_nSize) {
                    /* Begin: inline bool GetIsFree(CPool<CPed,_CCopPed> * this, int32 index) */
    return -1 < (char)CPools::ms_pPedPool->m_aFlags[iVar1];
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69df20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x69df20` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69df24` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000035, 8), (unique, 0x1000003d, 8)` | Integer subtraction |
| 3 | `0x69df24` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x69df24` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5 | `0x69df28` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 6 | `0x69df2c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000014, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 7 | `0x69df30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x69df30` | **CBRANCH** | `` | `(ram, 0x69df54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69df30` | **SUBPIECE** | `(unique, 0x10000014, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x69df34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x69df34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69df3c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x69df3c` | **CBRANCH** | `` | `(ram, 0x69df5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69df40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69df40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69df44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x69df44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69df44` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x69df48` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000045, 1)` | Signed integer less-than (<) |
| 20 | `0x69df48` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x69df50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x69df50` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x107, 1)` | Direct copy/assignment of a value |
| 23 | `0x69df50` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 24 | `0x69df58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x69df58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x69df58` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 27 | `0x69df60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x69df60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x69df60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | ? | — | 16 | 39 | 23 |
| pPed | (register, 0x4000, 8) | ? | — | 100 | 100 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69df04 | — |
| block_1 | BlockNode | B1 | 0x69df54 | — |
| block_2 | BlockNode | B2 | 0x69df34 | — |
| block_3 | BlockNode | B3 | 0x69df5c | — |
| block_4 | BlockNode | B4 | 0x69df40 | — |
| stmt_0 | StmtNode | load | 0x69df20 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69df20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69df24 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69df24 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69df24 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69df28 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69df2c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x10000014, 4), (const, 0x39409d09, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69df30 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x69df30 | 8 |
| expr_17 | ExprNode | None (ram, 0x69df54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69df30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000014, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x69df34 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69df34 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69df3c | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x69df3c | 13 |
| expr_27 | ExprNode | None (ram, 0x69df5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69df40 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69df40 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69df44 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69df44 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x69df44 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69df48 | 19 |
| expr_39 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000045, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x69df48 | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | return | 0x69df50 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69df50 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x107, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69df50 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_48 | StmtNode | return | 0x69df58 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x69df58 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x69df58 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x69df60 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x69df60 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x69df60 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69df20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x69df20 | (unique, 0x1000001d, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69df24 | (register, 0x4048, 8) = (unique, 0x10000035, 8) - (unique, 0x1000003d, 8) | (register, 0x4048, 8) | (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | exact |
| 3 | 0x69df24 | (unique, 0x10000035, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x69df24 | (unique, 0x1000003d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000003d, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x69df28 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 6 | 0x69df2c | (register, 0x4048, 4) = int_mult((unique, 0x10000014, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x10000014, 4), (const, 0x39409d09, 4) | inferred |
| 7 | 0x69df30 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 8 | 0x69df30 | if ((unique, 0x30c00, 1)) goto (ram, 0x69df54, 1) |  | (ram, 0x69df54, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x69df30 | (unique, 0x10000014, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000014, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 10 | 0x69df34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x69df34 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 12 | 0x69df3c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x69df3c | if ((unique, 0x2b00, 1)) goto (ram, 0x69df5c, 1) |  | (ram, 0x69df5c, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x69df40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69df40 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x69df44 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x69df44 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 18 | 0x69df44 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x69df48 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000045, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000045, 1) | inferred |
| 20 | 0x69df48 | (unique, 0x10000045, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000045, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x69df50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x69df50 | (register, 0x4000, 1) = copy((register, 0x107, 1)) | (register, 0x4000, 1) | (register, 0x107, 1) | inferred |
| 23 | 0x69df50 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 24 | 0x69df58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x69df58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x69df58 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 27 | 0x69df60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x69df60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x69df60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69df04\n0x69df30"]
    BB1["Block 1\n0x69df54\n0x69df58"]
    BB2["Block 2\n0x69df34\n0x69df3c"]
    BB3["Block 3\n0x69df5c\n0x69df60"]
    BB4["Block 4\n0x69df40\n0x69df50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69df04 | 0x69df30 | 0 | 2 |
| 1 | 0x69df54 | 0x69df58 | 1 | 0 |
| 2 | 0x69df34 | 0x69df3c | 1 | 2 |
| 3 | 0x69df5c | 0x69df60 | 1 | 0 |
| 4 | 0x69df40 | 0x69df50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69df04\n0x69df33"]
    BB1["Block 1\n0x69df34\n0x69df3f"]
    BB2["Block 2\n0x69df40\n0x69df53"]
    BB3["Block 3\n0x69df54\n0x69df5b"]
    BB4["Block 4\n0x69df5c\n0x69df63"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69df04 | 0x69df33 | 12 |
| 1 | 0x69df34 | 0x69df3f | 3 |
| 2 | 0x69df40 | 0x69df53 | 5 |
| 3 | 0x69df54 | 0x69df5b | 2 |
| 4 | 0x69df5c | 0x69df63 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cdb8` | — | — | INDIRECTION | No | Yes |
| `0x8e2c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | IsPedPointerValid_NotInWorld | — | DATA | Yes | Yes |
