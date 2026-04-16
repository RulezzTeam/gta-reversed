# Function: `~CTaskComplexFleeAnyMeans`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7274d0` |
| **Signature** | `void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7274d0` .. `0x727547` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1075
DWARF DIE: f80600
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7274d0
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1075
   DWARF DIE: f80600
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this) */

void __thiscall CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans *this)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7274f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 1 | `0x7274f0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x938708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7274f0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7274f0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7274f0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7274f0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7274f0` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 7 | `0x7274f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x7274f4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7274f4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000003c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7274f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x7274f8` | **CBRANCH** | `` | `(ram, 0x727528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x727500` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 13 | `0x727508` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x727508` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 17 | `0x727514` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727514` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x727514` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727514` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x727514` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x727514` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 23 | `0x727518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x727518` | **CBRANCH** | `` | `(ram, 0x727538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x727520` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 26 | `0x727524` | **BRANCH** | `` | `(ram, 0x727538, 1)` | Unconditional jump to target address |
| 27 | `0x727534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8)` | Store value to memory address |
| 28 | `0x727534` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x727534` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727534` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x727534` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x727534` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x727534` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 34 | `0x727544` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 35 | `0x727544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x727544` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 148 | 169 | 21 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 34 | 156 | 122 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 58 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7274d0 | — |
| block_1 | BlockNode | B1 | 0x727528 | — |
| block_2 | BlockNode | B2 | 0x7274fc | — |
| block_3 | BlockNode | B3 | 0x72751c | — |
| block_4 | BlockNode | B4 | 0x727538 | — |
| stmt_0 | StmtNode | store | 0x7274f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7274f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x938708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7274f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7274f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7274f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7274f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7274f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7274f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7274f4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7274f4 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003c, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7274f8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7274f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x727528, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x727500 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x727508 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727508 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727508 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x727514 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727514 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727514 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x727514 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727514 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x727514 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727514 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727518 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x727518 | 24 |
| expr_49 | ExprNode | None (ram, 0x727538, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x727520 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x727524 | 26 |
| expr_53 | ExprNode | None (ram, 0x727538, 1) | — | — |
| stmt_54 | StmtNode | store | 0x727534 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727534 | 28 |
| expr_57 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727534 | 29 |
| expr_59 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727534 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x727534 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727534 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x727534 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000024, 8) | — | — |
| stmt_68 | StmtNode | call | 0x727544 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_70 | StmtNode | return | 0x727544 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727544 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7274f0 | *((unique, 0x100000ac, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000c4, 8) | exact |
| 1 | 0x7274f0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x938708, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x938708, 8) | inferred |
| 2 | 0x7274f0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7274f0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7274f0 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7274f0 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7274f0 | (unique, 0x100000c4, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000002c, 8) | inferred |
| 7 | 0x7274f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x7274f4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7274f4 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003c, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7274f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7274f8 | if ((unique, 0x31600, 1)) goto (ram, 0x727528, 1) |  | (ram, 0x727528, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x727500 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x727508 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x727508 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x727508 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x18, 8) | inferred |
| 16 | 0x727514 | *((unique, 0x100000b4, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8) | exact |
| 17 | 0x727514 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 18 | 0x727514 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x727514 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x727514 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 21 | 0x727514 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x727514 | (unique, 0x100000d4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000001c, 8) | inferred |
| 23 | 0x727518 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x727518 | if ((unique, 0x31600, 1)) goto (ram, 0x727538, 1) |  | (ram, 0x727538, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x727520 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x727524 | branch((ram, 0x727538, 1)) |  | (ram, 0x727538, 1) | inferred |
| 27 | 0x727534 | *((unique, 0x100000bc, 8)) = (unique, 0x100000cc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8) | exact |
| 28 | 0x727534 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 29 | 0x727534 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x727534 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 31 | 0x727534 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x727534 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x727534 | (unique, 0x100000cc, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000024, 8) | inferred |
| 34 | 0x727544 | (ram, 0x31e360, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000dc, 8) | inferred |
| 35 | 0x727544 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x727544 | (unique, 0x100000dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7274d0\n0x7274f8"]
    BB1["Block 1\n0x727528\n0x727534"]
    BB2["Block 2\n0x7274fc\n0x727518"]
    BB3["Block 3\n0x72751c\n0x727524"]
    BB4["Block 4\n0x727538\n0x727544"]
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
| 0 | 0x7274d0 | 0x7274f8 | 0 | 2 |
| 1 | 0x727528 | 0x727534 | 1 | 1 |
| 2 | 0x7274fc | 0x727518 | 1 | 2 |
| 3 | 0x72751c | 0x727524 | 1 | 1 |
| 4 | 0x727538 | 0x727544 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7274d0\n0x7274fb"]
    BB1["Block 1\n0x7274fc\n0x72751b"]
    BB2["Block 2\n0x72751c\n0x727527"]
    BB3["Block 3\n0x727528\n0x727537"]
    BB4["Block 4\n0x727538\n0x727547"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7274d0 | 0x7274fb | 11 |
| 1 | 0x7274fc | 0x72751b | 8 |
| 2 | 0x72751c | 0x727527 | 3 |
| 3 | 0x727528 | 0x727537 | 4 |
| 4 | 0x727538 | 0x727547 | 4 |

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
| global_write | addr: (unique, 0x100000ac, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727500` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727520` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x727544` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882240` | — | — | INDIRECTION | No | Yes |
| `0x8f84d8` | — | — | DATA | No | Yes |
| `0x938708` | — | — | DATA | No | Yes |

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
