# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsPassenger::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716a98` |
| **Signature** | `CTask * Clone(CTaskSimpleCarSetPedInAsPassenger * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Class** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x716a98` .. `0x716b37` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:734
DWARF DIE: f3168c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarSetPedInAsPassenger * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716a98
 * Qualified namespace: CTaskSimpleCarSetPedInAsPassenger
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsPassenger
 * Signature: CTask * Clone(CTaskSimpleCarSetPedInAsPassenger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:734
   DWARF DIE: f3168c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarSetPedInAsPassenger * this) */

CTask * __thiscall CTaskSimpleCarSetPedInAsPassenger::Clone(CTaskSimpleCarSetPedInAsPassenger *this)

{
  int iVar1;
  CTask *this_00;
  CVehicle *this_01;
  CTaskUtilityLineUpPedWithCar *pCVar2;
  
                    /* Unresolved local var: CTaskSimpleCarSetPedInAsPassenger * p@[???] */
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  pCVar2 = this->m_pUtility;
                    /* Begin: inline void
                       CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSetPedInAsPassenger_00937110;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[2].m_pParent = iVar1;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar2;
  *(undefined2 *)&this_00[3].m_pParent = 0;
  *(undefined1 *)((long)&this_00[3].m_pParent + 2) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
  }
  *(bool *)&this_00[3].m_pParent = this->m_bWarpingInToCar;
  *(uint8 *)((long)&this_00[3].m_pParent + 1) = this->m_nDoorFlagsToClear;
  *(uint8 *)((long)&this_00[3].m_pParent + 2) = this->m_nNumGettingInToClear;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x716ab8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716ac0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x716ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716ac8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000134, 8)` | Direct function call |
| 8 | `0x716ac8` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x716ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x716ad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x716ad8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716ad8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x716ad8` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 14 | `0x716ad8` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 15 | `0x716adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x716adc` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x716adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 19 | `0x716ae4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937110, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x716ae4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x716ae4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x716ae4` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 23 | `0x716ae4` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x716ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 25 | `0x716ae8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x716ae8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x716ae8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x716ae8` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 29 | `0x716ae8` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 30 | `0x716aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x716aec` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x716aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x716aec` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x716af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x1000017c, 8)` | Store value to memory address |
| 35 | `0x716af0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x716af0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x716af0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x716af0` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 39 | `0x716af0` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 40 | `0x716af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x716af4` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x716af4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x716af4` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 44 | `0x716af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x716af8` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x716af8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x716af8` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x2, 8)` | Integer addition |
| 48 | `0x716af8` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 49 | `0x716af8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 50 | `0x716afc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x716afc` | **CBRANCH** | `` | `(ram, 0x716b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x716b04` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000019c, 8), (unique, 0x100001a4, 8)` | Direct function call |
| 53 | `0x716b04` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 54 | `0x716b04` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x716b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x716b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x716b0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x716b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 59 | `0x716b10` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x716b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x716b10` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 62 | `0x716b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x716b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x716b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 65 | `0x716b18` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x716b18` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x716b18` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x716b18` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 69 | `0x716b18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 70 | `0x716b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x716b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x716b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 73 | `0x716b20` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x716b20` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x716b20` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x2, 8)` | Integer addition |
| 76 | `0x716b20` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 77 | `0x716b20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 78 | `0x716b34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 212 | 238 | 26 |
| this_01 | (register, 0x40a8, 8) | ? | — | 33 | 259 | 226 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 38 | 255 | 217 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 66 | 31 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 246 | 215 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsPassenger * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsPassenger * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 28

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716a98 | — |
| block_1 | BlockNode | B1 | 0x716b00 | — |
| block_2 | BlockNode | B2 | 0x716b08 | — |
| stmt_0 | StmtNode | call | 0x716ab4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716ab8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716ab8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716abc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716abc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716ac0 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716ac0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716ac8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000134, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716ac8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x716ad8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x716ad8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716ad8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716ad8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716ad8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716ad8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000114, 8) | — | — |
| stmt_30 | StmtNode | store | 0x716adc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716adc | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716adc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x716ae4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716ae4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937110, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716ae4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x716ae4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x716ae4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716ae4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x716ae8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x10000164, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x716ae8 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x716ae8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716ae8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716ae8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716ae8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000164, 8) (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x716aec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x716aec | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x716aec | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x716aec | 33 |
| expr_67 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x716af0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716af0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716af0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716af0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716af0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000174, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x716af0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x716af4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x716af4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x716af4 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716af4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000184, 8) (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | store | 0x716af8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x716af8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x716af8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x716af8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x716af8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716af8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x716afc | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x716afc | 51 |
| expr_103 | ExprNode | None (ram, 0x716b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x716b04 | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x716b04 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x716b04 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | load | 0x716b08 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716b08 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x716b0c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x716b10 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x716b10 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x716b10 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x716b10 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x716b14 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x716b14 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_128 | StmtNode | store | 0x716b18 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x716b18 | 65 |
| expr_131 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x716b18 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x716b18 | 67 |
| expr_135 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x716b18 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x716b18 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_140 | StmtNode | load | 0x716b1c | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x716b1c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_144 | StmtNode | store | 0x716b20 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x716b20 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x716b20 | 74 |
| expr_149 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x716b20 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x716b20 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000104, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x716b20 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_156 | StmtNode | return | 0x716b34 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716ab4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x716ab8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716ab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x716abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716abc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x716ac0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x716ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x716ac8 | (ram, 0x32b7f0, 8)((unique, 0x10000134, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000134, 8) | inferred |
| 8 | 0x716ac8 | (unique, 0x10000134, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x716ad8 | *((unique, 0x10000144, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 1) | exact |
| 10 | 0x716ad8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x716ad8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x716ad8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716ad8 | (unique, 0x10000044, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000013c, 8) | inferred |
| 14 | 0x716ad8 | (unique, 0x10000144, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000114, 8) | inferred |
| 15 | 0x716adc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x716adc | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x716adc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x716ae4 | *((unique, 0x1000011c, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000154, 8) | exact |
| 19 | 0x716ae4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937110, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937110, 8) | inferred |
| 20 | 0x716ae4 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x716ae4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x716ae4 | (unique, 0x1000005c, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000014c, 8) | inferred |
| 23 | 0x716ae4 | (unique, 0x10000154, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x716ae8 | *((unique, 0x10000124, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x10000164, 8) | exact |
| 25 | 0x716ae8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x716ae8 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x716ae8 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x716ae8 | (unique, 0x1000006c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000015c, 8) | inferred |
| 29 | 0x716ae8 | (unique, 0x10000164, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000164, 8) | (register, 0x40a8, 8) | inferred |
| 30 | 0x716aec | *((unique, 0x1000016c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x716aec | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x716aec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 33 | 0x716aec | (unique, 0x1000016c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x716af0 | *((unique, 0x1000012c, 8)) = (unique, 0x1000017c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x1000017c, 8) | exact |
| 35 | 0x716af0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x716af0 | (unique, 0x10000174, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x716af0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x716af0 | (unique, 0x1000008c, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000174, 8) | inferred |
| 39 | 0x716af0 | (unique, 0x1000017c, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000017c, 8) | (register, 0x40b8, 8) | inferred |
| 40 | 0x716af4 | *((unique, 0x10000184, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 2) | exact |
| 41 | 0x716af4 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x716af4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 43 | 0x716af4 | (unique, 0x10000184, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000184, 8) | (unique, 0xbe00, 8) | inferred |
| 44 | 0x716af8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x716af8 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x716af8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 47 | 0x716af8 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x2, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x2, 8) | exact |
| 48 | 0x716af8 | (unique, 0x1000018c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000ac, 8) | inferred |
| 49 | 0x716af8 | (unique, 0xbc00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000194, 8) | inferred |
| 50 | 0x716afc | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x716afc | if ((unique, 0x31600, 1)) goto (ram, 0x716b08, 1) |  | (ram, 0x716b08, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x716b04 | (ram, 0x325aa0, 8)((unique, 0x1000019c, 8), (unique, 0x100001a4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | inferred |
| 53 | 0x716b04 | (unique, 0x1000019c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000019c, 8) | (register, 0x40a8, 8) | inferred |
| 54 | 0x716b04 | (unique, 0x100001a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x716b08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x716b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x716b0c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x716b10 | *((unique, 0x100001ac, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x4a100, 1) | exact |
| 59 | 0x716b10 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 60 | 0x716b10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 61 | 0x716b10 | (unique, 0x100001ac, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001ac, 8) | (unique, 0xbc00, 8) | inferred |
| 62 | 0x716b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x716b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 64 | 0x716b18 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 65 | 0x716b18 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 66 | 0x716b18 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 67 | 0x716b18 | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0x1, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x1, 8) | exact |
| 68 | 0x716b18 | (unique, 0x100001b4, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000e4, 8) | inferred |
| 69 | 0x716b18 | (unique, 0xbc00, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bc, 8) | inferred |
| 70 | 0x716b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x716b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 72 | 0x716b20 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 73 | 0x716b20 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x716b20 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 75 | 0x716b20 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0x2, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x2, 8) | exact |
| 76 | 0x716b20 | (unique, 0x100001c4, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000104, 8) | inferred |
| 77 | 0x716b20 | (unique, 0xbc00, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8) | inferred |
| 78 | 0x716b34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716a98\n0x716afc"]
    BB1["Block 1\n0x716b00\n0x716b04"]
    BB2["Block 2\n0x716b08\n0x716b34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716a98 | 0x716afc | 0 | 2 |
| 1 | 0x716b00 | 0x716b04 | 1 | 1 |
| 2 | 0x716b08 | 0x716b34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716a98\n0x716aff"]
    BB1["Block 1\n0x716b00\n0x716b07"]
    BB2["Block 2\n0x716b08\n0x716b37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716a98 | 0x716aff | 26 |
| 1 | 0x716b00 | 0x716b07 | 2 |
| 2 | 0x716b08 | 0x716b37 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsPassenger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716ab4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716ac8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716b04` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881610` | — | — | INDIRECTION | No | Yes |
| `0x8f53a8` | — | — | DATA | No | Yes |
| `0x937120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarSetPedInAsPassenger::Clone | CTaskSimpleCarSetPedInAsPassenger | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsPassenger`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsPassenger {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        ~CTaskSimpleCarSetPedInAsPassenger()
        ProcessPed()
        CTaskSimpleCarSetPedInAsPassenger()
        CTaskSimpleCarSetPedInAsPassenger()
        virtual ~CTaskSimpleCarSetPedInAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937100`
