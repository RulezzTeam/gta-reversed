# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseSwatRope::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724de8` |
| **Signature** | `CTask * Clone(CTaskComplexUseSwatRope * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x724de8` .. `0x724e93` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:347
DWARF DIE: f70113
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseSwatRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724de8
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: CTask * Clone(CTaskComplexUseSwatRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:347
   DWARF DIE: f70113
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseSwatRope * this) */

CTask * __thiscall CTaskComplexUseSwatRope::Clone(CTaskComplexUseSwatRope *this)

{
  int iVar1;
  byte bVar2;
  CTaskComplex *this_00;
  CHeli *this_01;
  
  bVar2 = this->field_0x20;
  this_00 = CTask::operator_new(0x30);
  iVar1 = this->m_iRopeID;
  if ((bVar2 & 1) == 0) {
                    /* Begin: inline void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this,
                       int iRopeID) */
    CTaskComplex::CTaskComplex(this_00);
    bVar2 = *(byte *)&this_00[1].super_CTask.m_pParent;
    *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
    *(undefined4 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0;
    this_00[1].m_pSubTask = (CTask *)0x0;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseSwatRope_00938208;
    *(byte *)&this_00[1].super_CTask.m_pParent = bVar2 & 0xfe;
  }
  else {
    this_01 = this->m_pHeli;
                    /* Begin: inline void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this,
                       int iRopeID, CHeli * pHeli) */
    CTaskComplex::CTaskComplex(this_00);
    bVar2 = *(byte *)&this_00[1].super_CTask.m_pParent;
    *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
    *(undefined4 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseSwatRope_00938208;
    *(byte *)&this_00[1].super_CTask.m_pParent = bVar2 | 1;
    this_00[1].m_pSubTask = (CTask *)this_01;
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[1].m_pSubTask);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724dfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x724dfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x724e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 3 | `0x724e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x724e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724e10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x724e10` | **CBRANCH** | `` | `(ram, 0x724e44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x724e10` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x724e18` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x724e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 10 | `0x724e24` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x724e24` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x724e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x724e24` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14 | `0x724e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x724e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x724e28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x724e28` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x724e28` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x724e28` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x724e28` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x724e28` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x724e28` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x724e28` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 24 | `0x724e28` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 25 | `0x724e28` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 26 | `0x724e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x724e2c` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x724e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x724e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x100001fd, 8)` | Store value to memory address |
| 30 | `0x724e34` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x938208, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x724e34` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x724e34` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x724e34` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 34 | `0x724e38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 35 | `0x724e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x724e3c` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x724e3c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x724e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x724e3c` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x724e40` | **BRANCH** | `` | `(ram, 0x724e80, 1)` | Unconditional jump to target address |
| 41 | `0x724e44` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x724e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x724e4c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x724e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 45 | `0x724e58` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x724e58` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x724e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x724e58` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 49 | `0x724e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x724e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x724e60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x724e60` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x724e60` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x724e60` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x724e60` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x724e60` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x724e60` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x724e60` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 59 | `0x724e60` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 60 | `0x724e60` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 61 | `0x724e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x100001b5, 8)` | Store value to memory address |
| 62 | `0x724e68` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x938208, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x724e68` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x724e68` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x724e68` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 66 | `0x724e6c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 67 | `0x724e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 68 | `0x724e70` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x724e70` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x724e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x724e70` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 72 | `0x724e74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001c5, 8)` | Store value to memory address |
| 73 | `0x724e74` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x724e74` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000125, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x724e74` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 76 | `0x724e7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001cd, 8), (unique, 0x100001d5, 8)` | Direct function call |
| 77 | `0x724e7c` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 78 | `0x724e7c` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x724e80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x724e90` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000020d, 8)` | Return from current function |
| 81 | `0x724e90` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 115 | 80 |
| this | (register, 0x4000, 8) | ? | — | 266 | 282 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 295 | 262 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 27 | 233 | 206 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 108 | 228 | 120 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 50 | 221 | 171 |
| this_01 | (register, 0x40a0, 8) | ? | — | 100 | 316 | 216 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724de8 | — |
| block_1 | BlockNode | B1 | 0x724e44 | — |
| block_2 | BlockNode | B2 | 0x724e14 | — |
| block_3 | BlockNode | B3 | 0x724e80 | — |
| stmt_0 | StmtNode | load | 0x724dfc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x724dfc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x724e04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x724e08 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724e08 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x724e10 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x724e10 | 6 |
| expr_13 | ExprNode | None (ram, 0x724e44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x724e10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x724e18 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x724e24 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724e24 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x724e24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x724e24 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724e24 | 13 |
| expr_27 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x724e28 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x724e28 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x724e28 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x724e28 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x724e28 | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x724e28 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x724e28 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x724e28 | 21 |
| expr_43 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x724e28 | 22 |
| expr_45 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x724e28 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x724e28 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000145, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x724e28 | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_52 | StmtNode | store | 0x724e2c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x724e2c | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x724e2c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x724e34 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x100001fd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x724e34 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x938208, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x724e34 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x724e34 | 32 |
| expr_65 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x724e34 | 33 |
| expr_67 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x724e38 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_70 | StmtNode | store | 0x724e3c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x724e3c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x724e3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x724e3c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x724e3c | 39 |
| expr_79 | ExprNode | (unique, 0x10000205, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x724e40 | 40 |
| expr_81 | ExprNode | None (ram, 0x724e80, 1) | — | — |
| stmt_82 | StmtNode | load | 0x724e44 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x724e44 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | call | 0x724e4c | 43 |
| expr_87 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x724e58 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x724e58 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x724e58 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x724e58 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x724e58 | 48 |
| expr_97 | ExprNode | (unique, 0x10000195, 8) (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | store | 0x724e60 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x724e60 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x724e60 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x724e60 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x724e60 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x724e60 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x724e60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x724e60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x724e60 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x724e60 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x724e60 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000175, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x724e60 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_122 | StmtNode | store | 0x724e68 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x724e68 | 62 |
| expr_125 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x938208, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x724e68 | 63 |
| expr_127 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x724e68 | 64 |
| expr_129 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x724e68 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000035, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x724e6c | 66 |
| expr_133 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | store | 0x724e70 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (unique, 0x59b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x724e70 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x724e70 | 69 |
| expr_139 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x724e70 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x724e70 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | store | 0x724e74 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x724e74 | 73 |
| expr_147 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x724e74 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (unique, 0x10000125, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x724e74 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c5, 8) (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x724e7c | 76 |
| expr_153 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001cd, 8), (unique, 0x100001d5, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x724e7c | 77 |
| expr_155 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x724e7c | 78 |
| expr_157 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x724e80 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x724e90 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x724e90 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724dfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x724dfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x724e04 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 3 | 0x724e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x724e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x724e10 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 6 | 0x724e10 | if ((unique, 0x30c00, 1)) goto (ram, 0x724e44, 1) |  | (ram, 0x724e44, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x724e10 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x724e18 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x724e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 10 | 0x724e24 | (unique, 0x1000004d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x724e24 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x724e24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 13 | 0x724e24 | (unique, 0x100001dd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001dd, 8) | (unique, 0xbc00, 8) | inferred |
| 14 | 0x724e28 | *((unique, 0x100001e5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x724e28 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 16 | 0x724e28 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x724e28 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x724e28 | (unique, 0x10000075, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x724e28 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 20 | 0x724e28 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x724e28 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x724e28 | (unique, 0x100001f5, 8) = (unique, 0x100001ed, 8) + (const, 0x4, 8) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | exact |
| 23 | 0x724e28 | (unique, 0x100001e5, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000013d, 8) | inferred |
| 24 | 0x724e28 | (unique, 0x100001ed, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000145, 8) | inferred |
| 25 | 0x724e28 | (unique, 0x73e00, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001f5, 8) | inferred |
| 26 | 0x724e2c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x724e2c | (unique, 0x1000008d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x724e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x10, 8) | inferred |
| 29 | 0x724e34 | *((unique, 0x10000155, 8)) = (unique, 0x100001fd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x100001fd, 8) | exact |
| 30 | 0x724e34 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x938208, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x938208, 8) | inferred |
| 31 | 0x724e34 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x724e34 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x724e34 | (unique, 0x100001fd, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000002d, 8) | inferred |
| 34 | 0x724e38 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 35 | 0x724e3c | *((unique, 0x10000205, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x724e3c | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x724e3c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 38 | 0x724e3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 39 | 0x724e3c | (unique, 0x10000205, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000205, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x724e40 | branch((ram, 0x724e80, 1)) |  | (ram, 0x724e80, 1) | inferred |
| 41 | 0x724e44 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x724e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x724e4c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x724e58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 45 | 0x724e58 | (unique, 0x100000c5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x724e58 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x724e58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 48 | 0x724e58 | (unique, 0x10000195, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000195, 8) | (unique, 0xbc00, 8) | inferred |
| 49 | 0x724e60 | *((unique, 0x1000019d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x724e60 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 51 | 0x724e60 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x724e60 | (unique, 0x100000e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x724e60 | (unique, 0x100000ed, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 54 | 0x724e60 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 55 | 0x724e60 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 56 | 0x724e60 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x724e60 | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (const, 0x4, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | exact |
| 58 | 0x724e60 | (unique, 0x1000019d, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000016d, 8) | inferred |
| 59 | 0x724e60 | (unique, 0x100001a5, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000175, 8) | inferred |
| 60 | 0x724e60 | (unique, 0x73e00, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ad, 8) | inferred |
| 61 | 0x724e68 | *((unique, 0x10000185, 8)) = (unique, 0x100001b5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x100001b5, 8) | exact |
| 62 | 0x724e68 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x938208, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x938208, 8) | inferred |
| 63 | 0x724e68 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x724e68 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 65 | 0x724e68 | (unique, 0x100001b5, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000035, 8) | inferred |
| 66 | 0x724e6c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 67 | 0x724e70 | *((unique, 0x100001bd, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (unique, 0x59b00, 1) | exact |
| 68 | 0x724e70 | (unique, 0x1000010d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x724e70 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x724e70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 71 | 0x724e70 | (unique, 0x100001bd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001bd, 8) | (unique, 0xbc00, 8) | inferred |
| 72 | 0x724e74 | *((register, 0x4008, 8)) = (unique, 0x100001c5, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001c5, 8) | exact |
| 73 | 0x724e74 | (unique, 0x10000125, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x724e74 | (register, 0x4008, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000125, 8), (const, 0x10, 8) | inferred |
| 75 | 0x724e74 | (unique, 0x100001c5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c5, 8) | (register, 0x40a0, 8) | inferred |
| 76 | 0x724e7c | (ram, 0x325aa0, 8)((unique, 0x100001cd, 8), (unique, 0x100001d5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001cd, 8), (unique, 0x100001d5, 8) | inferred |
| 77 | 0x724e7c | (unique, 0x100001cd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001cd, 8) | (register, 0x40a0, 8) | inferred |
| 78 | 0x724e7c | (unique, 0x100001d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x724e80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x724e90 | return (unique, 0x1000020d, 8) |  | (const, 0x0, 8), (unique, 0x1000020d, 8) | inferred |
| 81 | 0x724e90 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x724de8\n0x724e10"]
    BB1["Block 1\n0x724e44\n0x724e7c"]
    BB2["Block 2\n0x724e14\n0x724e40"]
    BB3["Block 3\n0x724e80\n0x724e90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724de8 | 0x724e10 | 0 | 2 |
| 1 | 0x724e44 | 0x724e7c | 1 | 1 |
| 2 | 0x724e14 | 0x724e40 | 1 | 1 |
| 3 | 0x724e80 | 0x724e90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x724de8\n0x724e13"]
    BB1["Block 1\n0x724e14\n0x724e43"]
    BB2["Block 2\n0x724e44\n0x724e7f"]
    BB3["Block 3\n0x724e80\n0x724e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724de8 | 0x724e13 | 11 |
| 1 | 0x724e14 | 0x724e43 | 12 |
| 2 | 0x724e44 | 0x724e7f | 15 |
| 3 | 0x724e80 | 0x724e93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSwatRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000020d |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x724e04` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x724e18` | No | Yes | CTaskComplex |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x724e4c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x724e7c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882058` | — | — | INDIRECTION | No | Yes |
| `0x8f7d00` | — | — | DATA | No | Yes |
| `0x938218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseSwatRope::Clone | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
