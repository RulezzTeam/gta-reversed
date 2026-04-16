# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarJumpOut::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716c68` |
| **Signature** | `CTask * Clone(CTaskSimpleCarJumpOut * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x716c68` .. `0x716d03` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:902
DWARF DIE: f31931
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarJumpOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716c68
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: CTask * Clone(CTaskSimpleCarJumpOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:902
   DWARF DIE: f31931
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarJumpOut * this) */

CTask * __thiscall CTaskSimpleCarJumpOut::Clone(CTaskSimpleCarJumpOut *this)

{
  int iVar1;
  CTask *this_00;
  _func_int **pp_Var2;
  CVehicle *this_01;
  CTaskUtilityLineUpPedWithCar *pCVar3;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  pCVar3 = this->m_pUtility;
                    /* Begin: inline void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarJumpOut_00937248
  ;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined4 *)&this_00[2].m_pParent = 0;
  *(int *)((long)&this_00[2].m_pParent + 4) = iVar1;
  *(undefined2 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[3].m_pParent = (CTask *)pCVar3;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
    pp_Var2 = ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    *(float *)&this_00[2].m_pParent =
         SQRT(*(float *)((long)pp_Var2 + 0x6c) * *(float *)((long)pp_Var2 + 0x6c) +
              *(float *)(pp_Var2 + 0xd) * *(float *)(pp_Var2 + 0xd) +
              *(float *)(pp_Var2 + 0xe) * *(float *)(pp_Var2 + 0xe));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716c80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x716c84` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716c8c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716c94` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000114, 8)` | Direct function call |
| 8 | `0x716c94` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x716ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x716ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x716ca4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716ca4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x716ca4` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 14 | `0x716ca4` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 15 | `0x716ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x716ca8` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x716ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 19 | `0x716cb0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937248, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x716cb0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x716cb0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x716cb0` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 23 | `0x716cb0` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x716cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 25 | `0x716cb4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x716cb4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x716cb4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x716cb4` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 29 | `0x716cb4` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x716cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x716cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x716cb8` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x716cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x716cb8` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x716cb8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x716cb8` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x716cb8` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 38 | `0x716cb8` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 39 | `0x716cb8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 40 | `0x716cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x716cbc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x716cbc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x716cbc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x716cbc` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 45 | `0x716cbc` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 46 | `0x716cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 47 | `0x716cc0` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x716cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x716cc0` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 50 | `0x716cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x716cc4` | **CBRANCH** | `` | `(ram, 0x716cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x716ccc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8)` | Direct function call |
| 53 | `0x716ccc` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 54 | `0x716ccc` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x716cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 56 | `0x716cd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x716cd0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x716cd0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x716cd0` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 60 | `0x716cd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 61 | `0x716cd4` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x6c, 8)` | Integer addition |
| 62 | `0x716cd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x716cd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x716cd4` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 65 | `0x716cd4` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 66 | `0x716cd4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 67 | `0x716cd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 68 | `0x716cd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x716cd8` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 70 | `0x716cdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x716ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x716ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x716ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x716ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x716ce8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 76 | `0x716cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x716cec` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x716cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x716cec` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 80 | `0x716cf0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x716d00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var2 | (register, 0x4040, 8) | ? | — | 81 | 318 | 237 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 301 | 273 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 35 | 313 | 278 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 314 | 284 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 68 | 36 |
| this | (register, 0x4000, 8) | ? | — | 271 | 273 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarJumpOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleCarJumpOut * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716c68 | — |
| block_1 | BlockNode | B1 | 0x716cc8 | — |
| block_2 | BlockNode | B2 | 0x716cf0 | — |
| stmt_0 | StmtNode | call | 0x716c80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716c84 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716c84 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716c88 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716c88 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716c8c | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716c8c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716c94 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000114, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716c94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x716ca4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x716ca4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716ca4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716ca4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716ca4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716ca4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x716ca8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716ca8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716ca8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x716cb0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000134, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716cb0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937248, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716cb0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716cb0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x716cb0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716cb0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x716cb4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000144, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716cb4 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x716cb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716cb4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716cb4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716cb4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000144, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x716cb8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x716cb8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x716cb8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x716cb8 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x716cb8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716cb8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716cb8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716cb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716cb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x716cb8 | 39 |
| expr_79 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x716cbc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x716cbc | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x716cbc | 42 |
| expr_85 | ExprNode | (unique, 0x10000164, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716cbc | 43 |
| expr_87 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716cbc | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000164, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716cbc | 45 |
| expr_91 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x716cc0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000174, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x716cc0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x716cc0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716cc0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000174, 8) (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x716cc4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x716cc4 | 51 |
| expr_103 | ExprNode | None (ram, 0x716cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x716ccc | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x716ccc | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x716ccc | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | load | 0x716cd0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716cd0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x716cd0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x716cd0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x716cd0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x716cd4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x716cd4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x6c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x716cd4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x716cd4 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x716cd4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000194, 8) (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x716cd4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x716cd4 | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x716cd8 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x716cd8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x716cd8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x716cdc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x716ce0 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x716ce0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x716ce4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x716ce4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x716ce8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | store | 0x716cec | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x716cec | 77 |
| expr_155 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x716cec | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x716cec | 79 |
| expr_159 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x716cf0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | return | 0x716d00 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716c80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x716c84 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x716c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x716c8c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x716c94 | (ram, 0x32b7f0, 8)((unique, 0x10000114, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000114, 8) | inferred |
| 8 | 0x716c94 | (unique, 0x10000114, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x716ca4 | *((unique, 0x10000124, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 1) | exact |
| 10 | 0x716ca4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x716ca4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x716ca4 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716ca4 | (unique, 0x10000044, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000011c, 8) | inferred |
| 14 | 0x716ca4 | (unique, 0x10000124, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000dc, 8) | inferred |
| 15 | 0x716ca8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x716ca8 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x716ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x716cb0 | *((unique, 0x100000e4, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000134, 8) | exact |
| 19 | 0x716cb0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937248, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937248, 8) | inferred |
| 20 | 0x716cb0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x716cb0 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x716cb0 | (unique, 0x1000005c, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000012c, 8) | inferred |
| 23 | 0x716cb0 | (unique, 0x10000134, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x716cb4 | *((unique, 0x100000ec, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000144, 8) | exact |
| 25 | 0x716cb4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x716cb4 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x716cb4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x716cb4 | (unique, 0x1000006c, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000013c, 8) | inferred |
| 29 | 0x716cb4 | (unique, 0x10000144, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000144, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x716cb8 | *((unique, 0x1000014c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | exact |
| 31 | 0x716cb8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x716cb8 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x716cb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 34 | 0x716cb8 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x716cb8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 36 | 0x716cb8 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x4, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | exact |
| 37 | 0x716cb8 | (unique, 0x1000014c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000014c, 8) | (unique, 0xef00, 8) | inferred |
| 38 | 0x716cb8 | (unique, 0x10000154, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000008c, 8) | inferred |
| 39 | 0x716cb8 | (unique, 0x73e00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000015c, 8) | inferred |
| 40 | 0x716cbc | *((unique, 0x1000016c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 2) | exact |
| 41 | 0x716cbc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x716cbc | (unique, 0x10000164, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x716cbc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x716cbc | (unique, 0x100000a4, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000164, 8) | inferred |
| 45 | 0x716cbc | (unique, 0x1000016c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000f4, 8) | inferred |
| 46 | 0x716cc0 | *((unique, 0xc200, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000174, 8) | exact |
| 47 | 0x716cc0 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 48 | 0x716cc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 49 | 0x716cc0 | (unique, 0x10000174, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000174, 8) | (register, 0x40b0, 8) | inferred |
| 50 | 0x716cc4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x716cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x716cf0, 1) |  | (ram, 0x716cf0, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x716ccc | (ram, 0x325aa0, 8)((unique, 0x1000017c, 8), (unique, 0x10000184, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8) | inferred |
| 53 | 0x716ccc | (unique, 0x1000017c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000017c, 8) | (register, 0x40a0, 8) | inferred |
| 54 | 0x716ccc | (unique, 0x10000184, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x716cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 56 | 0x716cd0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 57 | 0x716cd0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x716cd0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x716cd0 | (unique, 0x100000c4, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000018c, 8) | inferred |
| 60 | 0x716cd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 61 | 0x716cd4 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0x6c, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x6c, 8) | exact |
| 62 | 0x716cd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x716cd4 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 64 | 0x716cd4 | (unique, 0x10000194, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000194, 8) | (unique, 0xef00, 8) | inferred |
| 65 | 0x716cd4 | (unique, 0x1000019c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000019c, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x716cd4 | (unique, 0x1a2300, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a4, 8) | inferred |
| 67 | 0x716cd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 68 | 0x716cd8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 69 | 0x716cd8 | (unique, 0x100001ac, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc000, 8) | inferred |
| 70 | 0x716cdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x716ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x716ce0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x716ce4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x716ce4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x716ce8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x716cec | *((unique, 0x100001b4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (register, 0x5000, 4) | exact |
| 77 | 0x716cec | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x716cec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 79 | 0x716cec | (unique, 0x100001b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc000, 8) | inferred |
| 80 | 0x716cf0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x716d00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716c68\n0x716cc4"]
    BB1["Block 1\n0x716cc8\n0x716cec"]
    BB2["Block 2\n0x716cf0\n0x716d00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716c68 | 0x716cc4 | 0 | 2 |
| 1 | 0x716cc8 | 0x716cec | 1 | 1 |
| 2 | 0x716cf0 | 0x716d00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716c68\n0x716cc7"]
    BB1["Block 1\n0x716cc8\n0x716cef"]
    BB2["Block 2\n0x716cf0\n0x716d03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716c68 | 0x716cc7 | 24 |
| 1 | 0x716cc8 | 0x716cef | 10 |
| 2 | 0x716cf0 | 0x716d03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarJumpOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716c80` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716c94` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716ccc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881650` | — | — | INDIRECTION | No | Yes |
| `0x8f5498` | — | — | DATA | No | Yes |
| `0x937258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarJumpOut::Clone | CTaskSimpleCarJumpOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
