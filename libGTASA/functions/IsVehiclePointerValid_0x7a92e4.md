# Function: `IsVehiclePointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a92e4` |
| **Signature** | `bool IsVehiclePointerValid(CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7a92e4` .. `0x7a9367` |

## Function Metadata

**Comment:**

Vehicle.cpp:3226
DWARF DIE: 11c2f42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a92e4
 * Signature: bool IsVehiclePointerValid(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3226
   DWARF DIE: 11c2f42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsVehiclePointerValid(CVehicle *pVeh)

{
  int iVar1;
  
                    /* Begin: inline bool IsVehiclePointerValid_NotInWorld(CVehicle * pVeh)
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CVehicle,_CPlane> * this, CVehicle *
                       pPtr)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pVeh - (long)CPools::ms_pVehiclePool->m_aStorage >> 3) * -0x513fd6bb;
  if (iVar1 < 0) {
    return false;
  }
  if (CPools::ms_pVehiclePool->m_nSize <= iVar1) {
    return false;
  }
                    /* Begin: inline bool GetIsFree(CPool<CVehicle,_CPlane> * this, int32 index) */
  if ((char)CPools::ms_pVehiclePool->m_aFlags[iVar1] < '\0') {
    return false;
  }
  if (pVeh->m_baseVehicleType == 8) {
    return true;
  }
  return (pVeh->super_CPhysical).m_listEntryInfo.m_pHead != (CEntryInfoNode *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9300` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x7a9300` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9304` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000071, 8)` | Integer subtraction |
| 3 | `0x7a9304` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x7a9304` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5 | `0x7a9308` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 6 | `0x7a930c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001c, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 7 | `0x7a9310` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x7a9310` | **CBRANCH** | `` | `(ram, 0x7a9340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a9310` | **SUBPIECE** | `(unique, 0x1000001c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7a9314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7a9314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a931c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x7a931c` | **CBRANCH** | `` | `(ram, 0x7a9348, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a9320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7a9320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a9324` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x7a9324` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7a9324` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x7a9328` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 20 | `0x7a9328` | **CBRANCH** | `` | `(ram, 0x7a9350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7a9328` | **CAST** | `(unique, 0x10000079, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x7a932c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7a932c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a9330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 25 | `0x7a9334` | **CBRANCH** | `` | `(ram, 0x7a9358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7a933c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x7a933c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x7a933c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7a9344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x7a9344` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7a9344` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 32 | `0x7a934c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x7a934c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7a934c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 35 | `0x7a9354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x7a9354` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7a9354` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 38 | `0x7a9358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 39 | `0x7a9358` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a9358` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a9358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a935c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x7a9364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x7a9364` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 45 | `0x7a9364` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 138 | 143 | 5 |
| iVar1 | (register, 0x4048, 4) | ? | — | 16 | 39 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a92e4 | — |
| block_1 | BlockNode | B1 | 0x7a9340 | — |
| block_2 | BlockNode | B2 | 0x7a9314 | — |
| block_3 | BlockNode | B3 | 0x7a9348 | — |
| block_4 | BlockNode | B4 | 0x7a9320 | — |
| block_5 | BlockNode | B5 | 0x7a9350 | — |
| block_6 | BlockNode | B6 | 0x7a932c | — |
| block_7 | BlockNode | B7 | 0x7a9358 | — |
| block_8 | BlockNode | B8 | 0x7a9338 | — |
| stmt_0 | StmtNode | load | 0x7a9300 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9304 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000069, 8), (unique, 0x10000071, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9304 | 3 |
| expr_7 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a9304 | 4 |
| expr_9 | ExprNode | (unique, 0x10000071, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a9308 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a930c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001c, 4), (const, 0xaec02945, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a9310 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7a9310 | 8 |
| expr_17 | ExprNode | None (ram, 0x7a9340, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a9310 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7a9314 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a9314 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a931c | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7a931c | 13 |
| expr_27 | ExprNode | None (ram, 0x7a9348, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7a9320 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a9320 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a9324 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a9324 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a9324 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a9328 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000079, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7a9328 | 20 |
| expr_41 | ExprNode | None (ram, 0x7a9350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a9328 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7a932c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a932c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a9330 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7a9334 | 25 |
| expr_51 | ExprNode | None (ram, 0x7a9358, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | return | 0x7a933c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a933c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a933c | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7a9344 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a9344 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a9344 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7a934c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a934c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a934c | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x7a9354 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a9354 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a9354 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7a9358 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a9358 | 39 |
| expr_79 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a9358 | 40 |
| expr_81 | ExprNode | (unique, 0x10000059, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a9358 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0xd8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a935c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x7a9364 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a9364 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a9364 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9300 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x7a9300 | (unique, 0x10000029, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a9304 | (register, 0x4048, 8) = (unique, 0x10000069, 8) - (unique, 0x10000071, 8) | (register, 0x4048, 8) | (unique, 0x10000069, 8), (unique, 0x10000071, 8) | exact |
| 3 | 0x7a9304 | (unique, 0x10000069, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x7a9304 | (unique, 0x10000071, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000071, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x7a9308 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 6 | 0x7a930c | (register, 0x4048, 4) = int_mult((unique, 0x1000001c, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x1000001c, 4), (const, 0xaec02945, 4) | inferred |
| 7 | 0x7a9310 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7a9310 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a9340, 1) |  | (ram, 0x7a9340, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7a9310 | (unique, 0x1000001c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7a9314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7a9314 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7a931c | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x7a931c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a9348, 1) |  | (ram, 0x7a9348, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7a9320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7a9320 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7a9324 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x7a9324 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 18 | 0x7a9324 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x7a9328 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000079, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7a9328 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a9350, 1) |  | (ram, 0x7a9350, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x7a9328 | (unique, 0x10000079, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000079, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x7a932c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7a932c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 24 | 0x7a9330 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 25 | 0x7a9334 | if ((register, 0x108, 1)) goto (ram, 0x7a9358, 1) |  | (ram, 0x7a9358, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7a933c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x7a933c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x7a933c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 29 | 0x7a9344 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x7a9344 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7a9344 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 32 | 0x7a934c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x7a934c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x7a934c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 35 | 0x7a9354 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x7a9354 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7a9354 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 38 | 0x7a9358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 39 | 0x7a9358 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a9358 | (unique, 0x10000059, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a9358 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0xd8, 8) | inferred |
| 42 | 0x7a935c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a9364 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x7a9364 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 45 | 0x7a9364 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a92e4\n0x7a9310"]
    BB1["Block 1\n0x7a9340\n0x7a9344"]
    BB2["Block 2\n0x7a9314\n0x7a931c"]
    BB3["Block 3\n0x7a9348\n0x7a934c"]
    BB4["Block 4\n0x7a9320\n0x7a9328"]
    BB5["Block 5\n0x7a9350\n0x7a9354"]
    BB6["Block 6\n0x7a932c\n0x7a9334"]
    BB7["Block 7\n0x7a9358\n0x7a9364"]
    BB8["Block 8\n0x7a9338\n0x7a933c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a92e4 | 0x7a9310 | 0 | 2 |
| 1 | 0x7a9340 | 0x7a9344 | 1 | 0 |
| 2 | 0x7a9314 | 0x7a931c | 1 | 2 |
| 3 | 0x7a9348 | 0x7a934c | 1 | 0 |
| 4 | 0x7a9320 | 0x7a9328 | 1 | 2 |
| 5 | 0x7a9350 | 0x7a9354 | 1 | 0 |
| 6 | 0x7a932c | 0x7a9334 | 1 | 2 |
| 7 | 0x7a9358 | 0x7a9364 | 1 | 0 |
| 8 | 0x7a9338 | 0x7a933c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a92e4\n0x7a9313"]
    BB1["Block 1\n0x7a9314\n0x7a931f"]
    BB2["Block 2\n0x7a9320\n0x7a932b"]
    BB3["Block 3\n0x7a932c\n0x7a9337"]
    BB4["Block 4\n0x7a9338\n0x7a933f"]
    BB5["Block 5\n0x7a9340\n0x7a9347"]
    BB6["Block 6\n0x7a9348\n0x7a934f"]
    BB7["Block 7\n0x7a9350\n0x7a9357"]
    BB8["Block 8\n0x7a9358\n0x7a9367"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a92e4 | 0x7a9313 | 12 |
| 1 | 0x7a9314 | 0x7a931f | 3 |
| 2 | 0x7a9320 | 0x7a932b | 3 |
| 3 | 0x7a932c | 0x7a9337 | 3 |
| 4 | 0x7a9338 | 0x7a933f | 2 |
| 5 | 0x7a9340 | 0x7a9347 | 2 |
| 6 | 0x7a9348 | 0x7a934f | 2 |
| 7 | 0x7a9350 | 0x7a9357 | 2 |
| 8 | 0x7a9358 | 0x7a9367 | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVehiclePointerValid["IsVehiclePointerValid"]
    IsVehiclePointerValid_caller["IsVehiclePointerValid"]
    IsVehiclePointerValid_caller --> IsVehiclePointerValid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVehiclePointerValid` | `—` | `0x3253e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943aa0` | — | — | DATA | No | Yes |
| `0x3253ec` | IsVehiclePointerValid | — | COMPUTED_CALL | Yes | Yes |
| `0x885948` | — | — | INDIRECTION | No | Yes |
| `0x906d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | IsVehiclePointerValid | — | DATA | Yes | Yes |
