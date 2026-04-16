# Function: `~CTaskSimpleCarDrive`

> **Qualified Name:** `CTaskSimpleCarDrive::~CTaskSimpleCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708750` |
| **Signature** | `void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x708750` .. `0x7087d7` |

## Function Metadata

**Comment:**

TaskCar.cpp:6251
DWARF DIE: f0d646
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x708750
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x32ad50 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ClearGettingOutFlags @ 0x32bf80 | CVehicle
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6251
   DWARF DIE: f0d646
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this) */

void __thiscall CTaskSimpleCarDrive::~CTaskSimpleCarDrive(CTaskSimpleCarDrive *this)

{
  CVehicle *this_00;
  CTaskUtilityLineUpPedWithCar *this_01;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  this_01 = this->m_pUtility;
  if (this_01 != (CTaskUtilityLineUpPedWithCar *)0x0) {
    CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(this_01);
    operator_delete(this_01);
    this->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
  }
  if (((byte)this->field_0x70 >> 5 & 1) != 0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnimCloseDoor,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
      CVehicle::ClearGettingOutFlags(this->m_pTargetVehicle,'\x01');
    }
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x708770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 1 | `0x708770` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x708770` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x708770` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x708770` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x708770` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 6 | `0x708774` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x708774` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x708778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x708778` | **CBRANCH** | `` | `(ram, 0x708780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70877c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 11 | `0x70877c` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x70877c` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x708780` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x708780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x708784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x708784` | **CBRANCH** | `` | `(ram, 0x70879c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70878c` | **CALL** | `` | `(ram, 0x32ad50, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x708794` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x708798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x708798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70879c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x70879c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7087a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7087a0` | **CBRANCH** | `` | `(ram, 0x7087c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7087a0` | **INT_RIGHT** | `(unique, 0x10000036, 1)` | `(unique, 0x100000ac, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7087a0` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x10000036, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x7087a0` | **CAST** | `(unique, 0x100000ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x7087a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7087a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7087b4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8), (...` | Direct function call |
| 31 | `0x7087b4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7087b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7087b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7087bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7087bc` | **CBRANCH** | `` | `(ram, 0x7087c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7087c4` | **CALL** | `` | `(ram, 0x32bf80, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 37 | `0x7087d4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 38 | `0x7087d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x7087d4` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 228 | 241 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 238 | 204 |
| this_01 | (register, 0x40a0, 8) | ? | — | 40 | 48 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x708750 | — |
| block_1 | BlockNode | B1 | 0x70877c | — |
| block_2 | BlockNode | B2 | 0x708780 | — |
| block_3 | BlockNode | B3 | 0x708788 | — |
| block_4 | BlockNode | B4 | 0x70879c | — |
| block_5 | BlockNode | B5 | 0x7087a4 | — |
| block_6 | BlockNode | B6 | 0x7087c0 | — |
| block_7 | BlockNode | B7 | 0x7087c8 | — |
| stmt_0 | StmtNode | store | 0x708770 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x708770 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x708770 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x708770 | 3 |
| expr_7 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x708770 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x708770 | 5 |
| expr_11 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000044, 8) | — | — |
| stmt_12 | StmtNode | load | 0x708774 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x708774 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x708778 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x708778 | 9 |
| expr_19 | ExprNode | None (ram, 0x708780, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70877c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70877c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70877c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x708780 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x708780 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x708784 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x708784 | 16 |
| expr_33 | ExprNode | None (ram, 0x70879c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x70878c | 17 |
| expr_35 | ExprNode | None (ram, 0x32ad50, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x708794 | 18 |
| expr_37 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x708798 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x708798 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x70879c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70879c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7087a0 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7087a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7087c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7087a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000036, 1) (unique, 0x100000ac, 1), (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7087a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000036, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7087a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7087a8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7087a8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x7087b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8), (con... | — | — |
| stmt_62 | StmtNode | assignment | 0x7087b4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7087b8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7087b8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7087bc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7087bc | 35 |
| expr_71 | ExprNode | None (ram, 0x7087c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7087c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x32bf80, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7087d4 | 37 |
| expr_75 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_76 | StmtNode | return | 0x7087d4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7087d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x708770 | *((unique, 0x1000008c, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | exact |
| 1 | 0x708770 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 2 | 0x708770 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x708770 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x708770 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 5 | 0x708770 | (unique, 0x10000094, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000044, 8) | inferred |
| 6 | 0x708774 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x708774 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x708778 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x708778 | if ((unique, 0x31600, 1)) goto (ram, 0x708780, 1) |  | (ram, 0x708780, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70877c | (ram, 0x32e120, 8)((unique, 0x1000009c, 8), (unique, 0x100000a4, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | inferred |
| 11 | 0x70877c | (unique, 0x1000009c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x70877c | (unique, 0x100000a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x708780 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x708780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x708784 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x708784 | if ((unique, 0x31600, 1)) goto (ram, 0x70879c, 1) |  | (ram, 0x70879c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x70878c | (ram, 0x32ad50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32ad50, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x708794 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x708798 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x708798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x70879c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x70879c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 23 | 0x7087a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7087a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7087c8, 1) |  | (ram, 0x7087c8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7087a0 | (unique, 0x10000036, 1) = int_right((unique, 0x100000ac, 1), (const, 0x5, 4)) | (unique, 0x10000036, 1) | (unique, 0x100000ac, 1), (const, 0x5, 4) | inferred |
| 26 | 0x7087a0 | (unique, 0x10000037, 1) = int_and((unique, 0x10000036, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000036, 1), (const, 0x1, 1) | inferred |
| 27 | 0x7087a0 | (unique, 0x100000ac, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ac, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x7087a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7087a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7087b4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000003c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8),... | inferred |
| 31 | 0x7087b4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 32 | 0x7087b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7087b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7087bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7087bc | if ((unique, 0x31600, 1)) goto (ram, 0x7087c8, 1) |  | (ram, 0x7087c8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7087c4 | (ram, 0x32bf80, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32bf80, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 37 | 0x7087d4 | (ram, 0x330470, 8)((unique, 0x100000ad, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000ad, 8) | inferred |
| 38 | 0x7087d4 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x7087d4 | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x708750\n0x708778"]
    BB1["Block 1\n0x70877c\n0x70877c"]
    BB2["Block 2\n0x708780\n0x708784"]
    BB3["Block 3\n0x708788\n0x708798"]
    BB4["Block 4\n0x70879c\n0x7087a0"]
    BB5["Block 5\n0x7087a4\n0x7087bc"]
    BB6["Block 6\n0x7087c0\n0x7087c4"]
    BB7["Block 7\n0x7087c8\n0x7087d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x708750 | 0x708778 | 0 | 2 |
| 1 | 0x70877c | 0x70877c | 1 | 1 |
| 2 | 0x708780 | 0x708784 | 2 | 2 |
| 3 | 0x708788 | 0x708798 | 1 | 1 |
| 4 | 0x70879c | 0x7087a0 | 2 | 2 |
| 5 | 0x7087a4 | 0x7087bc | 1 | 2 |
| 6 | 0x7087c0 | 0x7087c4 | 1 | 1 |
| 7 | 0x7087c8 | 0x7087d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x708750\n0x70877b"]
    BB1["Block 1\n0x70877c\n0x70877f"]
    BB2["Block 2\n0x708780\n0x708787"]
    BB3["Block 3\n0x708788\n0x70879b"]
    BB4["Block 4\n0x70879c\n0x7087a3"]
    BB5["Block 5\n0x7087a4\n0x7087bf"]
    BB6["Block 6\n0x7087c0\n0x7087c7"]
    BB7["Block 7\n0x7087c8\n0x7087d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x708750 | 0x70877b | 11 |
| 1 | 0x70877c | 0x70877f | 1 |
| 2 | 0x708780 | 0x708787 | 2 |
| 3 | 0x708788 | 0x70879b | 5 |
| 4 | 0x70879c | 0x7087a3 | 2 |
| 5 | 0x7087a4 | 0x7087bf | 7 |
| 6 | 0x7087c0 | 0x7087c7 | 2 |
| 7 | 0x7087c8 | 0x7087d7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32ad50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32bf80, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarDrive["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive_caller["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive_caller --> _CTaskSimpleCarDrive
    _CTaskSimpleCarSetTempAction_caller["~CTaskSimpleCarSetTempAction"]
    _CTaskSimpleCarSetTempAction_caller --> _CTaskSimpleCarDrive
    _CTaskSimpleCarDrive_caller["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive_caller --> _CTaskSimpleCarDrive
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleCarDrive -->|"call"| CleanUpOldReference_callee
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    _CTaskSimpleCarDrive -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
    operator_delete_callee["operator.delete"]
    _CTaskSimpleCarDrive -->|"call"| operator_delete_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleCarDrive -->|"call"| SetFinishCallback_callee
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    _CTaskSimpleCarDrive -->|"call"| ClearGettingOutFlags_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarDrive -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x704ac8` |
| `~CTaskSimpleCarSetTempAction` | `CTaskSimpleCarSetTempAction` | `0x70859c` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x326480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x70877c` | No | Yes | CleanUpOldReference |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` | `0x70878c` | No | Yes | ~CTaskUtilityLineUpPedWithCar |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x708794` | No | Yes | operator.delete |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7087b4` | No | Yes | SetFinishCallback |
| `ClearGettingOutFlags` | `CVehicle` | `0x32bf80` | `0x7087c4` | No | Yes | ClearGettingOutFlags |
| `~CTask` | `CTask` | `0x330470` | `0x7087d4` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442f0` | — | — | DATA | No | Yes |
| `0x32648c` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | COMPUTED_CALL | Yes | Yes |
| `0x880b70` | — | — | INDIRECTION | No | Yes |
| `0x8f3370` | — | — | DATA | No | Yes |
| `0x704ad8` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7085ac` | CTaskSimpleCarSetTempAction::~CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x92be58` | — | — | DATA | No | Yes |
| `0x936620` | — | — | DATA | No | Yes |
| `0x936a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
