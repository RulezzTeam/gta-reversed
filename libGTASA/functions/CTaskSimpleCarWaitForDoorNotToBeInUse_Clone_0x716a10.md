# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716a10` |
| **Signature** | `CTask * Clone(CTaskSimpleCarWaitForDoorNotToBeInUse * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x716a10` .. `0x716a77` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:567
DWARF DIE: f314cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarWaitForDoorNotToBeInUse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716a10
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: CTask * Clone(CTaskSimpleCarWaitForDoorNotToBeInUse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:567
   DWARF DIE: f314cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarWaitForDoorNotToBeInUse * this) */

CTask * __thiscall
CTaskSimpleCarWaitForDoorNotToBeInUse::Clone(CTaskSimpleCarWaitForDoorNotToBeInUse *this)

{
  int iVar1;
  int iVar2;
  CTask *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x20);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  iVar2 = this->m_iTargetDoorOpposite;
                    /* Begin: inline void
                       CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarWaitForDoorNotToBeInUse_00937040;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].m_pParent = iVar1;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar2;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x716a2c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716a30` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x716a30` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x716a30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x716a30` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716a38` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 8 | `0x716a38` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x716a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 10 | `0x716a4c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937040, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x716a4c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716a4c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x716a4c` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 14 | `0x716a4c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 15 | `0x716a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8)` | Store value to memory address |
| 16 | `0x716a50` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x716a50` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716a50` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x716a50` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 20 | `0x716a50` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x716a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 22 | `0x716a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 23 | `0x716a54` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x716a54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x716a54` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x716a54` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x716a54` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x716a54` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 29 | `0x716a54` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 30 | `0x716a54` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 31 | `0x716a58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x716a58` | **CBRANCH** | `` | `(ram, 0x716a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x716a60` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 34 | `0x716a60` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 35 | `0x716a60` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x716a64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x716a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 32 | 61 | 29 |
| this | (register, 0x4000, 8) | ? | — | 161 | 163 | 2 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 182 | 152 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 35 | 63 | 28 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 174 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716a10 | — |
| block_1 | BlockNode | B1 | 0x716a5c | — |
| block_2 | BlockNode | B2 | 0x716a64 | — |
| stmt_0 | StmtNode | call | 0x716a28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716a2c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716a2c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716a30 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x716a30 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x716a30 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716a30 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716a38 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716a38 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x716a4c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x716a4c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716a4c | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716a4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716a4c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716a4c | 14 |
| expr_29 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x716a50 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716a50 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716a50 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x716a50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716a50 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716a50 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x716a54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x47c00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x716a54 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x716a54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x716a54 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716a54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x716a54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716a54 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716a54 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716a54 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x716a54 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x716a58 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x716a58 | 32 |
| expr_65 | ExprNode | None (ram, 0x716a64, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x716a60 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x716a60 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716a60 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716a64 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x716a74 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716a28 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x716a2c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716a2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x716a30 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x716a30 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x716a30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x716a30 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x716a38 | (ram, 0x32b7f0, 8)((unique, 0x1000008c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000008c, 8) | inferred |
| 8 | 0x716a38 | (unique, 0x1000008c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x716a4c | *((unique, 0x1000007c, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8) | exact |
| 10 | 0x716a4c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937040, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937040, 8) | inferred |
| 11 | 0x716a4c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x716a4c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716a4c | (unique, 0x1000003c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000094, 8) | inferred |
| 14 | 0x716a4c | (unique, 0x1000009c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000001c, 8) | inferred |
| 15 | 0x716a50 | *((unique, 0x10000084, 8)) = (unique, 0x100000ac, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8) | exact |
| 16 | 0x716a50 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x716a50 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x716a50 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x716a50 | (unique, 0x1000004c, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100000a4, 8) | inferred |
| 20 | 0x716a50 | (unique, 0x100000ac, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x716a54 | *((unique, 0x100000b4, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x47c00, 4) | exact |
| 22 | 0x716a54 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 23 | 0x716a54 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x716a54 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 25 | 0x716a54 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x716a54 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 27 | 0x716a54 | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (const, 0x4, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | exact |
| 28 | 0x716a54 | (unique, 0x100000b4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000b4, 8) | (unique, 0xef00, 8) | inferred |
| 29 | 0x716a54 | (unique, 0x100000bc, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000006c, 8) | inferred |
| 30 | 0x716a54 | (unique, 0x73e00, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c4, 8) | inferred |
| 31 | 0x716a58 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x716a58 | if ((unique, 0x31600, 1)) goto (ram, 0x716a64, 1) |  | (ram, 0x716a64, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x716a60 | (ram, 0x325aa0, 8)((unique, 0x100000cc, 8), (unique, 0x100000d4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8) | inferred |
| 34 | 0x716a60 | (unique, 0x100000cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a0, 8) | inferred |
| 35 | 0x716a60 | (unique, 0x100000d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x716a64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x716a74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716a10\n0x716a58"]
    BB1["Block 1\n0x716a5c\n0x716a60"]
    BB2["Block 2\n0x716a64\n0x716a74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716a10 | 0x716a58 | 0 | 2 |
| 1 | 0x716a5c | 0x716a60 | 1 | 1 |
| 2 | 0x716a64 | 0x716a74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716a10\n0x716a5b"]
    BB1["Block 1\n0x716a5c\n0x716a63"]
    BB2["Block 2\n0x716a64\n0x716a77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716a10 | 0x716a5b | 19 |
| 1 | 0x716a5c | 0x716a63 | 2 |
| 2 | 0x716a64 | 0x716a77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitForDoorNotToBeInUse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x716a28` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716a38` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716a60` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8815e8` | — | — | INDIRECTION | No | Yes |
| `0x8f5320` | — | — | DATA | No | Yes |
| `0x937050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarWaitForDoorNotToBeInUse::Clone | CTaskSimpleCarWaitForDoorNotToBeInUse | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
