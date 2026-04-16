# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d89f4` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexPlayHandSignalAnim * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x6d89f4` .. `0x6d8b17` |

## Function Metadata

**Comment:**

TaskAnims.cpp:794
DWARF DIE: e8bb92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexPlayHandSignalAnim * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d89f4
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: CTask * CreateSubTask(CTaskComplexPlayHandSignalAnim * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 * TYPE: byte | byte
 */

/* TaskAnims.cpp:794
   DWARF DIE: e8bb92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexPlayHandSignalAnim * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexPlayHandSignalAnim::CreateSubTask(CTaskComplexPlayHandSignalAnim *this,int iSubTaskType)

{
  AnimationId AVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  CTaskComplexSequence *this_00;
  CTaskSimpleStandStill *this_01;
  CTask *pTask;
  
  if (iSubTaskType == 0x1a9) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
    this_00 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_00);
    this_01 = CTask::operator_new(0x28);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    CTaskSimpleStandStill::CTaskSimpleStandStill
              (this_01,(int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 1500.0),false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
    pTask = CTask::operator_new(0x38);
    AVar1 = this->m_animId;
    fVar2 = this->m_fBlendDelta;
    bVar3 = this->field_0x20;
                    /* Begin: inline void
                       CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this,
                       AnimationId animId, float fBlendDelta, bool8 useFatHands, bool
                       bHoldLastFrame)
                       Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pTask);
    pTask[1]._vptr_CTask = (_func_int **)0x0;
    bVar4 = *(byte *)&pTask[1].m_pParent;
    *(AnimationId *)((long)&pTask[1].m_pParent + 4) = AVar1;
    *(float *)&pTask[2]._vptr_CTask = fVar2;
    *(byte *)((long)&pTask[2]._vptr_CTask + 4) = bVar3 >> 3 & 1;
    pTask->_vptr_CTask = (_func_int **)&PTR__CTaskSimplePlayHandSignalAnim_00933728;
    *(byte *)&pTask[1].m_pParent = bVar4 & 0xf8;
    pTask[2].m_pParent = (CTask *)0x0;
    pTask[3]._vptr_CTask = (_func_int **)0x0;
    CTaskComplexSequence::AddTask(this_00,pTask);
  }
  else if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill((CTaskSimpleStandStill *)this_00,0,true,false,8.0);
  }
  else {
    this_00 = (CTaskComplexSequence *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 1 | `0x6d8a10` | **CBRANCH** | `` | `(ram, 0x6d8a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d8a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 3 | `0x6d8a18` | **CBRANCH** | `` | `(ram, 0x6d8afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d8a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 5 | `0x6d8a38` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000017f, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 6 | `0x6d8a38` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6d8a3c` | **BRANCH** | `` | `(ram, 0x6d8b00, 1)` | Unconditional jump to target address |
| 8 | `0x6d8a44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 9 | `0x6d8a4c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6d8a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 11 | `0x6d8a5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 12 | `0x6d8a70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13 | `0x6d8a74` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 14 | `0x6d8a78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 15 | `0x6d8a7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44bb8000, 4)` | Floating-point multiplication |
| 16 | `0x6d8a80` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x6d8a94` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 18 | `0x6d8aa0` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 19 | `0x6d8aa0` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x6d8aa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 21 | `0x6d8aac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x6d8aac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x6d8aac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d8aac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d8ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6d8ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d8ab8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000137, 8)` | Direct function call |
| 28 | `0x6d8ab8` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x6d8abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6d8abc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6d8abc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d8ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 33 | `0x6d8ac4` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d8ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d8ac4` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 36 | `0x6d8acc` | **INT_RIGHT** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x6d8acc` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x6d8ad4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 39 | `0x6d8ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 40 | `0x6d8ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 41 | `0x6d8ae0` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d8ae0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d8ae0` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x6d8ae0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6d8ae0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d8ae0` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 47 | `0x6d8ae0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 48 | `0x6d8ae0` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 49 | `0x6d8ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000075, 1)` | Store value to memory address |
| 50 | `0x6d8ae4` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d8ae4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d8ae4` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x6d8ae4` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 54 | `0x6d8ae4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 55 | `0x6d8ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x1000016f, 8)` | Store value to memory address |
| 56 | `0x6d8ae8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x933728, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d8ae8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d8ae8` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 59 | `0x6d8aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 60 | `0x6d8aec` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6d8aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d8aec` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 63 | `0x6d8af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x6d8af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x6d8af0` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d8af0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d8af0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6d8af0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d8af4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x6d8af8` | **BRANCH** | `` | `(ram, 0x6d8b00, 1)` | Unconditional jump to target address |
| 71 | `0x6d8afc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x6d8b00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 73 | `0x6d8b00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6d8b14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000187, 8)` | Return from current function |
| 75 | `0x6d8b14` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 45 | 12 |
| this | (register, 0x4000, 8) | ? | — | 819 | 821 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 851 | 797 |
| this_00 | (register, 0x4000, 8) | ? | — | 98 | 512 | 414 |
| this_00 | (register, 0x4098, 8) | ? | — | 69 | 512 | 443 |
| this_00 | (register, 0x4098, 8) | ? | — | 93 | 512 | 419 |
| uVar5 | (register, 0x4000, 4) | ? | — | 107 | 122 | 15 |
| pTask | (register, 0x4000, 8) | ? | — | 161 | 842 | 681 |
| this_01 | (register, 0x4000, 8) | ? | — | 104 | 841 | 737 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 166 | 209 | 43 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 163 | 207 | 44 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 181 | 719 | 538 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 171 | 726 | 555 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexPlayHandSignalAnim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6d8b00 | COPY@0x6d8b00 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d89f4 | — |
| block_1 | BlockNode | B1 | 0x6d8a40 | — |
| block_2 | BlockNode | B2 | 0x6d8a14 | — |
| block_3 | BlockNode | B3 | 0x6d8afc | — |
| block_4 | BlockNode | B4 | 0x6d8a1c | — |
| block_5 | BlockNode | B5 | 0x6d8b00 | — |
| stmt_0 | StmtNode | assignment | 0x6d8a08 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a9, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d8a10 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d8a40, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8a14 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d8a18 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d8afc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6d8a20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6d8a38 | 5 |
| expr_11 | ExprNode | None (ram, 0x322130, 8), (unique, 0x1000017f, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x6d8a38 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6d8a3c | 7 |
| expr_15 | ExprNode | None (ram, 0x6d8b00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6d8a44 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6d8a4c | 9 |
| expr_19 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6d8a54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6d8a5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d8a70 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8a74 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8a78 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8a7c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44bb8000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8a80 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6d8a94 | 17 |
| expr_35 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_36 | StmtNode | call | 0x6d8aa0 | 18 |
| expr_37 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8aa0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d8aa8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d8aac | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d8aac | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8aac | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8aac | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d8ab0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8ab0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6d8ab8 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000137, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d8ab8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6d8abc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d8abc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d8abc | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d8ac4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8ac4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d8ac4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d8ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000013f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d8acc | 36 |
| expr_73 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d8acc | 37 |
| expr_75 | ExprNode | (unique, 0x10000075, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d8ad4 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_78 | StmtNode | store | 0x6d8ae0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_80 | StmtNode | store | 0x6d8ae0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x48000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d8ae0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d8ae0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d8ae0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d8ae0 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d8ae0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d8ae0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d8ae0 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d8ae0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6d8ae4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000075, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d8ae4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d8ae4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d8ae4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d8ae4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d8ae4 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6d8ae8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d8ae8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x933728, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d8ae8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d8ae8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000077, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6d8aec | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x24300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d8aec | 60 |
| expr_121 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d8aec | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d8aec | 62 |
| expr_125 | ExprNode | (unique, 0x10000177, 8) (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6d8af0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6d8af0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d8af0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d8af0 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d8af0 | 67 |
| expr_135 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d8af0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000127, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6d8af4 | 69 |
| expr_139 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6d8af8 | 70 |
| expr_141 | ExprNode | None (ram, 0x6d8b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d8afc | 71 |
| expr_143 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d8b00 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d8b00 | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_148 | StmtNode | return | 0x6d8b14 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (unique, 0x10000187, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d8b14 | 75 |
| expr_151 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8a08 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a9, 4) | inferred |
| 1 | 0x6d8a10 | if ((register, 0x108, 1)) goto (ram, 0x6d8a40, 1) |  | (ram, 0x6d8a40, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6d8a14 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 3 | 0x6d8a18 | if ((register, 0x108, 1)) goto (ram, 0x6d8afc, 1) |  | (ram, 0x6d8afc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6d8a20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6d8a38 | (ram, 0x322130, 8)((unique, 0x1000017f, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000017f, 8), (const, 0x0, 4), (cons... | inferred |
| 6 | 0x6d8a38 | (unique, 0x1000017f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6d8a3c | branch((ram, 0x6d8b00, 1)) |  | (ram, 0x6d8b00, 1) | inferred |
| 8 | 0x6d8a44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 9 | 0x6d8a4c | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6d8a54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6d8a5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 12 | 0x6d8a70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 13 | 0x6d8a74 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 14 | 0x6d8a78 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 15 | 0x6d8a7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44bb8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44bb8000, 4) | inferred |
| 16 | 0x6d8a80 | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x6d8a94 | (ram, 0x322130, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 18 | 0x6d8aa0 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000012f, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8) | inferred |
| 19 | 0x6d8aa0 | (unique, 0x1000012f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x6d8aa8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 21 | 0x6d8aac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x6d8aac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x6d8aac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6d8aac | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x6d8ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6d8ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6d8ab8 | (ram, 0x32b7f0, 8)((unique, 0x10000137, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000137, 8) | inferred |
| 28 | 0x6d8ab8 | (unique, 0x10000137, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x6d8abc | *((unique, 0x1000009f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8) | exact |
| 30 | 0x6d8abc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6d8abc | (unique, 0x1000009f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d8ac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 33 | 0x6d8ac4 | (unique, 0x100000a7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6d8ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6d8ac4 | (unique, 0x1000013f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000013f, 8) | (unique, 0xbc00, 8) | inferred |
| 36 | 0x6d8acc | (unique, 0x1000006f, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 37 | 0x6d8acc | (unique, 0x10000075, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 38 | 0x6d8ad4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 39 | 0x6d8ae0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 40 | 0x6d8ae0 | *((unique, 0x10000157, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x48000, 4) | exact |
| 41 | 0x6d8ae0 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6d8ae0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6d8ae0 | (unique, 0x1000014f, 8) = (unique, 0x10000147, 8) + (const, 0x4, 8) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | exact |
| 44 | 0x6d8ae0 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6d8ae0 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d8ae0 | (unique, 0x10000147, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000bf, 8) | inferred |
| 47 | 0x6d8ae0 | (unique, 0xef00, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000014f, 8) | inferred |
| 48 | 0x6d8ae0 | (unique, 0x10000157, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000d7, 8) | inferred |
| 49 | 0x6d8ae4 | *((unique, 0xbc00, 8)) = (unique, 0x10000075, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000075, 1) | exact |
| 50 | 0x6d8ae4 | (unique, 0x100000df, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6d8ae4 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d8ae4 | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (const, 0x4, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | exact |
| 53 | 0x6d8ae4 | (unique, 0x1000015f, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000e7, 8) | inferred |
| 54 | 0x6d8ae4 | (unique, 0xbc00, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8) | inferred |
| 55 | 0x6d8ae8 | *((unique, 0x100000f7, 8)) = (unique, 0x1000016f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x1000016f, 8) | exact |
| 56 | 0x6d8ae8 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x933728, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x933728, 8) | inferred |
| 57 | 0x6d8ae8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d8ae8 | (unique, 0x1000016f, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000077, 8) | inferred |
| 59 | 0x6d8aec | *((unique, 0x10000177, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x24300, 1) | exact |
| 60 | 0x6d8aec | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6d8aec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6d8aec | (unique, 0x10000177, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000177, 8) | (unique, 0xbc00, 8) | inferred |
| 63 | 0x6d8af0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 64 | 0x6d8af0 | *((unique, 0x10000127, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 8) | exact |
| 65 | 0x6d8af0 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6d8af0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6d8af0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6d8af0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6d8af4 | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x6d8af8 | branch((ram, 0x6d8b00, 1)) |  | (ram, 0x6d8b00, 1) | inferred |
| 71 | 0x6d8afc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x6d8b00 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 73 | 0x6d8b00 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x6d8b14 | return (unique, 0x10000187, 8) |  | (const, 0x0, 8), (unique, 0x10000187, 8) | inferred |
| 75 | 0x6d8b14 | (unique, 0x10000187, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d89f4\n0x6d8a10"]
    BB1["Block 1\n0x6d8a40\n0x6d8af8"]
    BB2["Block 2\n0x6d8a14\n0x6d8a18"]
    BB3["Block 3\n0x6d8afc\n0x6d8afc"]
    BB4["Block 4\n0x6d8a1c\n0x6d8a3c"]
    BB5["Block 5\n0x6d8b00\n0x6d8b14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d89f4 | 0x6d8a10 | 0 | 2 |
| 1 | 0x6d8a40 | 0x6d8af8 | 1 | 1 |
| 2 | 0x6d8a14 | 0x6d8a18 | 1 | 2 |
| 3 | 0x6d8afc | 0x6d8afc | 1 | 1 |
| 4 | 0x6d8a1c | 0x6d8a3c | 1 | 1 |
| 5 | 0x6d8b00 | 0x6d8b14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d89f4\n0x6d8a13"]
    BB1["Block 1\n0x6d8a14\n0x6d8a1b"]
    BB2["Block 2\n0x6d8a1c\n0x6d8a3f"]
    BB3["Block 3\n0x6d8a40\n0x6d8afb"]
    BB4["Block 4\n0x6d8afc\n0x6d8aff"]
    BB5["Block 5\n0x6d8b00\n0x6d8b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d89f4 | 0x6d8a13 | 8 |
| 1 | 0x6d8a14 | 0x6d8a1b | 2 |
| 2 | 0x6d8a1c | 0x6d8a3f | 9 |
| 3 | 0x6d8a40 | 0x6d8afb | 47 |
| 4 | 0x6d8afc | 0x6d8aff | 1 |
| 5 | 0x6d8b00 | 0x6d8b17 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexPlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000187 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8c84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6d8a20` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6d8a38` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6d8a44` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6d8a4c` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6d8a54` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d8a5c` | No | Yes | rand |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6d8a94` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6d8aa0` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6d8aa8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d8ab8` | No | Yes | CTaskSimple |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6d8af4` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb60` | — | — | INDIRECTION | No | Yes |
| `0x8ea638` | — | — | DATA | No | Yes |
| `0x6d8e40` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexPlayHandSignalAnim::CreateSubTask | CTaskComplexPlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
