# Function: `CTrailer`

> **Qualified Name:** `CTrailer::CTrailer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e6a4` |
| **Signature** | `void CTrailer(CTrailer * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x79e6a4` .. `0x79e727` |

## Function Metadata

**Comment:**

Trailer.cpp:105
DWARF DIE: 1181004
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTrailer(CTrailer * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e6a4
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void CTrailer(CTrailer * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAutomobile @ 0x323640 | CAutomobile
 * CALLEE: SetupSuspensionLines @ 0x79e750 | CTrailer
 * TYPE: CTrailer * | CTrailer
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:105
   DWARF DIE: 1181004
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTrailer(CTrailer * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CTrailer::CTrailer(CTrailer *this,int nModelIndex,UInt8 CreatedBy)

{
  CAutomobile::CAutomobile(&this->super_CAutomobile,nModelIndex,CreatedBy,'\0');
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  (this->super_CAutomobile).super_CVehicle.m_vehicleType = 0xb;
  this->m_aSupportRatios[0] = 1.0;
  this->m_aSupportRatios[1] = 1.0;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CTrailer_0093ce08;
  this->m_fSupportExtension = 1.0;
  this->m_fSupportMinRatio = 1.0;
  if (((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex &
      0xfffeU) == 0x25e) {
    this->m_fSupportExtension = -1000.0;
  }
  SetupSuspensionLines(this);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)
       ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7 |
       0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e6b8` | **CALL** | `` | `(ram, 0x323640, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1 | `0x79e6b8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x79e6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 3 | `0x79e6d8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79e6d8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79e6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79e6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 7 | `0x79e6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79e6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 9 | `0x79e6e0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79e6e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x79e6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x100001a2, 8)` | Store value to memory address |
| 12 | `0x79e6e4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x93ce08, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79e6e4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79e6e4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79e6e4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79e6e4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79e6e4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79e6e4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79e6e4` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 20 | `0x79e6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 21 | `0x79e6e8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79e6e8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79e6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x79e6ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x79e6ec` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79e6ec` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79e6ec` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79e6ec` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79e6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000132, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79e6f0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 31 | `0x79e6f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x25e, 2)` | Integer equality comparison (==) |
| 32 | `0x79e6f8` | **CBRANCH** | `` | `(ram, 0x79e704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x79e700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 34 | `0x79e700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79e708` | **CALL** | `` | `(ram, 0x79e750, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x79e70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x79e70c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x79e70c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x79e70c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79e70c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79e70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000142, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79e714` | **INT_AND** | `(unique, 0x1000001b, 1)` | `(unique, 0x100001aa, 1), (const, 0x7, 1)` | Bitwise AND |
| 43 | `0x79e714` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001b, 1), (const, 0x20, 1)` | Bitwise OR |
| 44 | `0x79e714` | **CAST** | `(unique, 0x100001aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x79e718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100001ab, 1)` | Store value to memory address |
| 46 | `0x79e718` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79e718` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79e718` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79e718` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79e718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79e718` | **CAST** | `(unique, 0x100001ab, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 52 | `0x79e724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 237 | 161 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 20 | 20 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e6a4 | — |
| block_1 | BlockNode | B1 | 0x79e6fc | — |
| block_2 | BlockNode | B2 | 0x79e704 | — |
| stmt_0 | StmtNode | call | 0x79e6b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x323640, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x79e6b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x79e6d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79e6d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79e6d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79e6d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x738, 8) | — | — |
| stmt_12 | StmtNode | store | 0x79e6dc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79e6dc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_16 | StmtNode | store | 0x79e6e0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e6e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e6e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x79e6e4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79e6e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x93ce08, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79e6e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79e6e4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79e6e4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79e6e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79e6e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79e6e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79e6e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000022, 8) | — | — |
| stmt_40 | StmtNode | store | 0x79e6e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79e6e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79e6e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x79e6e8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x79e6ec | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79e6ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79e6ec | 26 |
| expr_53 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79e6ec | 27 |
| expr_55 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79e6ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79e6ec | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000132, 8), (const, 0x32, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79e6f0 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x79e6f4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x25e, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x79e6f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x79e704, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | store | 0x79e700 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79e700 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_70 | StmtNode | call | 0x79e708 | 35 |
| expr_71 | ExprNode | None (ram, 0x79e750, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x79e70c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79e70c | 37 |
| expr_75 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79e70c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79e70c | 39 |
| expr_79 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79e70c | 40 |
| expr_81 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79e70c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000142, 8), (const, 0x5a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79e714 | 42 |
| expr_85 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x100001aa, 1), (const, 0x7, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x79e714 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001b, 1), (const, 0x20, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x79e714 | 44 |
| expr_89 | ExprNode | (unique, 0x100001aa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | store | 0x79e718 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100001ab, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x79e718 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79e718 | 47 |
| expr_95 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79e718 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79e718 | 49 |
| expr_99 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79e718 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8), (const, 0x5a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79e718 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ab, 1) (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | return | 0x79e724 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e6b8 | (ram, 0x323640, 8)((unique, 0x1000019a, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x0, 1)) |  | (ram, 0x323640, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4),... | inferred |
| 1 | 0x79e6b8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x79e6d8 | *((unique, 0xc000, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | exact |
| 3 | 0x79e6d8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79e6d8 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79e6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x738, 8) | inferred |
| 6 | 0x79e6dc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 7 | 0x79e6dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 8 | 0x79e6e0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 9 | 0x79e6e0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 10 | 0x79e6e0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x79e6e4 | *((unique, 0x10000182, 8)) = (unique, 0x100001a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x100001a2, 8) | exact |
| 12 | 0x79e6e4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x93ce08, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x93ce08, 8) | inferred |
| 13 | 0x79e6e4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79e6e4 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79e6e4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79e6e4 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79e6e4 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x79e6e4 | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 19 | 0x79e6e4 | (unique, 0x100001a2, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000022, 8) | inferred |
| 20 | 0x79e6e8 | *((unique, 0x1000018a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x3f800000, 4) | exact |
| 21 | 0x79e6e8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 22 | 0x79e6e8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 23 | 0x79e6e8 | *((unique, 0x10000192, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x79e6ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x79e6ec | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x79e6ec | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79e6ec | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 28 | 0x79e6ec | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79e6ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000132, 8), (const, 0x32, 8) | inferred |
| 30 | 0x79e6f0 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 31 | 0x79e6f4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x25e, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x25e, 2) | inferred |
| 32 | 0x79e6f8 | if ((register, 0x108, 1)) goto (ram, 0x79e704, 1) |  | (ram, 0x79e704, 1), (register, 0x108, 1) | inferred |
| 33 | 0x79e700 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 34 | 0x79e700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 35 | 0x79e708 | (ram, 0x79e750, 8)((register, 0x4000, 8)) |  | (ram, 0x79e750, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x79e70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x79e70c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x79e70c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x79e70c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 40 | 0x79e70c | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x79e70c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000142, 8), (const, 0x5a, 8) | inferred |
| 42 | 0x79e714 | (unique, 0x1000001b, 1) = int_and((unique, 0x100001aa, 1), (const, 0x7, 1)) | (unique, 0x1000001b, 1) | (unique, 0x100001aa, 1), (const, 0x7, 1) | inferred |
| 43 | 0x79e714 | (unique, 0x74700, 1) = int_or((unique, 0x1000001b, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001b, 1), (const, 0x20, 1) | inferred |
| 44 | 0x79e714 | (unique, 0x100001aa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001aa, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x79e718 | *((unique, 0xbc00, 8)) = (unique, 0x100001ab, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100001ab, 1) | exact |
| 46 | 0x79e718 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79e718 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79e718 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 49 | 0x79e718 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79e718 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8), (const, 0x5a, 8) | inferred |
| 51 | 0x79e718 | (unique, 0x100001ab, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100001ab, 1) | (unique, 0x74700, 1) | inferred |
| 52 | 0x79e724 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79e6a4\n0x79e6f8"]
    BB1["Block 1\n0x79e6fc\n0x79e700"]
    BB2["Block 2\n0x79e704\n0x79e724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e6a4 | 0x79e6f8 | 0 | 2 |
| 1 | 0x79e6fc | 0x79e700 | 1 | 1 |
| 2 | 0x79e704 | 0x79e724 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79e6a4\n0x79e6fb"]
    BB1["Block 1\n0x79e6fc\n0x79e703"]
    BB2["Block 2\n0x79e704\n0x79e727"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e6a4 | 0x79e6fb | 22 |
| 1 | 0x79e6fc | 0x79e703 | 2 |
| 2 | 0x79e704 | 0x79e727 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323640, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x79e750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTrailer["CTrailer"]
    CTrailer_caller["CTrailer"]
    CTrailer_caller --> CTrailer
    CAutomobile_callee["CAutomobile"]
    CTrailer -->|"call"| CAutomobile_callee
    SetupSuspensionLines_callee["SetupSuspensionLines"]
    CTrailer -->|"call"| SetupSuspensionLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTrailer` | `CTrailer` | `0x322230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x323640` | `0x79e6b8` | No | Yes | CAutomobile |
| `SetupSuspensionLines` | `CTrailer` | `0x79e750` | `0x79e708` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421c8` | — | — | DATA | No | Yes |
| `0x32223c` | CTrailer::CTrailer | CTrailer | COMPUTED_CALL | Yes | Yes |
| `0x8854f0` | — | — | INDIRECTION | No | Yes |
| `0x905bf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::CTrailer | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
