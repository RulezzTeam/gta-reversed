# Function: `Clone`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764ce0` |
| **Signature** | `CTask * Clone(CTaskComplexFollowPedFootsteps * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x764ce0` .. `0x764d77` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1228
DWARF DIE: 107e0ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFollowPedFootsteps * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764ce0
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: CTask * Clone(CTaskComplexFollowPedFootsteps * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1228
   DWARF DIE: 107e0ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFollowPedFootsteps * this) */

CTask * __thiscall CTaskComplexFollowPedFootsteps::Clone(CTaskComplexFollowPedFootsteps *this)

{
  byte bVar1;
  uint32 uVar2;
  CTaskComplex *this_00;
  CTask *pCVar3;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this, CPed *
                       pTargetPed) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFollowPedFootsteps_0093b560;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  uVar2 = CTimer::m_snTimeInMilliseconds;
  bVar1 = *(byte *)((long)&this_00[2].super_CTask._vptr_CTask + 2);
  this_00[1].m_pSubTask = (CTask *)0x0;
  *(uint32 *)&this_00[1].super_CTask.m_pParent = uVar2;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(undefined2 *)&this_00[2].super_CTask._vptr_CTask = 4;
  *(byte *)((long)&this_00[2].super_CTask._vptr_CTask + 2) = bVar1 & 0xfe;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  pCVar3 = CPointRoute::operator_new(100);
  *(undefined4 *)&pCVar3->_vptr_CTask = 0;
  this_00[1].m_pSubTask = pCVar3;
  if (pCVar3 != (CTask *)0x0) {
    *(undefined4 *)&pCVar3->_vptr_CTask = 0;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764cf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x764cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x764cf8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x764cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x764d00` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x764d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x764d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x10000142, 8)` | Store value to memory address |
| 7 | `0x764d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x764d1c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x93b560, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x764d1c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x764d1c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x764d1c` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 12 | `0x764d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x1000014a, 8)` | Store value to memory address |
| 13 | `0x764d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x764d20` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x764d20` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x764d20` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x764d20` | **COPY** | `(unique, 0x1000013e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x764d20` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x764d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x764d28` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x764d28` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x764d28` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x764d28` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8)` | Integer addition |
| 24 | `0x764d28` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 25 | `0x764d28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 26 | `0x764d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x764d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x764d30` | **PTRADD** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x764d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x764d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x1000013e, 4)` | Store value to memory address |
| 31 | `0x764d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x764d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x764d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x764d34` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x764d34` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x764d34` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x764d34` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x764d34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x764d34` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x764d34` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x764d34` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 42 | `0x764d34` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 43 | `0x764d34` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 44 | `0x764d38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 45 | `0x764d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x4, 2)` | Store value to memory address |
| 46 | `0x764d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x764d3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x764d3c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x764d3c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x764d3c` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 51 | `0x764d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 52 | `0x764d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x764d40` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x764d40` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x764d40` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x764d40` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x2, 8)` | Integer addition |
| 57 | `0x764d40` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 58 | `0x764d40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 59 | `0x764d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x764d44` | **CBRANCH** | `` | `(ram, 0x764d50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x764d4c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | Direct function call |
| 62 | `0x764d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x764d4c` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 64 | `0x764d4c` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x764d50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x764d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 67 | `0x764d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x764d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x764d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x764d58` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x764d58` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 72 | `0x764d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 73 | `0x764d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x764d5c` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x764d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x764d60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x764d60` | **CBRANCH** | `` | `(ram, 0x764d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x764d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x764d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x764d64` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x764d64` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 82 | `0x764d68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x764d6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x764d74` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b2, 8)` | Return from current function |
| 85 | `0x764d74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 86 | `0x764d74` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 81 | 247 | 166 |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 269 | 243 |
| this | (register, 0x4000, 8) | ? | — | 224 | 224 | 0 |
| uVar2 | (unique, 0x1000013e, 4) | ? | — | 63 | 258 | 195 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 245 | 221 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 53 | 176 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764ce0 | — |
| block_1 | BlockNode | B1 | 0x764d48 | — |
| block_2 | BlockNode | B2 | 0x764d50 | — |
| block_3 | BlockNode | B3 | 0x764d64 | — |
| block_4 | BlockNode | B4 | 0x764d68 | — |
| stmt_0 | StmtNode | call | 0x764cf4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x764cf4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | load | 0x764cf8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x764cf8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x764d00 | 4 |
| expr_9 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764d00 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | store | 0x764d1c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x10000142, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764d1c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x764d1c | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x93b560, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x764d1c | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x764d1c | 10 |
| expr_21 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x764d1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000026, 8) | — | — |
| stmt_24 | StmtNode | store | 0x764d20 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x764d20 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x764d20 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x764d20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x764d20 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x764d20 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x764d20 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014a, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x764d28 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x764d28 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764d28 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764d28 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764d28 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764d28 | 24 |
| expr_49 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x764d28 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_52 | StmtNode | store | 0x764d30 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764d30 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x764d30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764d30 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | store | 0x764d34 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x1000013e, 4) | — | — |
| stmt_62 | StmtNode | store | 0x764d34 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x764d34 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x764d34 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x764d34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x764d34 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x764d34 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x764d34 | 37 |
| expr_75 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x764d34 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764d34 | 39 |
| expr_79 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x764d34 | 40 |
| expr_81 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x764d34 | 41 |
| expr_83 | ExprNode | (unique, 0x10000162, 8) (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x764d34 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000116, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x764d34 | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x764d38 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_90 | StmtNode | store | 0x764d3c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x4, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x764d3c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x764d3c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x764d3c | 48 |
| expr_97 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x764d3c | 49 |
| expr_99 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x764d3c | 50 |
| expr_101 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000126, 8) | — | — |
| stmt_102 | StmtNode | store | 0x764d40 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x764d40 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x764d40 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x764d40 | 54 |
| expr_109 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x764d40 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x764d40 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x764d40 | 57 |
| expr_115 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x764d40 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x764d44 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x764d44 | 60 |
| expr_121 | ExprNode | None (ram, 0x764d50, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x764d4c | 61 |
| expr_123 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x764d4c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x764d4c | 63 |
| expr_127 | ExprNode | (unique, 0x10000192, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x764d4c | 64 |
| expr_129 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x764d50 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | call | 0x764d54 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x764d54 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | store | 0x764d58 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x764d58 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x764d58 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x764d58 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_144 | StmtNode | store | 0x764d5c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x764d5c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x764d5c | 74 |
| expr_149 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x764d5c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x764d60 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x764d60 | 77 |
| expr_155 | ExprNode | None (ram, 0x764d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | store | 0x764d64 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x764d64 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x764d64 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x764d64 | 81 |
| expr_163 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x764d68 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x764d6c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | return | 0x764d74 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x764d74 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x764d74 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764cf4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x764cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 2 | 0x764cf8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x764cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x764d00 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x764d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x764d1c | *((unique, 0x100000ee, 8)) = (unique, 0x10000142, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x10000142, 8) | exact |
| 7 | 0x764d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x764d1c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x93b560, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x93b560, 8) | inferred |
| 9 | 0x764d1c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x764d1c | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 11 | 0x764d1c | (unique, 0x10000142, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000026, 8) | inferred |
| 12 | 0x764d20 | *((unique, 0x100000f6, 8)) = (unique, 0x1000014a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x1000014a, 8) | exact |
| 13 | 0x764d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 14 | 0x764d20 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x764d20 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x764d20 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 17 | 0x764d20 | (unique, 0x1000013e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000013e, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x764d20 | (unique, 0x1000014a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000014a, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x764d28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x764d28 | (unique, 0x1000004e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 21 | 0x764d28 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x764d28 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 23 | 0x764d28 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (const, 0x2, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x2, 8) | exact |
| 24 | 0x764d28 | (unique, 0x10000152, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000fe, 8) | inferred |
| 25 | 0x764d28 | (unique, 0xbc00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8) | inferred |
| 26 | 0x764d30 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x764d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 28 | 0x764d30 | (unique, 0x10000066, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x764d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x10, 8) | inferred |
| 30 | 0x764d34 | *((unique, 0x10000162, 8)) = (unique, 0x1000013e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x1000013e, 4) | exact |
| 31 | 0x764d34 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 32 | 0x764d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 33 | 0x764d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 34 | 0x764d34 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x764d34 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 36 | 0x764d34 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x764d34 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x764d34 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x764d34 | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 40 | 0x764d34 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x4, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | exact |
| 41 | 0x764d34 | (unique, 0x10000162, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000162, 8) | (unique, 0xef00, 8) | inferred |
| 42 | 0x764d34 | (unique, 0x1000016a, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000116, 8) | inferred |
| 43 | 0x764d34 | (unique, 0x73e00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000172, 8) | inferred |
| 44 | 0x764d38 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 45 | 0x764d3c | *((unique, 0x1000017a, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x4, 2) | exact |
| 46 | 0x764d3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 47 | 0x764d3c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x764d3c | (unique, 0x100000ae, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 49 | 0x764d3c | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 50 | 0x764d3c | (unique, 0x1000017a, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000126, 8) | inferred |
| 51 | 0x764d40 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 52 | 0x764d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 53 | 0x764d40 | (unique, 0x100000b6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 54 | 0x764d40 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 55 | 0x764d40 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 56 | 0x764d40 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (const, 0x2, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x2, 8) | exact |
| 57 | 0x764d40 | (unique, 0x10000182, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000012e, 8) | inferred |
| 58 | 0x764d40 | (unique, 0xbc00, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018a, 8) | inferred |
| 59 | 0x764d44 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x764d44 | if ((unique, 0x31600, 1)) goto (ram, 0x764d50, 1) |  | (ram, 0x764d50, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x764d4c | (ram, 0x325aa0, 8)((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 62 | 0x764d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 63 | 0x764d4c | (unique, 0x10000192, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000192, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x764d4c | (unique, 0x1000019a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x764d50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x764d54 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 67 | 0x764d54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 68 | 0x764d58 | *((unique, 0x100001a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4) | exact |
| 69 | 0x764d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 70 | 0x764d58 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x764d58 | (unique, 0x100001a2, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000ce, 8) | inferred |
| 72 | 0x764d5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 73 | 0x764d5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 74 | 0x764d5c | (unique, 0x100000d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x764d5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 76 | 0x764d60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x764d60 | if ((unique, 0x31600, 1)) goto (ram, 0x764d68, 1) |  | (ram, 0x764d68, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x764d64 | *((unique, 0x100001aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4) | exact |
| 79 | 0x764d64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 80 | 0x764d64 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x764d64 | (unique, 0x100001aa, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000e6, 8) | inferred |
| 82 | 0x764d68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x764d6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x764d74 | return (unique, 0x100001b2, 8) |  | (const, 0x0, 8), (unique, 0x100001b2, 8) | inferred |
| 85 | 0x764d74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 86 | 0x764d74 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x764ce0\n0x764d44"]
    BB1["Block 1\n0x764d48\n0x764d4c"]
    BB2["Block 2\n0x764d50\n0x764d60"]
    BB3["Block 3\n0x764d64\n0x764d64"]
    BB4["Block 4\n0x764d68\n0x764d74"]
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
| 0 | 0x764ce0 | 0x764d44 | 0 | 2 |
| 1 | 0x764d48 | 0x764d4c | 1 | 1 |
| 2 | 0x764d50 | 0x764d60 | 2 | 2 |
| 3 | 0x764d64 | 0x764d64 | 1 | 1 |
| 4 | 0x764d68 | 0x764d74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x764ce0\n0x764d47"]
    BB1["Block 1\n0x764d48\n0x764d4f"]
    BB2["Block 2\n0x764d50\n0x764d63"]
    BB3["Block 3\n0x764d64\n0x764d67"]
    BB4["Block 4\n0x764d68\n0x764d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764ce0 | 0x764d47 | 26 |
| 1 | 0x764d48 | 0x764d4f | 2 |
| 2 | 0x764d50 | 0x764d63 | 5 |
| 3 | 0x764d64 | 0x764d67 | 1 |
| 4 | 0x764d68 | 0x764d77 | 4 |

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
| parameter | this | CTaskComplexFollowPedFootsteps * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b2 |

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
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x764cf4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x764d00` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x764d4c` | No | Yes | RegisterReference |
| `operator_new` | `CPointRoute` | `0x325760` | `0x764d54` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884300` | — | — | INDIRECTION | No | Yes |
| `0x900ed0` | — | — | DATA | No | Yes |
| `0x93b570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPedFootsteps::Clone | CTaskComplexFollowPedFootsteps | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
