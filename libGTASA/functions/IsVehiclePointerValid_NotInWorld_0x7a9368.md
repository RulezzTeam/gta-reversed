# Function: `IsVehiclePointerValid_NotInWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9368` |
| **Signature** | `bool IsVehiclePointerValid_NotInWorld(CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7a9368` .. `0x7a93c7` |

## Function Metadata

**Comment:**

Vehicle.cpp:3236
DWARF DIE: 11c3027
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9368
 * Signature: bool IsVehiclePointerValid_NotInWorld(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3236
   DWARF DIE: 11c3027
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsVehiclePointerValid_NotInWorld(CVehicle *pVeh)

{
  int iVar1;
  
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CVehicle,_CPlane> * this, CVehicle *
                       pPtr)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pVeh - (long)CPools::ms_pVehiclePool->m_aStorage >> 3) * -0x513fd6bb;
  if (iVar1 < 0) {
    return false;
  }
  if (iVar1 < CPools::ms_pVehiclePool->m_nSize) {
                    /* Begin: inline bool GetIsFree(CPool<CVehicle,_CPlane> * this, int32 index) */
    return -1 < (char)CPools::ms_pVehiclePool->m_aFlags[iVar1];
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x7a9384` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9388` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000035, 8), (unique, 0x1000003d, 8)` | Integer subtraction |
| 3 | `0x7a9388` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x7a9388` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5 | `0x7a938c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 6 | `0x7a9390` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000014, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 7 | `0x7a9394` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x7a9394` | **CBRANCH** | `` | `(ram, 0x7a93b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a9394` | **SUBPIECE** | `(unique, 0x10000014, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7a9398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7a9398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a93a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x7a93a0` | **CBRANCH** | `` | `(ram, 0x7a93c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a93a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7a93a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a93a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x7a93a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7a93a8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x7a93ac` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000045, 1)` | Signed integer less-than (<) |
| 20 | `0x7a93ac` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x7a93b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x7a93b4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x107, 1)` | Direct copy/assignment of a value |
| 23 | `0x7a93b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7a93bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x7a93bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7a93bc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 27 | `0x7a93c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x7a93c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7a93c4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| pVeh | (register, 0x4000, 8) | ? | — | 100 | 100 | 0 |
| iVar1 | (register, 0x4048, 4) | ? | — | 16 | 39 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9368 | — |
| block_1 | BlockNode | B1 | 0x7a93b8 | — |
| block_2 | BlockNode | B2 | 0x7a9398 | — |
| block_3 | BlockNode | B3 | 0x7a93c0 | — |
| block_4 | BlockNode | B4 | 0x7a93a4 | — |
| stmt_0 | StmtNode | load | 0x7a9384 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9384 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9388 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9388 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a9388 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a938c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a9390 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x10000014, 4), (const, 0xaec02945, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a9394 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7a9394 | 8 |
| expr_17 | ExprNode | None (ram, 0x7a93b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a9394 | 9 |
| expr_19 | ExprNode | (unique, 0x10000014, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7a9398 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a9398 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a93a0 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7a93a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7a93c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7a93a4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a93a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a93a8 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a93a8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a93a8 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a93ac | 19 |
| expr_39 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000045, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a93ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | return | 0x7a93b4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a93b4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x107, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a93b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7a93bc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a93bc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a93bc | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7a93c4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a93c4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a93c4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x7a9384 | (unique, 0x1000001d, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a9388 | (register, 0x4048, 8) = (unique, 0x10000035, 8) - (unique, 0x1000003d, 8) | (register, 0x4048, 8) | (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | exact |
| 3 | 0x7a9388 | (unique, 0x10000035, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x7a9388 | (unique, 0x1000003d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000003d, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x7a938c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 6 | 0x7a9390 | (register, 0x4048, 4) = int_mult((unique, 0x10000014, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x10000014, 4), (const, 0xaec02945, 4) | inferred |
| 7 | 0x7a9394 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7a9394 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a93b8, 1) |  | (ram, 0x7a93b8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7a9394 | (unique, 0x10000014, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000014, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7a9398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7a9398 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7a93a0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x7a93a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a93c0, 1) |  | (ram, 0x7a93c0, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7a93a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7a93a4 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7a93a8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x7a93a8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 18 | 0x7a93a8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x7a93ac | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000045, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000045, 1) | inferred |
| 20 | 0x7a93ac | (unique, 0x10000045, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000045, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x7a93b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x7a93b4 | (register, 0x4000, 1) = copy((register, 0x107, 1)) | (register, 0x4000, 1) | (register, 0x107, 1) | inferred |
| 23 | 0x7a93b4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 24 | 0x7a93bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x7a93bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7a93bc | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 27 | 0x7a93c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x7a93c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7a93c4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9368\n0x7a9394"]
    BB1["Block 1\n0x7a93b8\n0x7a93bc"]
    BB2["Block 2\n0x7a9398\n0x7a93a0"]
    BB3["Block 3\n0x7a93c0\n0x7a93c4"]
    BB4["Block 4\n0x7a93a4\n0x7a93b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9368 | 0x7a9394 | 0 | 2 |
| 1 | 0x7a93b8 | 0x7a93bc | 1 | 0 |
| 2 | 0x7a9398 | 0x7a93a0 | 1 | 2 |
| 3 | 0x7a93c0 | 0x7a93c4 | 1 | 0 |
| 4 | 0x7a93a4 | 0x7a93b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9368\n0x7a9397"]
    BB1["Block 1\n0x7a9398\n0x7a93a3"]
    BB2["Block 2\n0x7a93a4\n0x7a93b7"]
    BB3["Block 3\n0x7a93b8\n0x7a93bf"]
    BB4["Block 4\n0x7a93c0\n0x7a93c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9368 | 0x7a9397 | 12 |
| 1 | 0x7a9398 | 0x7a93a3 | 3 |
| 2 | 0x7a93a4 | 0x7a93b7 | 5 |
| 3 | 0x7a93b8 | 0x7a93bf | 2 |
| 4 | 0x7a93c0 | 0x7a93c7 | 2 |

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
| parameter | pVeh | CVehicle * |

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
| `0x885950` | — | — | INDIRECTION | No | Yes |
| `0x906db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | IsVehiclePointerValid_NotInWorld | — | DATA | Yes | Yes |
