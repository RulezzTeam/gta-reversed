# Function: `IsBuildingPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ac18` |
| **Signature** | `bool IsBuildingPointerValid(CBuilding * pBuilding)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x43ac18` .. `0x43ac6b` |

## Function Metadata

**Comment:**

Building.cpp:94
DWARF DIE: 269f90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ac18
 * Signature: bool IsBuildingPointerValid(CBuilding * pBuilding)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CBuilding * | CBuilding
 */

/* Building.cpp:94
   DWARF DIE: 269f90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsBuildingPointerValid(CBuilding *pBuilding)

{
  int iVar1;
  
  if (pBuilding != (CBuilding *)0x0) {
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CBuilding,_CBuilding> * this, CBuilding *
                       pPtr)
                       Unresolved local var: int32 index@[???] */
    iVar1 = (int)((long)pBuilding - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) * -0x55555555;
    if ((-1 < iVar1) && (iVar1 < CPools::ms_pBuildingPool->m_nSize)) {
                    /* Begin: inline bool GetIsFree(CPool<CBuilding,_CBuilding> * this, int32 index)
                        */
      return -1 < (char)CPools::ms_pBuildingPool->m_aFlags[iVar1];
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ac18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x43ac18` | **CBRANCH** | `` | `(ram, 0x43ac64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x43ac30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 3 | `0x43ac30` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43ac34` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000003f, 8), (unique, 0x10000047, 8)` | Integer subtraction |
| 5 | `0x43ac34` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x43ac34` | **CAST** | `(unique, 0x10000047, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 7 | `0x43ac38` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 8 | `0x43ac3c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000014, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 9 | `0x43ac40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 10 | `0x43ac40` | **CBRANCH** | `` | `(ram, 0x43ac64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x43ac40` | **SUBPIECE** | `(unique, 0x10000014, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x43ac44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x43ac44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43ac4c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x43ac4c` | **CBRANCH** | `` | `(ram, 0x43ac64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x43ac50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x43ac50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43ac54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x43ac54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x43ac54` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x43ac58` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x1000004f, 1)` | Signed integer less-than (<) |
| 22 | `0x43ac58` | **CAST** | `(unique, 0x1000004f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x43ac60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x43ac60` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x107, 1)` | Direct copy/assignment of a value |
| 25 | `0x43ac60` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 26 | `0x43ac68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x43ac68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x43ac68` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | ? | — | 15 | 38 | 23 |
| pBuilding | (register, 0x4000, 8) | ? | — | 0 | 119 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuilding | CBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ac18 | — |
| block_1 | BlockNode | B1 | 0x43ac1c | — |
| block_2 | BlockNode | B2 | 0x43ac44 | — |
| block_3 | BlockNode | B3 | 0x43ac64 | — |
| block_4 | BlockNode | B4 | 0x43ac50 | — |
| stmt_0 | StmtNode | assignment | 0x43ac18 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x43ac18 | 1 |
| expr_3 | ExprNode | None (ram, 0x43ac64, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x43ac30 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43ac30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (ram, 0xcc3bc8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43ac34 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003f, 8), (unique, 0x10000047, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43ac34 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43ac34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43ac38 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43ac3c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x10000014, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43ac40 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x43ac40 | 10 |
| expr_21 | ExprNode | None (ram, 0x43ac64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x43ac40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000014, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x43ac44 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43ac44 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43ac4c | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x43ac4c | 15 |
| expr_31 | ExprNode | None (ram, 0x43ac64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x43ac50 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43ac50 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43ac54 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43ac54 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x43ac54 | 20 |
| expr_41 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43ac58 | 21 |
| expr_43 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x43ac58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | return | 0x43ac60 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x43ac60 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x107, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x43ac60 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x43ac68 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x43ac68 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x43ac68 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ac18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x43ac18 | if ((unique, 0x31600, 1)) goto (ram, 0x43ac64, 1) |  | (ram, 0x43ac64, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x43ac30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 3 | 0x43ac30 | (unique, 0x10000027, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (ram, 0xcc3bc8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43ac34 | (register, 0x4048, 8) = (unique, 0x1000003f, 8) - (unique, 0x10000047, 8) | (register, 0x4048, 8) | (unique, 0x1000003f, 8), (unique, 0x10000047, 8) | exact |
| 5 | 0x43ac34 | (unique, 0x1000003f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x43ac34 | (unique, 0x10000047, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000047, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x43ac38 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 8 | 0x43ac3c | (register, 0x4048, 4) = int_mult((unique, 0x10000014, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000014, 4), (const, 0xaaaaaaab, 4) | inferred |
| 9 | 0x43ac40 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4048, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x43ac40 | if ((unique, 0x30c00, 1)) goto (ram, 0x43ac64, 1) |  | (ram, 0x43ac64, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x43ac40 | (unique, 0x10000014, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000014, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 12 | 0x43ac44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x43ac44 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 14 | 0x43ac4c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x43ac4c | if ((unique, 0x2b00, 1)) goto (ram, 0x43ac64, 1) |  | (ram, 0x43ac64, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x43ac50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x43ac50 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x43ac54 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 19 | 0x43ac54 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 20 | 0x43ac54 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x43ac58 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x1000004f, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x1000004f, 1) | inferred |
| 22 | 0x43ac58 | (unique, 0x1000004f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000004f, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x43ac60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x43ac60 | (register, 0x4000, 1) = copy((register, 0x107, 1)) | (register, 0x4000, 1) | (register, 0x107, 1) | inferred |
| 25 | 0x43ac60 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 26 | 0x43ac68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x43ac68 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x43ac68 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43ac18\n0x43ac18"]
    BB1["Block 1\n0x43ac1c\n0x43ac40"]
    BB2["Block 2\n0x43ac44\n0x43ac4c"]
    BB3["Block 3\n0x43ac64\n0x43ac68"]
    BB4["Block 4\n0x43ac50\n0x43ac60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ac18 | 0x43ac18 | 0 | 2 |
| 1 | 0x43ac1c | 0x43ac40 | 1 | 2 |
| 2 | 0x43ac44 | 0x43ac4c | 1 | 2 |
| 3 | 0x43ac64 | 0x43ac68 | 3 | 0 |
| 4 | 0x43ac50 | 0x43ac60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43ac18\n0x43ac1b"]
    BB1["Block 1\n0x43ac1c\n0x43ac43"]
    BB2["Block 2\n0x43ac44\n0x43ac4f"]
    BB3["Block 3\n0x43ac50\n0x43ac63"]
    BB4["Block 4\n0x43ac64\n0x43ac6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ac18 | 0x43ac1b | 1 |
| 1 | 0x43ac1c | 0x43ac43 | 10 |
| 2 | 0x43ac44 | 0x43ac4f | 3 |
| 3 | 0x43ac50 | 0x43ac63 | 5 |
| 4 | 0x43ac64 | 0x43ac6b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuilding | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsBuildingPointerValid["IsBuildingPointerValid"]
    IsBuildingPointerValid_caller["IsBuildingPointerValid"]
    IsBuildingPointerValid_caller --> IsBuildingPointerValid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsBuildingPointerValid` | `—` | `0x3234d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b18` | — | — | DATA | No | Yes |
| `0x3234dc` | IsBuildingPointerValid | — | COMPUTED_CALL | Yes | Yes |
| `0x86e0a0` | — | — | INDIRECTION | No | Yes |
| `0x8a5480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x43ac64` | IsBuildingPointerValid | IsBuildingPointerValid | — | CONDITIONAL_JUMP | No | Yes |
