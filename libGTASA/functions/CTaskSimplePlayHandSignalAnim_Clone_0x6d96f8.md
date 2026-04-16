# Function: `Clone`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d96f8` |
| **Signature** | `CTask * Clone(CTaskSimplePlayHandSignalAnim * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6d96f8` .. `0x6d9777` |

## Function Metadata

**Comment:**

TaskAnims.h:474
DWARF DIE: e8ccad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimplePlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d96f8
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: CTask * Clone(CTaskSimplePlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.h:474
   DWARF DIE: e8ccad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimplePlayHandSignalAnim * this) */

CTask * __thiscall CTaskSimplePlayHandSignalAnim::Clone(CTaskSimplePlayHandSignalAnim *this)

{
  undefined4 uVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x38);
  bVar3 = (this->super_CTaskSimpleAnim).field_0x18;
  uVar1 = *(undefined4 *)&(this->super_CTaskSimpleAnim).field_0x1c;
  fVar2 = this->m_fBlendDelta;
  bVar4 = this->m_useFatHands;
                    /* Begin: inline void
                       CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this,
                       AnimationId animId, float fBlendDelta, bool8 useFatHands, bool
                       bHoldLastFrame)
                       Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  bVar5 = *(byte *)&this_00[1].m_pParent;
  *(undefined4 *)((long)&this_00[1].m_pParent + 4) = uVar1;
  *(float *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = fVar2;
  *(bool *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = bVar4;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayHandSignalAnim_00933728;
  *(byte *)&this_00[1].m_pParent = bVar5 & 0xf8 | bVar3 & 4;
  this_00[2].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6d9718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d9718` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d971c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 5 | `0x6d971c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x6d971c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d971c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d971c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d971c` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 10 | `0x6d9720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6d9720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d9728` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 13 | `0x6d972c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000012a, 8)` | Direct function call |
| 14 | `0x6d972c` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6d9730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x6d9730` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6d9730` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d9730` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d9730` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 20 | `0x6d9734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 21 | `0x6d9734` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d9734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d9734` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 24 | `0x6d9740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 25 | `0x6d9740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 26 | `0x6d9740` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d9740` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d9740` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x6d9740` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6d9740` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d9740` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d9740` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 33 | `0x6d9740` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 34 | `0x6d9740` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 35 | `0x6d9740` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 36 | `0x6d9744` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 37 | `0x6d9748` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 38 | `0x6d9750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x6d9750` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6d9750` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d9750` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d9750` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x6d9750` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 44 | `0x6d9750` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 45 | `0x6d9750` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 46 | `0x6d9754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x10000182, 8)` | Store value to memory address |
| 47 | `0x6d9754` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x933728, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d9754` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d9754` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d9754` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 51 | `0x6d9754` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 52 | `0x6d9758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 53 | `0x6d9758` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d9758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d9758` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 56 | `0x6d975c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x6d975c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x6d975c` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6d975c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d975c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6d975c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d975c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d975c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 64 | `0x6d9760` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x6d9774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 46 | 81 | 35 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 35 | 150 | 115 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 41 | 67 | 26 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 38 | 65 | 27 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 221 | 188 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 57 | 159 | 102 |
| this | (register, 0x4000, 8) | ? | — | 187 | 192 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimplePlayHandSignalAnim * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d96f8 | — |
| stmt_0 | StmtNode | call | 0x6d9714 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d9718 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9718 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9718 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d971c | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d971c | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d971c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d971c | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d971c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002a, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d971c | 9 |
| expr_19 | ExprNode | (unique, 0x10000122, 8) (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d9720 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d9720 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9728 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6d972c | 13 |
| expr_27 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d972c | 14 |
| expr_29 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6d9730 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d9730 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9730 | 17 |
| expr_35 | ExprNode | (unique, 0x10000132, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d9730 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9730 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000132, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6d9734 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d9734 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d9734 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9734 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6d9740 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6d9740 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x48000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9740 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9740 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d9740 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9740 | 29 |
| expr_59 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d9740 | 30 |
| expr_61 | ExprNode | (unique, 0x10000152, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d9740 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d9740 | 32 |
| expr_65 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000072, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9740 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9740 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000152, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d9740 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9744 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9748 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_76 | StmtNode | store | 0x6d9750 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9750 | 39 |
| expr_79 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9750 | 40 |
| expr_81 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9750 | 41 |
| expr_83 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9750 | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9750 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000162, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d9750 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000102, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9750 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6d9754 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x10000182, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9754 | 47 |
| expr_95 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x933728, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d9754 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9754 | 49 |
| expr_99 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9754 | 50 |
| expr_101 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9754 | 51 |
| expr_103 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000012, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6d9758 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x5a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d9758 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d9758 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d9758 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6d975c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6d975c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d975c | 58 |
| expr_117 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d975c | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d975c | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d975c | 61 |
| expr_123 | ExprNode | (unique, 0x10000192, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d975c | 62 |
| expr_125 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d975c | 63 |
| expr_127 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000192, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d9760 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x6d9774 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9714 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6d9718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d9718 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d9718 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d971c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 5 | 0x6d971c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x6d971c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d971c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6d971c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002a, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x6d971c | (unique, 0x10000122, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000122, 8) | (unique, 0xef00, 8) | inferred |
| 10 | 0x6d9720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6d9720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x6d9728 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 13 | 0x6d972c | (ram, 0x32b7f0, 8)((unique, 0x1000012a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000012a, 8) | inferred |
| 14 | 0x6d972c | (unique, 0x1000012a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6d9730 | *((unique, 0x100000f2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 8) | exact |
| 16 | 0x6d9730 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6d9730 | (unique, 0x10000132, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d9730 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d9730 | (unique, 0x10000052, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000132, 8) | inferred |
| 20 | 0x6d9734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 21 | 0x6d9734 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6d9734 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6d9734 | (unique, 0x1000013a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000013a, 8) | (unique, 0xbc00, 8) | inferred |
| 24 | 0x6d9740 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 25 | 0x6d9740 | *((unique, 0x1000015a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x48000, 4) | exact |
| 26 | 0x6d9740 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6d9740 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6d9740 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x4, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | exact |
| 29 | 0x6d9740 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6d9740 | (unique, 0x10000152, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d9740 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d9740 | (unique, 0x10000142, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000072, 8) | inferred |
| 33 | 0x6d9740 | (unique, 0xef00, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000014a, 8) | inferred |
| 34 | 0x6d9740 | (unique, 0x1000008a, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000152, 8) | inferred |
| 35 | 0x6d9740 | (unique, 0x1000015a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000fa, 8) | inferred |
| 36 | 0x6d9744 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 37 | 0x6d9748 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 38 | 0x6d9750 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x6d9750 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d9750 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d9750 | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d9750 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x4, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | exact |
| 43 | 0x6d9750 | (unique, 0x1000009a, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000162, 8) | inferred |
| 44 | 0x6d9750 | (unique, 0x1000016a, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000102, 8) | inferred |
| 45 | 0x6d9750 | (unique, 0xbc00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8) | inferred |
| 46 | 0x6d9754 | *((unique, 0x10000112, 8)) = (unique, 0x10000182, 8) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x10000182, 8) | exact |
| 47 | 0x6d9754 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x933728, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x933728, 8) | inferred |
| 48 | 0x6d9754 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d9754 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d9754 | (unique, 0x100000aa, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000017a, 8) | inferred |
| 51 | 0x6d9754 | (unique, 0x10000182, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000012, 8) | inferred |
| 52 | 0x6d9758 | *((unique, 0x1000018a, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x5a100, 1) | exact |
| 53 | 0x6d9758 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6d9758 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6d9758 | (unique, 0x1000018a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xbc00, 8) | inferred |
| 56 | 0x6d975c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 57 | 0x6d975c | *((unique, 0x1000011a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8) | exact |
| 58 | 0x6d975c | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6d975c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6d975c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6d975c | (unique, 0x10000192, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d975c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d975c | (unique, 0x100000da, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000192, 8) | inferred |
| 64 | 0x6d9760 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x6d9774 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d96f8\n0x6d9774"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d96f8 | 0x6d9774 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d96f8\n0x6d9777"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d96f8 | 0x6d9777 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6d9714` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d972c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebf8` | — | — | INDIRECTION | No | Yes |
| `0x8ea8a0` | — | — | DATA | No | Yes |
| `0x933738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimplePlayHandSignalAnim::Clone | CTaskSimplePlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
