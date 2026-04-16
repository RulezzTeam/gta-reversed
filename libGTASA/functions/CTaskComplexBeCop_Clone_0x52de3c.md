# Function: `Clone`

> **Qualified Name:** `CTaskComplexBeCop::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52de3c` |
| **Signature** | `CTask * Clone(CTaskComplexBeCop * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeCop` |
| **Class** | `CTaskComplexBeCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x52de3c` .. `0x52dec7` |

## Function Metadata

**Comment:**

taskpolice.h:147
DWARF DIE: 7414e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexBeCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52de3c
 * Qualified namespace: CTaskComplexBeCop
 * Class / struct (namespace): CTaskComplexBeCop
 * Signature: CTask * Clone(CTaskComplexBeCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplexBeCop * | CTaskComplexBeCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskpolice.h:147
   DWARF DIE: 7414e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexBeCop * this) */

CTask * __thiscall CTaskComplexBeCop::Clone(CTaskComplexBeCop *this)

{
  uint uVar1;
  CTask *pCVar2;
  CTaskComplexWander *this_00;
  _func_int **pp_Var3;
  
                    /* Unresolved local var: CTask * pClone@[???] */
  pCVar2 = (this->super_CTaskComplexWanderCop).m_pTaskToPerform;
  if (pCVar2 == (CTask *)0x0) {
    pp_Var3 = (_func_int **)0x0;
  }
  else {
    uVar1 = (*pCVar2->_vptr_CTask[2])();
    pp_Var3 = (_func_int **)(ulong)uVar1;
  }
  this_00 = CTask::operator_new(0x70);
                    /* Begin: inline void CTaskComplexBeCop(CTaskComplexBeCop * this, int
                       iMoveState, int iDir, CTask * pTask)
                       Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
  CTaskComplexWander::CTaskComplexWander
            (this_00,(this->super_CTaskComplexWanderCop).super_CTaskComplexWander.m_iMoveState,
             (this->super_CTaskComplexWanderCop).super_CTaskComplexWander.m_iDir,true,0.5);
  *(undefined8 *)((long)&this_00[1].super_CTaskComplex.m_pSubTask + 4) = 0;
  *(undefined2 *)&this_00[1].super_CTaskComplex.m_pSubTask = 0;
  this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = pp_Var3;
  this_00[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
  *(undefined2 *)&this_00[1].field_0x30 = 0;
  this_00[1].m_targetRadius = 0.0;
  this_00[1].m_LastNode.Region = 0;
  this_00[1].m_LastNode.Index = 0;
  this_00[1].m_NextNode.Region = 0;
  this_00[1].m_NextNode.Index = 0;
  this_00[1].m_lastUpdateDirFrameCount = 0;
  (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWanderCop_0092c2d8;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52de4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x52de4c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x52de4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52de50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x52de50` | **CBRANCH** | `` | `(ram, 0x52de68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x52de54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 6 | `0x52de54` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52de58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x52de58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x52de5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x52de5c` | **INT_ZEXT** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x52de5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 12 | `0x52de64` | **BRANCH** | `` | `(ram, 0x52de6c, 1)` | Unconditional jump to target address |
| 13 | `0x52de68` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x52de6c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x52de70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 16 | `0x52de78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x52de78` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x52de78` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x52de78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x52de80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x52de80` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x52de80` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52de80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x52de90` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 25 | `0x52de94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x52de94` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x52de94` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x52de94` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x52de94` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x52de94` | **CAST** | `(unique, 0x10000223, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 31 | `0x52de94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 32 | `0x52de98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x52de98` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x52de98` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52de98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52de98` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 37 | `0x52de9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4098, 8)` | Store value to memory address |
| 38 | `0x52de9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x52de9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x52de9c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x52de9c` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x52de9c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x52de9c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x52de9c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x52de9c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x52de9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x52dea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x52dea0` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x52dea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x52dea0` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 51 | `0x52dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x52dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x52dea4` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x52dea4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x52dea4` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x52dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x52dea4` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52dea4` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x52dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x52dea4` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x52dea4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x52dea4` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x52dea4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x52dea4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 2)` | Store value to memory address |
| 73 | `0x52deb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x52deb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x10000243, 8)` | Store value to memory address |
| 75 | `0x52deb8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92c2d8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x52deb8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x52deb8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x52deb8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x52deb8` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 80 | `0x52dec4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000024b, 8)` | Return from current function |
| 81 | `0x52dec4` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 146 | 116 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 212 | 191 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 273 | 236 |
| pp_Var3 | (register, 0x4000, 8) | ? | — | 169 | 277 | 108 |
| pp_Var3 | (register, 0x4098, 8) | ? | — | 69 | 169 | 100 |
| pp_Var3 | (register, 0x4098, 8) | ? | — | 112 | 169 | 57 |
| this | (register, 0x4000, 8) | ? | — | 210 | 215 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeCop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pp_Var3 | (register, 0x4098, 8) | 0x52de6c | STORE@0x52de9c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52de3c | — |
| block_1 | BlockNode | B1 | 0x52de68 | — |
| block_2 | BlockNode | B2 | 0x52de54 | — |
| block_3 | BlockNode | B3 | 0x52de6c | — |
| stmt_0 | StmtNode | load | 0x52de4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52de4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52de4c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52de50 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x52de50 | 4 |
| expr_9 | ExprNode | None (ram, 0x52de68, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x52de54 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52de54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x52de58 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52de58 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x52de5c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52de5c | 10 |
| expr_21 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52de5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x52de64 | 12 |
| expr_25 | ExprNode | None (ram, 0x52de6c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x52de68 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52de6c | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | call | 0x52de70 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_32 | StmtNode | load | 0x52de78 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52de78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52de78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52de78 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x52de80 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52de80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52de80 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52de80 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | call | 0x52de90 | 24 |
| expr_49 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_50 | StmtNode | store | 0x52de94 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52de94 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52de94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x52de94 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52de94 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52de94 | 30 |
| expr_61 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x52de94 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_64 | StmtNode | store | 0x52de98 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x52de98 | 33 |
| expr_67 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52de98 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52de98 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007b, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52de98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000233, 8) (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | store | 0x52de9c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | store | 0x52de9c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52de9c | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52de9c | 40 |
| expr_81 | ExprNode | (unique, 0x10000093, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52de9c | 41 |
| expr_83 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52de9c | 42 |
| expr_85 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52de9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52de9c | 44 |
| expr_89 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52de9c | 45 |
| expr_91 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52de9c | 46 |
| expr_93 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x52dea0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x52dea0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52dea0 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b3, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x52dea0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | store | 0x52dea4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | store | 0x52dea4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x52dea4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x52dea4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | store | 0x52dea4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x52dea4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x52dea4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x52dea4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52dea4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52dea4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x24, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52dea4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52dea4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52dea4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52dea4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | store | 0x52dea4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x52dea4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52dea4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x52dea4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x52dea4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52dea4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52dea4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | store | 0x52dea4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x52deb0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x52deb8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x10000243, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52deb8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92c2d8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x52deb8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x52deb8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52deb8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52deb8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_160 | StmtNode | return | 0x52dec4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52dec4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52de4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x52de4c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x52de4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x38, 8) | inferred |
| 3 | 0x52de50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x52de50 | if ((unique, 0x31600, 1)) goto (ram, 0x52de68, 1) |  | (ram, 0x52de68, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x52de54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 6 | 0x52de54 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x52de58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x52de58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x52de5c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x52de5c | (unique, 0x1000021b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000021b, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x52de5c | (register, 0x4000, 8) = cast((unique, 0x1000021b, 8)) | (register, 0x4000, 8) | (unique, 0x1000021b, 8) | inferred |
| 12 | 0x52de64 | branch((ram, 0x52de6c, 1)) |  | (ram, 0x52de6c, 1) | inferred |
| 13 | 0x52de68 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x52de6c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x52de70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 16 | 0x52de78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x52de78 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x52de78 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x52de78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x18, 8) | inferred |
| 20 | 0x52de80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x52de80 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x52de80 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x52de80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x52de90 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 25 | 0x52de94 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 26 | 0x52de94 | (unique, 0x1000005b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 27 | 0x52de94 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x52de94 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | inferred |
| 29 | 0x52de94 | (unique, 0x1000022b, 8) = (unique, 0x10000223, 8) + (const, 0x4, 8) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | exact |
| 30 | 0x52de94 | (unique, 0x10000223, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000011b, 8) | inferred |
| 31 | 0x52de94 | (unique, 0xcb00, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022b, 8) | inferred |
| 32 | 0x52de98 | *((unique, 0x10000233, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 2) | exact |
| 33 | 0x52de98 | (unique, 0x10000073, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 34 | 0x52de98 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 35 | 0x52de98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007b, 8), (const, 0x10, 8) | inferred |
| 36 | 0x52de98 | (unique, 0x10000233, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000233, 8) | (unique, 0xbe00, 8) | inferred |
| 37 | 0x52de9c | *((unique, 0x10000163, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4098, 8) | exact |
| 38 | 0x52de9c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 39 | 0x52de9c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 40 | 0x52de9c | (unique, 0x10000093, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x52de9c | (unique, 0x1000009b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 42 | 0x52de9c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x52de9c | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 44 | 0x52de9c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x52de9c | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 46 | 0x52de9c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x52dea0 | *((unique, 0x1000023b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 2) | exact |
| 48 | 0x52dea0 | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 49 | 0x52dea0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b3, 8), (const, 0x30, 8) | inferred |
| 50 | 0x52dea0 | (unique, 0x1000023b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000023b, 8) | (unique, 0xbe00, 8) | inferred |
| 51 | 0x52dea4 | *((unique, 0x10000183, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4) | exact |
| 52 | 0x52dea4 | *((unique, 0x100001fb, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 2) | exact |
| 53 | 0x52dea4 | (unique, 0x1000017b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 54 | 0x52dea4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x20, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x20, 8) | inferred |
| 55 | 0x52dea4 | *((unique, 0x100001cb, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 2) | exact |
| 56 | 0x52dea4 | (unique, 0x100001ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 57 | 0x52dea4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x2c, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x52dea4 | *((unique, 0x100001b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | exact |
| 59 | 0x52dea4 | (unique, 0x100001bb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 60 | 0x52dea4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x24, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x24, 8) | inferred |
| 61 | 0x52dea4 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 62 | 0x52dea4 | (unique, 0x100001d3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 63 | 0x52dea4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x24, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x24, 8) | inferred |
| 64 | 0x52dea4 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x2, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x2, 8) | inferred |
| 65 | 0x52dea4 | *((unique, 0x100001e3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 2) | exact |
| 66 | 0x52dea4 | (unique, 0x100001eb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 67 | 0x52dea4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x28, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x28, 8) | inferred |
| 68 | 0x52dea4 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x52dea4 | (unique, 0x10000203, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 70 | 0x52dea4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x28, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x28, 8) | inferred |
| 71 | 0x52dea4 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x2, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x2, 8) | inferred |
| 72 | 0x52dea4 | *((unique, 0x10000213, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 2) | exact |
| 73 | 0x52deb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x52deb8 | *((unique, 0x10000173, 8)) = (unique, 0x10000243, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x10000243, 8) | exact |
| 75 | 0x52deb8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92c2d8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92c2d8, 8) | inferred |
| 76 | 0x52deb8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x52deb8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 78 | 0x52deb8 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x52deb8 | (unique, 0x10000243, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000001b, 8) | inferred |
| 80 | 0x52dec4 | return (unique, 0x1000024b, 8) |  | (const, 0x0, 8), (unique, 0x1000024b, 8) | inferred |
| 81 | 0x52dec4 | (unique, 0x1000024b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x52de3c\n0x52de50"]
    BB1["Block 1\n0x52de68\n0x52de68"]
    BB2["Block 2\n0x52de54\n0x52de64"]
    BB3["Block 3\n0x52de6c\n0x52dec4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52de3c | 0x52de50 | 0 | 2 |
| 1 | 0x52de68 | 0x52de68 | 1 | 1 |
| 2 | 0x52de54 | 0x52de64 | 1 | 1 |
| 3 | 0x52de6c | 0x52dec4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x52de3c\n0x52de53"]
    BB1["Block 1\n0x52de54\n0x52de67"]
    BB2["Block 2\n0x52de68\n0x52de6b"]
    BB3["Block 3\n0x52de6c\n0x52dec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52de3c | 0x52de53 | 6 |
| 1 | 0x52de54 | 0x52de67 | 5 |
| 2 | 0x52de68 | 0x52de6b | 1 |
| 3 | 0x52de6c | 0x52dec7 | 23 |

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
| parameter | this | CTaskComplexBeCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000024b |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    None_callee[""]
    Clone --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    Clone -->|"call"| CTaskComplexWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52de5c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x52de70` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x52de90` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731c0` | — | — | INDIRECTION | No | Yes |
| `0x8bae18` | — | — | DATA | No | Yes |
| `0x92c2e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexBeCop::Clone | CTaskComplexBeCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeCop`

```mermaid
classDiagram
    class CTaskComplexBeCop {
        CTaskComplexWanderCop super_CTaskComplexWanderCop
        virtual ~CTaskComplexBeCop()
        virtual Clone()
        virtual GetTaskType()
        virtual 0x0()
        virtual ~CTaskComplexWanderCop()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c2c8`
