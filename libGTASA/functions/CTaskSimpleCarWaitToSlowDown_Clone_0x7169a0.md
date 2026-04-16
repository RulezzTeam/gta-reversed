# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarWaitToSlowDown::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7169a0` |
| **Signature** | `CTask * Clone(CTaskSimpleCarWaitToSlowDown * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarWaitToSlowDown` |
| **Class** | `CTaskSimpleCarWaitToSlowDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7169a0` .. `0x716a07` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:525
DWARF DIE: f31452
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarWaitToSlowDown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7169a0
 * Qualified namespace: CTaskSimpleCarWaitToSlowDown
 * Class / struct (namespace): CTaskSimpleCarWaitToSlowDown
 * Signature: CTask * Clone(CTaskSimpleCarWaitToSlowDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskSimpleCarWaitToSlowDown * | CTaskSimpleCarWaitToSlowDown
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:525
   DWARF DIE: f31452
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarWaitToSlowDown * this) */

CTask * __thiscall CTaskSimpleCarWaitToSlowDown::Clone(CTaskSimpleCarWaitToSlowDown *this)

{
  int iVar1;
  CTask *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x20);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iSlowType;
                    /* Begin: inline void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown
                       * this, CVehicle * pTargetVehicle, int iSlowType) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarWaitToSlowDown_00936fd8;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar1;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7169b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x7169bc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7169bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7169c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7169c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7169c8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000074, 8)` | Direct function call |
| 6 | `0x7169c8` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x7169dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 8 | `0x7169dc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936fd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7169dc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7169dc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7169dc` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 12 | `0x7169dc` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x7169e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 14 | `0x7169e0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7169e0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7169e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7169e0` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 18 | `0x7169e0` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x7169e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x7169e4` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7169e4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7169e4` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x7169e4` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 24 | `0x7169e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 25 | `0x7169e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7169e8` | **CBRANCH** | `` | `(ram, 0x7169f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7169f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 28 | `0x7169f0` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 29 | `0x7169f0` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x7169f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x716a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 147 | 122 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 51 | 22 |
| this | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 154 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarWaitToSlowDown * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleCarWaitToSlowDown * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7169a0 | — |
| block_1 | BlockNode | B1 | 0x7169ec | — |
| block_2 | BlockNode | B2 | 0x7169f4 | — |
| stmt_0 | StmtNode | call | 0x7169b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7169bc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7169bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7169c0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7169c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7169c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000074, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7169c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7169dc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000084, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7169dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936fd8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7169dc | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7169dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7169dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7169dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7169e0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7169e0 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7169e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7169e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7169e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7169e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7169e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7169e4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7169e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7169e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7169e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7169e4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7169e8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7169e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x7169f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7169f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7169f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7169f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7169f4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x716a04 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7169b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x7169bc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7169bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7169c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7169c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x7169c8 | (ram, 0x32b7f0, 8)((unique, 0x10000074, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000074, 8) | inferred |
| 6 | 0x7169c8 | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7169dc | *((unique, 0x10000064, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000084, 8) | exact |
| 8 | 0x7169dc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936fd8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936fd8, 8) | inferred |
| 9 | 0x7169dc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7169dc | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7169dc | (unique, 0x10000034, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000007c, 8) | inferred |
| 12 | 0x7169dc | (unique, 0x10000084, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x7169e0 | *((unique, 0x1000006c, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000094, 8) | exact |
| 14 | 0x7169e0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x7169e0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7169e0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7169e0 | (unique, 0x10000044, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000008c, 8) | inferred |
| 18 | 0x7169e0 | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x7169e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x7169e4 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7169e4 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7169e4 | (unique, 0x100000a4, 8) = (unique, 0x1000009c, 8) + (const, 0x4, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x4, 8) | exact |
| 23 | 0x7169e4 | (unique, 0x1000009c, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000054, 8) | inferred |
| 24 | 0x7169e4 | (unique, 0xc000, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8) | inferred |
| 25 | 0x7169e8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7169e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7169f4, 1) |  | (ram, 0x7169f4, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7169f0 | (ram, 0x325aa0, 8)((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 28 | 0x7169f0 | (unique, 0x100000ac, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8) | inferred |
| 29 | 0x7169f0 | (unique, 0x100000b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x7169f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x716a04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x7169a0\n0x7169e8"]
    BB1["Block 1\n0x7169ec\n0x7169f0"]
    BB2["Block 2\n0x7169f4\n0x716a04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7169a0 | 0x7169e8 | 0 | 2 |
| 1 | 0x7169ec | 0x7169f0 | 1 | 1 |
| 2 | 0x7169f4 | 0x716a04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7169a0\n0x7169eb"]
    BB1["Block 1\n0x7169ec\n0x7169f3"]
    BB2["Block 2\n0x7169f4\n0x716a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7169a0 | 0x7169eb | 19 |
| 1 | 0x7169ec | 0x7169f3 | 2 |
| 2 | 0x7169f4 | 0x716a07 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitToSlowDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x7169b8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7169c8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7169f0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8815d8` | — | — | INDIRECTION | No | Yes |
| `0x8f52e8` | — | — | DATA | No | Yes |
| `0x936fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarWaitToSlowDown::Clone | CTaskSimpleCarWaitToSlowDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitToSlowDown`

```mermaid
classDiagram
    class CTaskSimpleCarWaitToSlowDown {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iSlowType
        CTaskSimpleCarWaitToSlowDown()
        CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936fc8`
