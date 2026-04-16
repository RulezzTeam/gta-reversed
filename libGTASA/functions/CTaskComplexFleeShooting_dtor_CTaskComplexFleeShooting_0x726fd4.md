# Function: `~CTaskComplexFleeShooting`

> **Qualified Name:** `CTaskComplexFleeShooting::~CTaskComplexFleeShooting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726fd4` |
| **Signature** | `void ~CTaskComplexFleeShooting(CTaskComplexFleeShooting * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeShooting` |
| **Class** | `CTaskComplexFleeShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x726fd4` .. `0x72704b` |

## Function Metadata

**Comment:**

TaskFlee.cpp:968
DWARF DIE: f7ed47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFleeShooting(CTaskComplexFleeShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726fd4
 * Qualified namespace: CTaskComplexFleeShooting
 * Class / struct (namespace): CTaskComplexFleeShooting
 * Signature: void ~CTaskComplexFleeShooting(CTaskComplexFleeShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexFleeShooting * | CTaskComplexFleeShooting
 * TYPE: CEntity * * | CEntity
 */

/* TaskFlee.cpp:968
   DWARF DIE: f7ed47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFleeShooting(CTaskComplexFleeShooting * this) */

void __thiscall CTaskComplexFleeShooting::~CTaskComplexFleeShooting(CTaskComplexFleeShooting *this)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
  (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleeShooting_00938690;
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
| 0 | `0x726ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 1 | `0x726ff4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x938690, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726ff4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x726ff4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x726ff4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x726ff4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x726ff4` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 7 | `0x726ff8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x726ff8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x726ff8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000003c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x726ffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x726ffc` | **CBRANCH** | `` | `(ram, 0x72702c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x727004` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 13 | `0x72700c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x72700c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72700c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 17 | `0x727018` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727018` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x727018` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727018` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x727018` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x727018` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 23 | `0x72701c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x72701c` | **CBRANCH** | `` | `(ram, 0x72703c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x727024` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 26 | `0x727028` | **BRANCH** | `` | `(ram, 0x72703c, 1)` | Unconditional jump to target address |
| 27 | `0x727038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8)` | Store value to memory address |
| 28 | `0x727038` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x727038` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727038` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x727038` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x727038` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x727038` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 34 | `0x727048` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 35 | `0x727048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x727048` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | CTaskComplexFleeShooting * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726fd4 | — |
| block_1 | BlockNode | B1 | 0x72702c | — |
| block_2 | BlockNode | B2 | 0x727000 | — |
| block_3 | BlockNode | B3 | 0x727020 | — |
| block_4 | BlockNode | B4 | 0x72703c | — |
| stmt_0 | StmtNode | store | 0x726ff4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726ff4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x938690, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726ff4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x726ff4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x726ff4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726ff4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726ff4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x726ff8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726ff8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x726ff8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003c, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x726ffc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x726ffc | 11 |
| expr_23 | ExprNode | None (ram, 0x72702c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x727004 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72700c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72700c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72700c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x727018 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727018 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727018 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x727018 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727018 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x727018 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727018 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72701c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x72701c | 24 |
| expr_49 | ExprNode | None (ram, 0x72703c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x727024 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x727028 | 26 |
| expr_53 | ExprNode | None (ram, 0x72703c, 1) | — | — |
| stmt_54 | StmtNode | store | 0x727038 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727038 | 28 |
| expr_57 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727038 | 29 |
| expr_59 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727038 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x727038 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727038 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x727038 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000024, 8) | — | — |
| stmt_68 | StmtNode | call | 0x727048 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_70 | StmtNode | return | 0x727048 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727048 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726ff4 | *((unique, 0x100000ac, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000c4, 8) | exact |
| 1 | 0x726ff4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x938690, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x938690, 8) | inferred |
| 2 | 0x726ff4 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x726ff4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 4 | 0x726ff4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x726ff4 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 6 | 0x726ff4 | (unique, 0x100000c4, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000002c, 8) | inferred |
| 7 | 0x726ff8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x726ff8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x726ff8 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003c, 8), (const, 0x18, 8) | inferred |
| 10 | 0x726ffc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x726ffc | if ((unique, 0x31600, 1)) goto (ram, 0x72702c, 1) |  | (ram, 0x72702c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x727004 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x72700c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x72700c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72700c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x18, 8) | inferred |
| 16 | 0x727018 | *((unique, 0x100000b4, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8) | exact |
| 17 | 0x727018 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 18 | 0x727018 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x727018 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x727018 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 21 | 0x727018 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x727018 | (unique, 0x100000d4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000001c, 8) | inferred |
| 23 | 0x72701c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72701c | if ((unique, 0x31600, 1)) goto (ram, 0x72703c, 1) |  | (ram, 0x72703c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x727024 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x727028 | branch((ram, 0x72703c, 1)) |  | (ram, 0x72703c, 1) | inferred |
| 27 | 0x727038 | *((unique, 0x100000bc, 8)) = (unique, 0x100000cc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8) | exact |
| 28 | 0x727038 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 29 | 0x727038 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x727038 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 31 | 0x727038 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x727038 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x727038 | (unique, 0x100000cc, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000024, 8) | inferred |
| 34 | 0x727048 | (ram, 0x31e360, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000dc, 8) | inferred |
| 35 | 0x727048 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x727048 | (unique, 0x100000dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x726fd4\n0x726ffc"]
    BB1["Block 1\n0x72702c\n0x727038"]
    BB2["Block 2\n0x727000\n0x72701c"]
    BB3["Block 3\n0x727020\n0x727028"]
    BB4["Block 4\n0x72703c\n0x727048"]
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
| 0 | 0x726fd4 | 0x726ffc | 0 | 2 |
| 1 | 0x72702c | 0x727038 | 1 | 1 |
| 2 | 0x727000 | 0x72701c | 1 | 2 |
| 3 | 0x727020 | 0x727028 | 1 | 1 |
| 4 | 0x72703c | 0x727048 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x726fd4\n0x726fff"]
    BB1["Block 1\n0x727000\n0x72701f"]
    BB2["Block 2\n0x727020\n0x72702b"]
    BB3["Block 3\n0x72702c\n0x72703b"]
    BB4["Block 4\n0x72703c\n0x72704b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726fd4 | 0x726fff | 11 |
| 1 | 0x727000 | 0x72701f | 8 |
| 2 | 0x727020 | 0x72702b | 3 |
| 3 | 0x72702c | 0x72703b | 4 |
| 4 | 0x72703c | 0x72704b | 4 |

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
| parameter | this | CTaskComplexFleeShooting * |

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
    _CTaskComplexFleeShooting["~CTaskComplexFleeShooting"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFleeShooting -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFleeShooting -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFleeShooting -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727004` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727024` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x727048` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882208` | — | — | INDIRECTION | No | Yes |
| `0x8f83d8` | — | — | DATA | No | Yes |
| `0x938690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFleeShooting::~CTaskComplexFleeShooting | CTaskComplexFleeShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeShooting`

```mermaid
classDiagram
    class CTaskComplexFleeShooting {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        int m_iShootTime
        int m_iShootRecoverTime
        CTaskTimer m_gunTimer
        CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938680`
