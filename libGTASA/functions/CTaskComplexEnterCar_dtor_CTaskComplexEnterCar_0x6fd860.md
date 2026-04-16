# Function: `~CTaskComplexEnterCar`

> **Qualified Name:** `CTaskComplexEnterCar::~CTaskComplexEnterCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd860` |
| **Signature** | `void ~CTaskComplexEnterCar(CTaskComplexEnterCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6fd860` .. `0x6fd8e7` |

## Function Metadata

**Comment:**

TaskCar.cpp:1827
DWARF DIE: ef9297
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexEnterCar(CTaskComplexEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd860
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void ~CTaskComplexEnterCar(CTaskComplexEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x32ad50 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ClearGettingInFlags @ 0x321970 | CVehicle
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CVehicle * * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:1827
   DWARF DIE: ef9297
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexEnterCar(CTaskComplexEnterCar * this) */

void __thiscall CTaskComplexEnterCar::~CTaskComplexEnterCar(CTaskComplexEnterCar *this)

{
  CVehicle *pCVar1;
  CVehicle **ppAddress;
  CTaskUtilityLineUpPedWithCar *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  ppAddress = &this->m_pTargetVehicle;
  if (*ppAddress != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  this_00 = this->m_pTaskUtilityLineUpPedWithCar;
  if (this_00 != (CTaskUtilityLineUpPedWithCar *)0x0) {
    CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(this_00);
    operator_delete(this_00);
  }
  pCVar1 = *ppAddress;
  if (pCVar1 != (CVehicle *)0x0) {
    pCVar1->m_nNumGettingIn = pCVar1->m_nNumGettingIn - this->m_nNumGettingInSet;
    CVehicle::ClearGettingInFlags(this->m_pTargetVehicle,this->m_nDoorFlagsSet);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x10000090, 8)` | Store value to memory address |
| 1 | `0x6fd884` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fd884` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fd884` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fd884` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fd884` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 6 | `0x6fd888` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 7 | `0x6fd888` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fd88c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6fd88c` | **CBRANCH** | `` | `(ram, 0x6fd898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fd894` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 11 | `0x6fd894` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6fd894` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x6fd898` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6fd898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fd89c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6fd89c` | **CBRANCH** | `` | `(ram, 0x6fd8b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6fd8a4` | **CALL** | `` | `(ram, 0x32ad50, 8), (register, 0x40a8, 8)` | Direct function call |
| 18 | `0x6fd8ac` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 19 | `0x6fd8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 20 | `0x6fd8b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6fd8b4` | **CBRANCH** | `` | `(ram, 0x6fd8d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6fd8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6fd8b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fd8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6fd8bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fd8c0` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 27 | `0x6fd8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x6fd8c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fd8c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6fd8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fd8cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6fd8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fd8d0` | **CALL** | `` | `(ram, 0x321970, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 34 | `0x6fd8e4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 35 | `0x6fd8e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x6fd8e4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | ? | — | 44 | 52 | 8 |
| this | (register, 0x4000, 8) | ? | — | 239 | 252 | 13 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 37 | 251 | 214 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 54 | 244 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd860 | — |
| block_1 | BlockNode | B1 | 0x6fd890 | — |
| block_2 | BlockNode | B2 | 0x6fd898 | — |
| block_3 | BlockNode | B3 | 0x6fd8a0 | — |
| block_4 | BlockNode | B4 | 0x6fd8b0 | — |
| block_5 | BlockNode | B5 | 0x6fd8b8 | — |
| block_6 | BlockNode | B6 | 0x6fd8d4 | — |
| stmt_0 | StmtNode | store | 0x6fd884 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd884 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd884 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fd884 | 3 |
| expr_7 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd884 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fd884 | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6fd888 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd888 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd88c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6fd88c | 9 |
| expr_19 | ExprNode | None (ram, 0x6fd898, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6fd894 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fd894 | 11 |
| expr_23 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fd894 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6fd898 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fd898 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd89c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6fd89c | 16 |
| expr_33 | ExprNode | None (ram, 0x6fd8b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6fd8a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32ad50, 8), (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6fd8ac | 18 |
| expr_37 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6fd8b0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd8b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6fd8b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6fd8d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6fd8b8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fd8b8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6fd8bc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fd8bc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd8c0 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6fd8c4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fd8c4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6fd8c8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fd8c8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6fd8cc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd8cc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6fd8d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x321970, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6fd8e4 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6fd8e4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fd8e4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd884 | *((unique, 0x10000088, 8)) = (unique, 0x10000090, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | exact |
| 1 | 0x6fd884 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 2 | 0x6fd884 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fd884 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fd884 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fd884 | (unique, 0x10000090, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000038, 8) | inferred |
| 6 | 0x6fd888 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 7 | 0x6fd888 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fd88c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fd88c | if ((unique, 0x31600, 1)) goto (ram, 0x6fd898, 1) |  | (ram, 0x6fd898, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6fd894 | (ram, 0x32e120, 8)((unique, 0x10000098, 8), (unique, 0x100000a0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | inferred |
| 11 | 0x6fd894 | (unique, 0x10000098, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6fd894 | (unique, 0x100000a0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x6fd898 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6fd898 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 15 | 0x6fd89c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fd89c | if ((unique, 0x31600, 1)) goto (ram, 0x6fd8b0, 1) |  | (ram, 0x6fd8b0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6fd8a4 | (ram, 0x32ad50, 8)((register, 0x40a8, 8)) |  | (ram, 0x32ad50, 8), (register, 0x40a8, 8) | inferred |
| 18 | 0x6fd8ac | (ram, 0x3209a0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x6fd8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 20 | 0x6fd8b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fd8b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6fd8d4, 1) |  | (ram, 0x6fd8d4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6fd8b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6fd8b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x6fd8bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6fd8bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 26 | 0x6fd8c0 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | exact |
| 27 | 0x6fd8c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x6fd8c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 29 | 0x6fd8c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6fd8c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6fd8cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6fd8cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x6fd8d0 | (ram, 0x321970, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x321970, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 34 | 0x6fd8e4 | (ram, 0x31e360, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000a8, 8) | inferred |
| 35 | 0x6fd8e4 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x6fd8e4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd860\n0x6fd88c"]
    BB1["Block 1\n0x6fd890\n0x6fd894"]
    BB2["Block 2\n0x6fd898\n0x6fd89c"]
    BB3["Block 3\n0x6fd8a0\n0x6fd8ac"]
    BB4["Block 4\n0x6fd8b0\n0x6fd8b4"]
    BB5["Block 5\n0x6fd8b8\n0x6fd8d0"]
    BB6["Block 6\n0x6fd8d4\n0x6fd8e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd860 | 0x6fd88c | 0 | 2 |
| 1 | 0x6fd890 | 0x6fd894 | 1 | 1 |
| 2 | 0x6fd898 | 0x6fd89c | 2 | 2 |
| 3 | 0x6fd8a0 | 0x6fd8ac | 1 | 1 |
| 4 | 0x6fd8b0 | 0x6fd8b4 | 2 | 2 |
| 5 | 0x6fd8b8 | 0x6fd8d0 | 1 | 1 |
| 6 | 0x6fd8d4 | 0x6fd8e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd860\n0x6fd88f"]
    BB1["Block 1\n0x6fd890\n0x6fd897"]
    BB2["Block 2\n0x6fd898\n0x6fd89f"]
    BB3["Block 3\n0x6fd8a0\n0x6fd8af"]
    BB4["Block 4\n0x6fd8b0\n0x6fd8b7"]
    BB5["Block 5\n0x6fd8b8\n0x6fd8d3"]
    BB6["Block 6\n0x6fd8d4\n0x6fd8e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd860 | 0x6fd88f | 12 |
| 1 | 0x6fd890 | 0x6fd897 | 2 |
| 2 | 0x6fd898 | 0x6fd89f | 2 |
| 3 | 0x6fd8a0 | 0x6fd8af | 4 |
| 4 | 0x6fd8b0 | 0x6fd8b7 | 2 |
| 5 | 0x6fd8b8 | 0x6fd8d3 | 7 |
| 6 | 0x6fd8d4 | 0x6fd8e7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000088, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32ad50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321970, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexEnterCar["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCarAsDriver_caller["~CTaskComplexEnterCarAsDriver"]
    _CTaskComplexEnterCarAsDriver_caller --> _CTaskComplexEnterCar
    _CTaskComplexDragPedFromCar_caller["~CTaskComplexDragPedFromCar"]
    _CTaskComplexDragPedFromCar_caller --> _CTaskComplexEnterCar
    _CTaskComplexEnterCarAsPassenger_caller["~CTaskComplexEnterCarAsPassenger"]
    _CTaskComplexEnterCarAsPassenger_caller --> _CTaskComplexEnterCar
    _CTaskComplexOpenDriverDoor_caller["~CTaskComplexOpenDriverDoor"]
    _CTaskComplexOpenDriverDoor_caller --> _CTaskComplexEnterCar
    _CTaskComplexOpenPassengerDoor_caller["~CTaskComplexOpenPassengerDoor"]
    _CTaskComplexOpenPassengerDoor_caller --> _CTaskComplexEnterCar
    _CTaskComplexEnterCar_caller["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCar_caller --> _CTaskComplexEnterCar
    _CTaskComplexDragPedFromCar_caller["~CTaskComplexDragPedFromCar"]
    _CTaskComplexDragPedFromCar_caller --> _CTaskComplexEnterCar
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexEnterCar -->|"call"| CleanUpOldReference_callee
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    _CTaskComplexEnterCar -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
    operator_delete_callee["operator.delete"]
    _CTaskComplexEnterCar -->|"call"| operator_delete_callee
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    _CTaskComplexEnterCar -->|"call"| ClearGettingInFlags_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexEnterCar -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x700874` |
| `~CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700bc4` |
| `~CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x700940` |
| `~CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x700a00` |
| `~CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x700ac8` |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x326340` |
| `~CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700b84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6fd894` | No | Yes | CleanUpOldReference |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` | `0x6fd8a4` | No | Yes | ~CTaskUtilityLineUpPedWithCar |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x6fd8ac` | No | Yes | operator.delete |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` | `0x6fd8d0` | No | Yes | ClearGettingInFlags |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6fd8e4` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944250` | — | — | DATA | No | Yes |
| `0x32634c` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | COMPUTED_CALL | Yes | Yes |
| `0x880598` | — | — | INDIRECTION | No | Yes |
| `0x8f1018` | — | — | DATA | No | Yes |
| `0x700884` | CTaskComplexEnterCarAsDriver::~CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700950` | CTaskComplexEnterCarAsPassenger::~CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700a10` | CTaskComplexOpenDriverDoor::~CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700ad8` | CTaskComplexOpenPassengerDoor::~CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700bf8` | CTaskComplexDragPedFromCar::~CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700bc0` | CTaskComplexDragPedFromCar::~CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x935df8` | — | — | DATA | No | Yes |
| `0x935e78` | — | — | DATA | No | Yes |
| `0x935ef8` | — | — | DATA | No | Yes |
| `0x935f78` | — | — | DATA | No | Yes |
| `0x935ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
