# Function: `~CTaskComplexFleeAnyMeans`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727548` |
| **Signature** | `void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x727548` .. `0x7275c7` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1075
DWARF DIE: f8065f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727548
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1075
   DWARF DIE: f8065f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this) */

void __thiscall CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans *this)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
                    /* Begin: inline void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)
                        */
  (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleeAnyMeans_00938708;
  ppAddress = &(this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
  if (*ppAddress == (CEntity *)0x0) {
    (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  }
  else {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
                    /* Begin: inline void ~CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this) */
    this_00 = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
    (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,ppAddress);
    }
  }
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000cd, 8)` | Store value to memory address |
| 1 | `0x727568` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x938708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x727568` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727568` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727568` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x727568` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727568` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 7 | `0x72756c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x72756c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72756c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x727570` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x727570` | **CBRANCH** | `` | `(ram, 0x7275a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x727578` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 13 | `0x727580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x727580` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72758c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000dd, 8)` | Store value to memory address |
| 17 | `0x72758c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72758c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72758c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72758c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72758c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72758c` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 23 | `0x727590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x727590` | **CBRANCH** | `` | `(ram, 0x7275b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x727598` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 26 | `0x72759c` | **BRANCH** | `` | `(ram, 0x7275b0, 1)` | Unconditional jump to target address |
| 27 | `0x7275ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (unique, 0x100000d5, 8)` | Store value to memory address |
| 28 | `0x7275ac` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7275ac` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7275ac` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7275ac` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7275ac` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7275ac` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 34 | `0x7275b4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 35 | `0x7275b4` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x7275c4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x7275c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 77 | 185 | 108 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 34 | 172 | 138 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 58 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727548 | — |
| block_1 | BlockNode | B1 | 0x7275a0 | — |
| block_2 | BlockNode | B2 | 0x727574 | — |
| block_3 | BlockNode | B3 | 0x727594 | — |
| block_4 | BlockNode | B4 | 0x7275b0 | — |
| stmt_0 | StmtNode | store | 0x727568 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x727568 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x938708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727568 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727568 | 3 |
| expr_7 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x727568 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727568 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727568 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000035, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72756c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72756c | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72756c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x727570 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x727570 | 11 |
| expr_23 | ExprNode | None (ram, 0x7275a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x727578 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x727580 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727580 | 14 |
| expr_29 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727580 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x72758c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72758c | 17 |
| expr_35 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72758c | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72758c | 19 |
| expr_39 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72758c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72758c | 21 |
| expr_43 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72758c | 22 |
| expr_45 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000025, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727590 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x727590 | 24 |
| expr_49 | ExprNode | None (ram, 0x7275b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x727598 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x72759c | 26 |
| expr_53 | ExprNode | None (ram, 0x7275b0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7275ac | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7275ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7275ac | 29 |
| expr_59 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7275ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7275ac | 31 |
| expr_63 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7275ac | 32 |
| expr_65 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7275ac | 33 |
| expr_67 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7275b4 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7275b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7275c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7275c4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727568 | *((unique, 0x100000b5, 8)) = (unique, 0x100000cd, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000cd, 8) | exact |
| 1 | 0x727568 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x938708, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x938708, 8) | inferred |
| 2 | 0x727568 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x727568 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x727568 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 5 | 0x727568 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x727568 | (unique, 0x100000cd, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000035, 8) | inferred |
| 7 | 0x72756c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x72756c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72756c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | inferred |
| 10 | 0x727570 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x727570 | if ((unique, 0x31600, 1)) goto (ram, 0x7275a0, 1) |  | (ram, 0x7275a0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x727578 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x727580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x727580 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x727580 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | inferred |
| 16 | 0x72758c | *((unique, 0x100000bd, 8)) = (unique, 0x100000dd, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000dd, 8) | exact |
| 17 | 0x72758c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 18 | 0x72758c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72758c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72758c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72758c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72758c | (unique, 0x100000dd, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000025, 8) | inferred |
| 23 | 0x727590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x727590 | if ((unique, 0x31600, 1)) goto (ram, 0x7275b0, 1) |  | (ram, 0x7275b0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x727598 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x72759c | branch((ram, 0x7275b0, 1)) |  | (ram, 0x7275b0, 1) | inferred |
| 27 | 0x7275ac | *((unique, 0x100000c5, 8)) = (unique, 0x100000d5, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (unique, 0x100000d5, 8) | exact |
| 28 | 0x7275ac | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 29 | 0x7275ac | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7275ac | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7275ac | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7275ac | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7275ac | (unique, 0x100000d5, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000002d, 8) | inferred |
| 34 | 0x7275b4 | (ram, 0x31e360, 8)((unique, 0x100000e5, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000e5, 8) | inferred |
| 35 | 0x7275b4 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x7275c4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x7275c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x727548\n0x727570"]
    BB1["Block 1\n0x7275a0\n0x7275ac"]
    BB2["Block 2\n0x727574\n0x727590"]
    BB3["Block 3\n0x727594\n0x72759c"]
    BB4["Block 4\n0x7275b0\n0x7275c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727548 | 0x727570 | 0 | 2 |
| 1 | 0x7275a0 | 0x7275ac | 1 | 1 |
| 2 | 0x727574 | 0x727590 | 1 | 2 |
| 3 | 0x727594 | 0x72759c | 1 | 1 |
| 4 | 0x7275b0 | 0x7275c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x727548\n0x727573"]
    BB1["Block 1\n0x727574\n0x727593"]
    BB2["Block 2\n0x727594\n0x72759f"]
    BB3["Block 3\n0x7275a0\n0x7275af"]
    BB4["Block 4\n0x7275b0\n0x7275c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727548 | 0x727573 | 11 |
| 1 | 0x727574 | 0x727593 | 8 |
| 2 | 0x727594 | 0x72759f | 3 |
| 3 | 0x7275a0 | 0x7275af | 4 |
| 4 | 0x7275b0 | 0x7275c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b5, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexFleeAnyMeans["~CTaskComplexFleeAnyMeans"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFleeAnyMeans -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFleeAnyMeans -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFleeAnyMeans -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFleeAnyMeans -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727578` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727598` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7275b4` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x7275c4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882248` | — | — | INDIRECTION | No | Yes |
| `0x8f84f8` | — | — | DATA | No | Yes |
| `0x938710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
