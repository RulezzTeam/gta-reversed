# Function: `Clone`

> **Qualified Name:** `CTaskSimpleBikeJacked::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7170b4` |
| **Signature** | `CTask * Clone(CTaskSimpleBikeJacked * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7170b4` .. `0x717167` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1433
DWARF DIE: f31f70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleBikeJacked * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7170b4
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: CTask * Clone(CTaskSimpleBikeJacked * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1433
   DWARF DIE: f31f70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleBikeJacked * this) */

CTask * __thiscall CTaskSimpleBikeJacked::Clone(CTaskSimpleBikeJacked *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  CTask *this_00;
  CPed *this_01;
  CVehicle *this_02;
  CTask **ppAddress;
  
  this_00 = CTask::operator_new(0x50);
  this_02 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  iVar2 = this->m_iDownTime;
  this_01 = this->m_pDraggingPed;
  bVar3 = this->m_bWasDriver;
                    /* Begin: inline void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, int iDownTime, CPed *
                       pDraggingPed, bool bWasDriver) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0xbf;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleBikeJacked_009375a8
  ;
  this_00[2].m_pParent = (CTask *)this_02;
  *(int *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = iVar1;
  *(int *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = iVar2;
  ppAddress = &this_00[3].m_pParent;
  *ppAddress = (CTask *)this_01;
  *(bool *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = bVar3;
  this_00[4].m_pParent = (CTask *)0x0;
  if (this_02 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)&this_00[2].m_pParent);
    this_01 = (CPed *)*ppAddress;
  }
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7170d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x7170d8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7170d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7170dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x7170dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x7170dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7170dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7170e0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7170e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7170e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7170e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7170ec` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 12 | `0x7170ec` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x717108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x717108` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x717108` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x717108` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x717108` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 18 | `0x717108` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 19 | `0x71710c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x71710c` | **PTRADD** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x71710c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x717110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0xbf, 4)` | Store value to memory address |
| 23 | `0x717110` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x717110` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x717110` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x717110` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 27 | `0x717110` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 28 | `0x717114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x1000015e, 8)` | Store value to memory address |
| 29 | `0x717114` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9375a8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x717114` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x717114` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x717114` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 33 | `0x717114` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 34 | `0x717118` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000166, 8)` | Store value to memory address |
| 35 | `0x717118` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x717118` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x717118` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x71711c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 39 | `0x71711c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 40 | `0x71711c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x71711c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71711c` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x71711c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71711c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71711c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71711c` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x71711c` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 48 | `0x71711c` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 49 | `0x71711c` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 50 | `0x71711c` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 51 | `0x71711c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 52 | `0x717120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x10000196, 8)` | Store value to memory address |
| 53 | `0x717120` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x717120` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x717120` | **CAST** | `(unique, 0x10000196, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 56 | `0x717124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x717124` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x717124` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x717124` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x717124` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 61 | `0x717124` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 62 | `0x717128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x717128` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x717128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71712c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x71712c` | **CBRANCH** | `` | `(ram, 0x71713c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x717134` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | Direct function call |
| 68 | `0x717134` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 69 | `0x717134` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x717138` | **LOAD** | `(unique, 0x100001be, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 71 | `0x717138` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 72 | `0x71713c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x71713c` | **CBRANCH** | `` | `(ram, 0x71714c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x71713c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x717148` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 76 | `0x717148` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 77 | `0x717148` | **CAST** | `(unique, 0x100001ce, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 78 | `0x71714c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 79 | `0x717164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 41 | 86 | 45 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 44 | 88 | 44 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 51 | 94 | 43 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 308 | 271 |
| this_01 | (register, 0x40a0, 8) | ? | — | 105 | 327 | 222 |
| this_01 | (register, 0x40a0, 8) | ? | — | 49 | 321 | 272 |
| this_01 | (register, 0x40a0, 8) | ? | — | 206 | 326 | 120 |
| this_02 | (register, 0x40a8, 8) | ? | — | 39 | 324 | 285 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 91 | 328 | 237 |
| this | (register, 0x4000, 8) | ? | — | 276 | 280 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBikeJacked * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleBikeJacked * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x71713c | INT_NOTEQUAL@0x71713c, CAST@0x717148 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 40

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7170b4 | — |
| block_1 | BlockNode | B1 | 0x717130 | — |
| block_2 | BlockNode | B2 | 0x71713c | — |
| block_3 | BlockNode | B3 | 0x717140 | — |
| block_4 | BlockNode | B4 | 0x71714c | — |
| stmt_0 | StmtNode | call | 0x7170d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7170d8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7170d8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7170dc | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7170dc | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7170dc | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7170dc | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7170e0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7170e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7170e4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7170e4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7170ec | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7170ec | 12 |
| expr_25 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x717108 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x717108 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x717108 | 15 |
| expr_31 | ExprNode | (unique, 0x10000136, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x717108 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x717108 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000136, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x717108 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_38 | StmtNode | store | 0x71710c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71710c | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71710c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x717110 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0xbf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x717110 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x717110 | 24 |
| expr_49 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x717110 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x717110 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000146, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x717110 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_56 | StmtNode | store | 0x717114 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x717114 | 29 |
| expr_59 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9375a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x717114 | 30 |
| expr_61 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x717114 | 31 |
| expr_63 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x717114 | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000156, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x717114 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_68 | StmtNode | store | 0x717118 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000166, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x717118 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x717118 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x717118 | 37 |
| expr_75 | ExprNode | (unique, 0x10000166, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x71711c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x47c00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x71711c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71711c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71711c | 41 |
| expr_83 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71711c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71711c | 43 |
| expr_87 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71711c | 44 |
| expr_89 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71711c | 45 |
| expr_91 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71711c | 46 |
| expr_93 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71711c | 47 |
| expr_95 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71711c | 48 |
| expr_97 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71711c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71711c | 50 |
| expr_101 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000116, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71711c | 51 |
| expr_103 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_104 | StmtNode | store | 0x717120 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x10000196, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x717120 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x717120 | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x717120 | 55 |
| expr_111 | ExprNode | (unique, 0x10000196, 8) (register, 0x40a0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x717124 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x717124 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x717124 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x717124 | 59 |
| expr_119 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x717124 | 60 |
| expr_121 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x717124 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000126, 8) | — | — |
| stmt_124 | StmtNode | store | 0x717128 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x717128 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x717128 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71712c | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x71712c | 66 |
| expr_133 | ExprNode | None (ram, 0x71713c, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x717134 | 67 |
| expr_135 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x717134 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ae, 8) (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x717134 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | load | 0x717138 | 70 |
| expr_141 | ExprNode | (unique, 0x100001be, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x717138 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001be, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71713c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x71713c | 73 |
| expr_147 | ExprNode | None (ram, 0x71714c, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x71713c | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x717148 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x717148 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c6, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x717148 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ce, 8) (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71714c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | return | 0x717164 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7170d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x7170d8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7170d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x7170dc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x7170dc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x7170dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x7170dc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 7 | 0x7170e0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7170e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x7170e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7170e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x7170ec | (ram, 0x32b7f0, 8)((unique, 0x1000012e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000012e, 8) | inferred |
| 12 | 0x7170ec | (unique, 0x1000012e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x717108 | *((unique, 0x1000013e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | exact |
| 14 | 0x717108 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x717108 | (unique, 0x10000136, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x717108 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x717108 | (unique, 0x1000005e, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000136, 8) | inferred |
| 18 | 0x717108 | (unique, 0x1000013e, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000f6, 8) | inferred |
| 19 | 0x71710c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x71710c | (unique, 0x10000066, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x71710c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 22 | 0x717110 | *((unique, 0x1000014e, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0xbf, 4) | exact |
| 23 | 0x717110 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x717110 | (unique, 0x10000146, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x717110 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x717110 | (unique, 0x1000007e, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000146, 8) | inferred |
| 27 | 0x717110 | (unique, 0x1000014e, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000fe, 8) | inferred |
| 28 | 0x717114 | *((unique, 0x10000106, 8)) = (unique, 0x1000015e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x1000015e, 8) | exact |
| 29 | 0x717114 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9375a8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9375a8, 8) | inferred |
| 30 | 0x717114 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x717114 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 32 | 0x717114 | (unique, 0x10000086, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000156, 8) | inferred |
| 33 | 0x717114 | (unique, 0x1000015e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000026, 8) | inferred |
| 34 | 0x717118 | *((register, 0x4008, 8)) = (unique, 0x10000166, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000166, 8) | exact |
| 35 | 0x717118 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x717118 | (register, 0x4008, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x717118 | (unique, 0x10000166, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000166, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x71711c | *((unique, 0x10000176, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x47c00, 4) | exact |
| 39 | 0x71711c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 40 | 0x71711c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x71711c | (unique, 0x1000016e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71711c | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 43 | 0x71711c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71711c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 45 | 0x71711c | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71711c | (unique, 0x1000018e, 8) = (unique, 0x10000186, 8) + (const, 0x4, 8) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | exact |
| 47 | 0x71711c | (unique, 0x100000a6, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000016e, 8) | inferred |
| 48 | 0x71711c | (unique, 0x10000176, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000010e, 8) | inferred |
| 49 | 0x71711c | (unique, 0x100000b6, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000017e, 8) | inferred |
| 50 | 0x71711c | (unique, 0x10000186, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000116, 8) | inferred |
| 51 | 0x71711c | (unique, 0x73e00, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000018e, 8) | inferred |
| 52 | 0x717120 | *((register, 0x40b0, 8)) = (unique, 0x10000196, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x10000196, 8) | exact |
| 53 | 0x717120 | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 54 | 0x717120 | (register, 0x40b0, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 55 | 0x717120 | (unique, 0x10000196, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000196, 8) | (register, 0x40a0, 8) | inferred |
| 56 | 0x717124 | *((unique, 0x100001a6, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x717124 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 58 | 0x717124 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x717124 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 60 | 0x717124 | (unique, 0x100000de, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000019e, 8) | inferred |
| 61 | 0x717124 | (unique, 0x100001a6, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000126, 8) | inferred |
| 62 | 0x717128 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x717128 | (unique, 0x100000e6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 64 | 0x717128 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 65 | 0x71712c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71712c | if ((unique, 0x31600, 1)) goto (ram, 0x71713c, 1) |  | (ram, 0x71713c, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x717134 | (ram, 0x325aa0, 8)((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 68 | 0x717134 | (unique, 0x100001ae, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001ae, 8) | (register, 0x40a8, 8) | inferred |
| 69 | 0x717134 | (unique, 0x100001b6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x717138 | (unique, 0x100001be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001be, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 71 | 0x717138 | (register, 0x40a0, 8) = cast((unique, 0x100001be, 8)) | (register, 0x40a0, 8) | (unique, 0x100001be, 8) | inferred |
| 72 | 0x71713c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71713c | if ((unique, 0x31600, 1)) goto (ram, 0x71714c, 1) |  | (ram, 0x71714c, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x71713c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 75 | 0x717148 | (ram, 0x325aa0, 8)((unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | inferred |
| 76 | 0x717148 | (unique, 0x100001c6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c6, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x717148 | (unique, 0x100001ce, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001ce, 8) | (register, 0x40b0, 8) | inferred |
| 78 | 0x71714c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x717164 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7170b4\n0x71712c"]
    BB1["Block 1\n0x717130\n0x717138"]
    BB2["Block 2\n0x71713c\n0x71713c"]
    BB3["Block 3\n0x717140\n0x717148"]
    BB4["Block 4\n0x71714c\n0x717164"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7170b4 | 0x71712c | 0 | 2 |
| 1 | 0x717130 | 0x717138 | 1 | 1 |
| 2 | 0x71713c | 0x71713c | 2 | 2 |
| 3 | 0x717140 | 0x717148 | 1 | 1 |
| 4 | 0x71714c | 0x717164 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7170b4\n0x71712f"]
    BB1["Block 1\n0x717130\n0x71713b"]
    BB2["Block 2\n0x71713c\n0x71713f"]
    BB3["Block 3\n0x717140\n0x71714b"]
    BB4["Block 4\n0x71714c\n0x717167"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7170b4 | 0x71712f | 31 |
| 1 | 0x717130 | 0x71713b | 3 |
| 2 | 0x71713c | 0x71713f | 1 |
| 3 | 0x717140 | 0x71714b | 3 |
| 4 | 0x71714c | 0x717167 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBikeJacked * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7170d4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7170ec` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x717134` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x717148` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8816e8` | — | — | INDIRECTION | No | Yes |
| `0x8f56c8` | — | — | DATA | No | Yes |
| `0x9375b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleBikeJacked::Clone | CTaskSimpleBikeJacked | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
