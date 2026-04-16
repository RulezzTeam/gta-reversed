# Function: `Clone`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef298` |
| **Signature** | `CTask * Clone(CTaskComplexDestroyCarArmed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6ef298` .. `0x6ef327` |

## Function Metadata

**Comment:**

TaskAttack.h:1146
DWARF DIE: ebdb87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDestroyCarArmed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef298
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: CTask * Clone(CTaskComplexDestroyCarArmed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1146
   DWARF DIE: ebdb87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDestroyCarArmed * this) */

CTask * __thiscall CTaskComplexDestroyCarArmed::Clone(CTaskComplexDestroyCarArmed *this)

{
  uint32 uVar1;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CVehicle *this_01;
  undefined8 uVar2;
  
  this_00 = CTask::operator_new(0x78);
  this_01 = this->m_pTargetVehicle;
  uVar2 = *(undefined8 *)&this->m_nDuckingConditions;
  uVar1 = this->m_nPercentageDuckChance;
                    /* Begin: inline void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed *
                       this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCarArmed_00933fc8;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(undefined8 *)((long)&this_00[3].m_pSubTask + 5) = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  this_00[3].super_CTask.m_pParent = (CTask *)0x0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pSubTask = (CTask *)0x0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  *(undefined4 *)&this_00[4].super_CTask.m_pParent = 0xffffffff;
  *(undefined8 *)((long)&this_00[4].super_CTask.m_pParent + 4) = uVar2;
  *(uint32 *)((long)&this_00[4].m_pSubTask + 4) = uVar1;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 1 | `0x6ef2b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ef2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ef2b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 4 | `0x6ef2b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ef2b8` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x6ef2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6ef2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ef2c4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6ef2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x100001a4, 8)` | Store value to memory address |
| 10 | `0x6ef2e0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x933fc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ef2e0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ef2e0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ef2e0` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 14 | `0x6ef2e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001ac, 8)` | Store value to memory address |
| 15 | `0x6ef2e4` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ef2e4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ef2e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ef2e4` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x6ef2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6ef2e8` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ef2e8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ef2e8` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x5, 8)` | Integer addition |
| 23 | `0x6ef2e8` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 24 | `0x6ef2e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 25 | `0x6ef2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6ef2ec` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ef2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ef2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6ef2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6ef2f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ef2f0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ef2f0` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ef2f0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ef2f0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ef2f0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ef2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6ef2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6ef2f4` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ef2f4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ef2f4` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ef2f4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ef2f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ef2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6ef2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x6ef2f8` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6ef2f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ef2f8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ef2f8` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6ef2f8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ef2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 51 | `0x6ef2fc` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6ef2fc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ef2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ef2fc` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x6ef300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 56 | `0x6ef300` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6ef300` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ef300` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ef300` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x6ef300` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 61 | `0x6ef300` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 62 | `0x6ef304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x6ef304` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6ef304` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ef304` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Integer addition |
| 66 | `0x6ef304` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 67 | `0x6ef304` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 68 | `0x6ef308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6ef308` | **CBRANCH** | `` | `(ram, 0x6ef314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6ef310` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8)` | Direct function call |
| 71 | `0x6ef310` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 72 | `0x6ef310` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x6ef314` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x6ef324` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001fc, 8)` | Return from current function |
| 75 | `0x6ef324` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| uVar2 | (register, 0x40a8, 8) | ? | — | 34 | 80 | 46 |
| this_01 | (register, 0x40a0, 8) | ? | — | 32 | 260 | 228 |
| ppAddress | (register, 0x4008, 8) | ? | — | 62 | 261 | 199 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 238 | 208 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 82 | 46 |
| this | (register, 0x4000, 8) | ? | — | 206 | 208 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarArmed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef298 | — |
| block_1 | BlockNode | B1 | 0x6ef30c | — |
| block_2 | BlockNode | B2 | 0x6ef314 | — |
| stmt_0 | StmtNode | call | 0x6ef2b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ef2b4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef2b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ef2b8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ef2b8 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef2b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ef2bc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef2bc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6ef2c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ef2e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef2e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x933fc8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef2e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef2e0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000034, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6ef2e4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef2e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ef2e4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef2e4 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ef2e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ac, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6ef2e8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef2e8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef2e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ef2e8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef2e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef2e8 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6ef2ec | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ef2ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef2ec | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6ef2f0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6ef2f0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ef2f0 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ef2f0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef2f0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ef2f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ef2f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ef2f0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6ef2f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6ef2f4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ef2f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ef2f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ef2f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ef2f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000023, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ef2f4 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6ef2f8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6ef2f8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ef2f8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ef2f8 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ec, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ef2f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ef2f8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ef2f8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6ef2fc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ef2fc | 51 |
| expr_103 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ef2fc | 52 |
| expr_105 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ef2fc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ef2fc | 54 |
| expr_109 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6ef300 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ef300 | 56 |
| expr_113 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ef300 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ef300 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ef300 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ef300 | 60 |
| expr_121 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ef300 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6ef304 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ef304 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ef304 | 64 |
| expr_129 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ef304 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ef304 | 66 |
| expr_133 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000144, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ef304 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ef308 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6ef308 | 69 |
| expr_139 | ExprNode | None (ram, 0x6ef314, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6ef310 | 70 |
| expr_141 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ef310 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ef310 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ef314 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6ef324 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ef324 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef2b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 1 | 0x6ef2b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ef2b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6ef2b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 4 | 0x6ef2b8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 5 | 0x6ef2b8 | (unique, 0x1000019c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000019c, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x6ef2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6ef2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 8 | 0x6ef2c4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6ef2e0 | *((unique, 0x10000154, 8)) = (unique, 0x100001a4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x100001a4, 8) | exact |
| 10 | 0x6ef2e0 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x933fc8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x933fc8, 8) | inferred |
| 11 | 0x6ef2e0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ef2e0 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ef2e0 | (unique, 0x100001a4, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000034, 8) | inferred |
| 14 | 0x6ef2e4 | *((register, 0x4008, 8)) = (unique, 0x100001ac, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001ac, 8) | exact |
| 15 | 0x6ef2e4 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ef2e4 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ef2e4 | (register, 0x4008, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ef2e4 | (unique, 0x100001ac, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ac, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x6ef2e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 20 | 0x6ef2e8 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6ef2e8 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6ef2e8 | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0x5, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x5, 8) | exact |
| 23 | 0x6ef2e8 | (unique, 0x100001b4, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000007c, 8) | inferred |
| 24 | 0x6ef2e8 | (unique, 0xcb00, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bc, 8) | inferred |
| 25 | 0x6ef2ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x6ef2ec | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6ef2ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6ef2f0 | *((unique, 0x1000001b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8) | exact |
| 29 | 0x6ef2f0 | *((unique, 0x10000164, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 8) | exact |
| 30 | 0x6ef2f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6ef2f0 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ef2f0 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6ef2f0 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ef2f0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ef2f0 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ef2f4 | *((unique, 0x10000023, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | exact |
| 37 | 0x6ef2f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 38 | 0x6ef2f4 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6ef2f4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ef2f4 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6ef2f4 | (unique, 0x10000023, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0x10000023, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6ef2f4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ef2f8 | *((unique, 0x1000017c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 8) | exact |
| 44 | 0x6ef2f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 45 | 0x6ef2f8 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6ef2f8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ec, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6ef2f8 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ef2f8 | (unique, 0x1000002b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6ef2f8 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ef2fc | *((unique, 0x100001c4, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0xffffffff, 4) | exact |
| 51 | 0x6ef2fc | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6ef2fc | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ef2fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6ef2fc | (unique, 0x100001c4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x6ef300 | *((unique, 0xcb00, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a8, 8) | exact |
| 56 | 0x6ef300 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6ef300 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ef300 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ef300 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (const, 0x4, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x4, 8) | exact |
| 60 | 0x6ef300 | (unique, 0x100001cc, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000018c, 8) | inferred |
| 61 | 0x6ef300 | (unique, 0xcb00, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d4, 8) | inferred |
| 62 | 0x6ef304 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x6ef304 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6ef304 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6ef304 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x4, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | exact |
| 66 | 0x6ef304 | (unique, 0x100001dc, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000144, 8) | inferred |
| 67 | 0x6ef304 | (unique, 0xc000, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8) | inferred |
| 68 | 0x6ef308 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ef308 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef314, 1) |  | (ram, 0x6ef314, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x6ef310 | (ram, 0x325aa0, 8)((unique, 0x100001ec, 8), (unique, 0x100001f4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8) | inferred |
| 71 | 0x6ef310 | (unique, 0x100001ec, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ec, 8) | (register, 0x40a0, 8) | inferred |
| 72 | 0x6ef310 | (unique, 0x100001f4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x6ef314 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x6ef324 | return (unique, 0x100001fc, 8) |  | (const, 0x0, 8), (unique, 0x100001fc, 8) | inferred |
| 75 | 0x6ef324 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6ef298\n0x6ef308"]
    BB1["Block 1\n0x6ef30c\n0x6ef310"]
    BB2["Block 2\n0x6ef314\n0x6ef324"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef298 | 0x6ef308 | 0 | 2 |
| 1 | 0x6ef30c | 0x6ef310 | 1 | 1 |
| 2 | 0x6ef314 | 0x6ef324 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef298\n0x6ef30b"]
    BB1["Block 1\n0x6ef30c\n0x6ef313"]
    BB2["Block 2\n0x6ef314\n0x6ef327"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef298 | 0x6ef30b | 29 |
| 1 | 0x6ef30c | 0x6ef313 | 2 |
| 2 | 0x6ef314 | 0x6ef327 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000001b, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001fc |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ef2b0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ef2c4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ef310` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f478` | — | — | INDIRECTION | No | Yes |
| `0x8ecdc8` | — | — | DATA | No | Yes |
| `0x933fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCarArmed::Clone | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarArmed`

```mermaid
classDiagram
    class CTaskComplexDestroyCarArmed {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecAttackerPos
        CVector m_vecTargetPos
        CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933fb8`
