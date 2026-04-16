# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsDriver::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716b48` |
| **Signature** | `CTask * Clone(CTaskSimpleCarSetPedInAsDriver * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSetPedInAsDriver` |
| **Class** | `CTaskSimpleCarSetPedInAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x716b48` .. `0x716bd3` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:799
DWARF DIE: f31767
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarSetPedInAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716b48
 * Qualified namespace: CTaskSimpleCarSetPedInAsDriver
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsDriver
 * Signature: CTask * Clone(CTaskSimpleCarSetPedInAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:799
   DWARF DIE: f31767
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarSetPedInAsDriver * this) */

CTask * __thiscall CTaskSimpleCarSetPedInAsDriver::Clone(CTaskSimpleCarSetPedInAsDriver *this)

{
  CVehicle *this_00;
  CTaskUtilityLineUpPedWithCar *pCVar1;
  CTask *this_01;
  
                    /* Unresolved local var: CTaskSimpleCarSetPedInAsDriver * p@[???] */
  this_01 = CTask::operator_new(0x38);
  this_00 = this->m_pTargetVehicle;
  pCVar1 = this->m_pUtility;
                    /* Begin: inline void
                       CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this,
                       CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
  *(undefined1 *)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask = 0;
  this_01[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSetPedInAsDriver_00937178;
  ((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_00;
  this_01[2].m_pParent = (CTask *)pCVar1;
  *(undefined2 *)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)((long)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask + 2) = 0;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 2));
  }
  *(bool *)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask = this->m_bWarpingInToCar;
  *(uint8 *)((long)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask + 1) = this->m_nDoorFlagsToClear
  ;
  *(uint8 *)((long)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask + 2) =
       this->m_nNumGettingInToClear;
  return this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716b60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x716b64` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x716b64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x716b64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x716b64` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716b6c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000154, 8)` | Direct function call |
| 6 | `0x716b6c` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x716b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x716b7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x716b7c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x716b7c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x716b7c` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 12 | `0x716b7c` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 13 | `0x716b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x716b80` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x716b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x716b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 17 | `0x716b88` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716b88` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x716b88` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x716b88` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 21 | `0x716b88` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 22 | `0x716b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000184, 8)` | Store value to memory address |
| 23 | `0x716b8c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x716b8c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x716b8c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x716b8c` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 27 | `0x716b8c` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 28 | `0x716b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018c, 8)` | Store value to memory address |
| 29 | `0x716b90` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x716b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x716b90` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 32 | `0x716b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x716b94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x716b94` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x716b94` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x716b94` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 37 | `0x716b94` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 38 | `0x716b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x716b98` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x716b98` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x716b98` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x716b98` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x2, 8)` | Integer addition |
| 43 | `0x716b98` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 44 | `0x716b98` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 45 | `0x716b98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 46 | `0x716b9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x716b9c` | **CBRANCH** | `` | `(ram, 0x716ba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x716ba4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 49 | `0x716ba4` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 50 | `0x716ba4` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x716ba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x716ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x716bac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x716bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 55 | `0x716bb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x716bb0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x716bb0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x716bb0` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 59 | `0x716bb0` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 60 | `0x716bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x716bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x716bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 63 | `0x716bb8` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x716bb8` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x716bb8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x716bb8` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x716bb8` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 68 | `0x716bb8` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 69 | `0x716bb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 70 | `0x716bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x716bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x716bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 73 | `0x716bc0` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x716bc0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x716bc0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x716bc0` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x716bc0` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 78 | `0x716bc0` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 79 | `0x716bc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 80 | `0x716bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_01 | (register, 0x4000, 8) | ? | — | 30 | 238 | 208 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 34 | 245 | 211 |
| this | (register, 0x4000, 8) | ? | — | 200 | 223 | 23 |
| this_00 | (unique, 0x48400, 8) | ? | — | 32 | 251 | 219 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsDriver * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleCarSetPedInAsDriver * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 24

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716b48 | — |
| block_1 | BlockNode | B1 | 0x716ba0 | — |
| block_2 | BlockNode | B2 | 0x716ba8 | — |
| stmt_0 | StmtNode | call | 0x716b60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716b64 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x716b64 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x716b64 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716b64 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | call | 0x716b6c | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000154, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716b6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x716b7c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x716b7c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x716b7c | 9 |
| expr_19 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x716b7c | 10 |
| expr_21 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716b7c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716b7c | 12 |
| expr_25 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x716b80 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716b80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x716b80 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x716b88 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000174, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716b88 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x716b88 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716b88 | 19 |
| expr_39 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716b88 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716b88 | 21 |
| expr_43 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x716b8c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000184, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716b8c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x716b8c | 24 |
| expr_49 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716b8c | 25 |
| expr_51 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x716b8c | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716b8c | 27 |
| expr_55 | ExprNode | (unique, 0x10000184, 8) (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | store | 0x716b90 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716b90 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x716b90 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x716b90 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x48700, 8) | — | — |
| stmt_64 | StmtNode | store | 0x716b94 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x716b94 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x716b94 | 34 |
| expr_69 | ExprNode | (unique, 0x10000194, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716b94 | 35 |
| expr_71 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716b94 | 36 |
| expr_73 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000194, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716b94 | 37 |
| expr_75 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000114, 8) | — | — |
| stmt_76 | StmtNode | store | 0x716b98 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x716b98 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x716b98 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x716b98 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x716b98 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716b98 | 43 |
| expr_87 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716b98 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716b98 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x716b9c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x716b9c | 47 |
| expr_95 | ExprNode | None (ram, 0x716ba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x716ba4 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716ba4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x48400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x716ba4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | load | 0x716ba8 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x716ba8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x716bac | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x716bb0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x716bb0 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716bb0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x716bb0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x716bb0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x716bb0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x716bb4 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x716bb4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_124 | StmtNode | store | 0x716bb8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x716bb8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x716bb8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x716bb8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x716bb8 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x716bb8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x716bb8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000134, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x716bb8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_140 | StmtNode | load | 0x716bbc | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x716bbc | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_144 | StmtNode | store | 0x716bc0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x716bc0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x716bc0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x716bc0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x716bc0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x716bc0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x716bc0 | 78 |
| expr_157 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000144, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x716bc0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8) | — | — |
| stmt_160 | StmtNode | return | 0x716bd0 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716b60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x716b64 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x716b64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x716b64 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x716b64 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x716b6c | (ram, 0x32b7f0, 8)((unique, 0x10000154, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000154, 8) | inferred |
| 6 | 0x716b6c | (unique, 0x10000154, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x716b7c | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 8 | 0x716b7c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x716b7c | (unique, 0x1000015c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x716b7c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x716b7c | (unique, 0x1000003c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000015c, 8) | inferred |
| 12 | 0x716b7c | (unique, 0x10000164, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000fc, 8) | inferred |
| 13 | 0x716b80 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x716b80 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x716b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 16 | 0x716b88 | *((unique, 0x10000104, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000174, 8) | exact |
| 17 | 0x716b88 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937178, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937178, 8) | inferred |
| 18 | 0x716b88 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x716b88 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 20 | 0x716b88 | (unique, 0x10000054, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000016c, 8) | inferred |
| 21 | 0x716b88 | (unique, 0x10000174, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000001c, 8) | inferred |
| 22 | 0x716b8c | *((unique, 0x1000010c, 8)) = (unique, 0x10000184, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000184, 8) | exact |
| 23 | 0x716b8c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x716b8c | (unique, 0x1000017c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x716b8c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 26 | 0x716b8c | (unique, 0x10000064, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000017c, 8) | inferred |
| 27 | 0x716b8c | (unique, 0x10000184, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000184, 8) | (unique, 0x48400, 8) | inferred |
| 28 | 0x716b90 | *((unique, 0xc200, 8)) = (unique, 0x1000018c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018c, 8) | exact |
| 29 | 0x716b90 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x716b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x716b90 | (unique, 0x1000018c, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000018c, 8) | (unique, 0x48700, 8) | inferred |
| 32 | 0x716b94 | *((unique, 0x1000019c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 2) | exact |
| 33 | 0x716b94 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 34 | 0x716b94 | (unique, 0x10000194, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x716b94 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 36 | 0x716b94 | (unique, 0x10000084, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000194, 8) | inferred |
| 37 | 0x716b94 | (unique, 0x1000019c, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000114, 8) | inferred |
| 38 | 0x716b98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x716b98 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 40 | 0x716b98 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x716b98 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 42 | 0x716b98 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x2, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x2, 8) | exact |
| 43 | 0x716b98 | (unique, 0x10000094, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x10000094, 8) | (unique, 0x100001a4, 8) | inferred |
| 44 | 0x716b98 | (unique, 0x100001ac, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000011c, 8) | inferred |
| 45 | 0x716b98 | (unique, 0xbc00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8) | inferred |
| 46 | 0x716b9c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 47 | 0x716b9c | if ((unique, 0x31600, 1)) goto (ram, 0x716ba8, 1) |  | (ram, 0x716ba8, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x716ba4 | (ram, 0x325aa0, 8)((unique, 0x100001bc, 8), (unique, 0x100001c4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | inferred |
| 49 | 0x716ba4 | (unique, 0x100001bc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001bc, 8) | (unique, 0x48400, 8) | inferred |
| 50 | 0x716ba4 | (unique, 0x100001c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x716ba8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x716ba8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x716bac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x716bb0 | *((unique, 0x100001d4, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x4a100, 1) | exact |
| 55 | 0x716bb0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 56 | 0x716bb0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x716bb0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x716bb0 | (unique, 0x100000b4, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100001cc, 8) | inferred |
| 59 | 0x716bb0 | (unique, 0x100001d4, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000012c, 8) | inferred |
| 60 | 0x716bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x716bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 62 | 0x716bb8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 63 | 0x716bb8 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 64 | 0x716bb8 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x716bb8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 66 | 0x716bb8 | (unique, 0x100001ec, 8) = (unique, 0x100001e4, 8) + (const, 0x1, 8) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x1, 8) | exact |
| 67 | 0x716bb8 | (unique, 0x100000cc, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100001dc, 8) | inferred |
| 68 | 0x716bb8 | (unique, 0x100001e4, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000134, 8) | inferred |
| 69 | 0x716bb8 | (unique, 0xbc00, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ec, 8) | inferred |
| 70 | 0x716bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x716bbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 72 | 0x716bc0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 73 | 0x716bc0 | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x716bc0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 75 | 0x716bc0 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 76 | 0x716bc0 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (const, 0x2, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x2, 8) | exact |
| 77 | 0x716bc0 | (unique, 0x100000ec, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100001f4, 8) | inferred |
| 78 | 0x716bc0 | (unique, 0x100001fc, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000144, 8) | inferred |
| 79 | 0x716bc0 | (unique, 0xbc00, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8) | inferred |
| 80 | 0x716bd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716b48\n0x716b9c"]
    BB1["Block 1\n0x716ba0\n0x716ba4"]
    BB2["Block 2\n0x716ba8\n0x716bd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716b48 | 0x716b9c | 0 | 2 |
| 1 | 0x716ba0 | 0x716ba4 | 1 | 1 |
| 2 | 0x716ba8 | 0x716bd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716b48\n0x716b9f"]
    BB1["Block 1\n0x716ba0\n0x716ba7"]
    BB2["Block 2\n0x716ba8\n0x716bd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716b48 | 0x716b9f | 22 |
| 1 | 0x716ba0 | 0x716ba7 | 2 |
| 2 | 0x716ba8 | 0x716bd3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716b60` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716b6c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716ba4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881628` | — | — | INDIRECTION | No | Yes |
| `0x8f5400` | — | — | DATA | No | Yes |
| `0x937188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetPedInAsDriver::Clone | CTaskSimpleCarSetPedInAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsDriver`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsDriver {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        CTaskUtilityLineUpPedWithCar * m_pUtility
        ~CTaskSimpleCarSetPedInAsDriver()
        CTaskSimpleCarSetPedInAsDriver()
        ProcessPed()
        CTaskSimpleCarSetPedInAsDriver()
        virtual ~CTaskSimpleCarSetPedInAsDriver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937168`
