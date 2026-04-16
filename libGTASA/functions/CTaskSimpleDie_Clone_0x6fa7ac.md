# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDie::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa7ac` |
| **Signature** | `CTask * Clone(CTaskSimpleDie * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6fa7ac` .. `0x6fa85f` |

## Function Metadata

**Comment:**

TaskBasic.h:452
DWARF DIE: ee77ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDie * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa7ac
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: CTask * Clone(CTaskSimpleDie * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 */

/* TaskBasic.h:452
   DWARF DIE: ee77ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDie * this) */

CTask * __thiscall CTaskSimpleDie::Clone(CTaskSimpleDie *this)

{
  byte bVar1;
  CTask *this_00;
  AssocGroupId AVar2;
  CAnimBlendHierarchy *pCVar3;
  AnimationId AVar4;
  int32 iVar5;
  float fVar6;
  float fVar7;
  
  pCVar3 = this->m_pAnimHierarchy;
  this_00 = CTask::operator_new(0x38);
  if (pCVar3 == (CAnimBlendHierarchy *)0x0) {
    AVar2 = this->m_animGroup;
    AVar4 = this->m_animID;
    fVar6 = this->m_fBlendDelta;
    fVar7 = this->m_fAnimSpeed;
                    /* Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    pCVar3 = (CAnimBlendHierarchy *)0x0;
    iVar5 = 0;
  }
  else {
    pCVar3 = this->m_pAnimHierarchy;
    iVar5 = this->m_flags;
    fVar6 = this->m_fBlendDelta;
    fVar7 = this->m_fAnimSpeed;
                    /* Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, CAnimBlendHierarchy
                       * pAnimHierarchy, int32 flags, float fBlendDelta, float fAnimSpeed) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    AVar2 = ANIM_STD_PED;
    AVar4 = ANIM_STD_KO_FRONT;
  }
  bVar1 = *(byte *)((long)&this_00[2].m_pParent + 4);
  *(AssocGroupId *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = AVar2;
  *(AnimationId *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = AVar4;
  this_00[1].m_pParent = (CTask *)pCVar3;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDie_009345a8;
  *(int32 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = iVar5;
  *(float *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = fVar6;
  *(float *)&this_00[2].m_pParent = fVar7;
  *(byte *)((long)&this_00[2].m_pParent + 4) = bVar1 & 0xfc;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa7c8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6fa7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fa7d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3 | `0x6fa7d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6fa7d8` | **CBRANCH** | `` | `(ram, 0x6fa7fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6fa7dc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6fa7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fa7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6fa7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fa7e4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x6fa7e4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x6fa7e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fa7e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fa7ec` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 14 | `0x6fa7ec` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6fa7f0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x6fa7f4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 17 | `0x6fa7f8` | **BRANCH** | `` | `(ram, 0x6fa814, 1)` | Unconditional jump to target address |
| 18 | `0x6fa7fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x6fa7fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 20 | `0x6fa7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fa7fc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fa800` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x6fa800` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x6fa800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fa800` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fa808` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000163, 8)` | Direct function call |
| 27 | `0x6fa808` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x6fa80c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6fa810` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x6fa814` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6fa814` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6fa814` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6fa814` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6fa814` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6fa814` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6fa81c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x6fa81c` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6fa81c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fa81c` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x6fa81c` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 41 | `0x6fa81c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 42 | `0x6fa820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 43 | `0x6fa820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 44 | `0x6fa820` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6fa820` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fa820` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6fa820` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fa820` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6fa820` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fa820` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x6fa820` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 52 | `0x6fa820` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 53 | `0x6fa820` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 54 | `0x6fa820` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 55 | `0x6fa820` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 56 | `0x6fa824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8)` | Store value to memory address |
| 57 | `0x6fa824` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6fa824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6fa824` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 60 | `0x6fa82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (unique, 0x100001bb, 8)` | Store value to memory address |
| 61 | `0x6fa82c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9345a8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6fa82c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6fa82c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6fa82c` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 65 | `0x6fa82c` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 66 | `0x6fa830` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 67 | `0x6fa834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 68 | `0x6fa834` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6fa834` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6fa834` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6fa834` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 72 | `0x6fa834` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 73 | `0x6fa838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 74 | `0x6fa838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (register, 0x5120, 4)` | Store value to memory address |
| 75 | `0x6fa838` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6fa838` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6fa838` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6fa838` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6fa838` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6fa838` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x6fa838` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 82 | `0x6fa838` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 83 | `0x6fa838` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 84 | `0x6fa838` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 85 | `0x6fa83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 86 | `0x6fa83c` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6fa83c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6fa83c` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x6fa83c` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 90 | `0x6fa83c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 91 | `0x6fa840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x6fa840` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6fa840` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6fa840` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6fa840` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 96 | `0x6fa844` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x6fa85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5120, 4) | ? | — | 102 | 287 | 185 |
| fVar7 | (register, 0x5120, 4) | ? | — | 58 | 287 | 229 |
| fVar7 | (register, 0x5120, 4) | ? | — | 162 | 287 | 125 |
| fVar6 | (register, 0x5100, 4) | ? | — | 100 | 283 | 183 |
| fVar6 | (register, 0x5100, 4) | ? | — | 52 | 283 | 231 |
| fVar6 | (register, 0x5100, 4) | ? | — | 156 | 283 | 127 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 49 | 279 | 230 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 98 | 279 | 181 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 279 | 280 | 1 |
| this | (register, 0x4000, 8) | ? | — | 347 | 355 | 8 |
| AVar4 | (unique, 0x48000, 4) | ? | — | 151 | 294 | 143 |
| AVar4 | (register, 0x40b0, 4) | ? | — | 83 | 294 | 211 |
| AVar4 | (register, 0x40b0, 4) | ? | — | 293 | 294 | 1 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 37 | 44 | 7 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 230 | 396 | 166 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 47 | 230 | 183 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 170 | 230 | 60 |
| AVar2 | (unique, 0x47c00, 4) | ? | — | 148 | 290 | 142 |
| AVar2 | (register, 0x40a8, 4) | ? | — | 81 | 290 | 209 |
| AVar2 | (register, 0x40a8, 4) | ? | — | 289 | 290 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 388 | 346 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 76 | 301 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDie * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDie * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5120, 4) | 0x6fa814 | STORE@0x6fa838 |
| fVar6 | (register, 0x5100, 4) | 0x6fa814 | STORE@0x6fa838 |
| iVar5 | (register, 0x40c0, 4) | 0x6fa814 | STORE@0x6fa834 |
| AVar4 | (register, 0x40b0, 4) | 0x6fa814 | STORE@0x6fa820 |
| pCVar3 | (register, 0x40b8, 8) | 0x6fa814 | CAST@0x6fa824 |
| AVar2 | (register, 0x40a8, 4) | 0x6fa814 | STORE@0x6fa820 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa7ac | — |
| block_1 | BlockNode | B1 | 0x6fa7fc | — |
| block_2 | BlockNode | B2 | 0x6fa7dc | — |
| block_3 | BlockNode | B3 | 0x6fa814 | — |
| stmt_0 | StmtNode | load | 0x6fa7c8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa7c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6fa7d0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fa7d8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6fa7d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6fa7fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6fa7dc | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fa7dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6fa7e0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fa7e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6fa7e4 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6fa7e4 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fa7e4 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fa7e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6fa7ec | 13 |
| expr_27 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fa7ec | 14 |
| expr_29 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fa7f0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fa7f4 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (const, 0xf, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6fa7f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6fa814, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6fa7fc | 18 |
| expr_37 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6fa7fc | 19 |
| expr_39 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fa7fc | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fa7fc | 21 |
| expr_43 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6fa800 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6fa800 | 23 |
| expr_47 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fa800 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fa800 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6fa808 | 26 |
| expr_53 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000163, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fa808 | 27 |
| expr_55 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fa80c | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fa810 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fa814 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fa814 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fa814 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fa814 | 33 |
| expr_67 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fa814 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x47c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fa814 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x48000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6fa81c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fa81c | 37 |
| expr_75 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fa81c | 38 |
| expr_77 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fa81c | 39 |
| expr_79 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fa81c | 40 |
| expr_81 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000073, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fa81c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6fa820 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x40a8, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6fa820 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fa820 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fa820 | 45 |
| expr_91 | ExprNode | (unique, 0x10000183, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fa820 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fa820 | 47 |
| expr_95 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fa820 | 48 |
| expr_97 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fa820 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fa820 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fa820 | 51 |
| expr_103 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000183, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fa820 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000123, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fa820 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000193, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fa820 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fa820 | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6fa824 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fa824 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fa824 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fa824 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40b8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6fa82c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fa82c | 61 |
| expr_123 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9345a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fa82c | 62 |
| expr_125 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fa82c | 63 |
| expr_127 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6fa82c | 64 |
| expr_129 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fa82c | 65 |
| expr_131 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fa830 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_134 | StmtNode | store | 0x6fa834 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (register, 0x40c0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fa834 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fa834 | 69 |
| expr_139 | ExprNode | (unique, 0x100001c3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fa834 | 70 |
| expr_141 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fa834 | 71 |
| expr_143 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fa834 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000143, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6fa838 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | store | 0x6fa838 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (register, 0x5120, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fa838 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6fa838 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6fa838 | 77 |
| expr_155 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6fa838 | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fa838 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6fa838 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6fa838 | 81 |
| expr_163 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6fa838 | 82 |
| expr_165 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6fa838 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6fa838 | 84 |
| expr_169 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x282500, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6fa83c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6fa83c | 86 |
| expr_173 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6fa83c | 87 |
| expr_175 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6fa83c | 88 |
| expr_177 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6fa83c | 89 |
| expr_179 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000103, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6fa83c | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6fa840 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6fa840 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6fa840 | 93 |
| expr_187 | ExprNode | (unique, 0x10000203, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6fa840 | 94 |
| expr_189 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6fa840 | 95 |
| expr_191 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000203, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6fa844 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x6fa85c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa7c8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6fa7c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6fa7d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 3 | 0x6fa7d8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fa7d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6fa7fc, 1) |  | (ram, 0x6fa7fc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6fa7dc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6fa7dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6fa7e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6fa7e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6fa7e4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x6fa7e4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x6fa7e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x6fa7e4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x6fa7ec | (ram, 0x32b7f0, 8)((unique, 0x1000016b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000016b, 8) | inferred |
| 14 | 0x6fa7ec | (unique, 0x1000016b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6fa7f0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x6fa7f4 | (register, 0x40b0, 4) = copy((const, 0xf, 4)) | (register, 0x40b0, 4) | (const, 0xf, 4) | inferred |
| 17 | 0x6fa7f8 | branch((ram, 0x6fa814, 1)) |  | (ram, 0x6fa814, 1) | inferred |
| 18 | 0x6fa7fc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x6fa7fc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 20 | 0x6fa7fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6fa7fc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 22 | 0x6fa800 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x6fa800 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x6fa800 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x6fa800 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x6fa808 | (ram, 0x32b7f0, 8)((unique, 0x10000163, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000163, 8) | inferred |
| 27 | 0x6fa808 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x6fa80c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6fa810 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x6fa814 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 31 | 0x6fa814 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | inferred |
| 32 | 0x6fa814 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 33 | 0x6fa814 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 34 | 0x6fa814 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x47c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x47c00, 4) | inferred |
| 35 | 0x6fa814 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x48000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x48000, 4) | inferred |
| 36 | 0x6fa81c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x6fa81c | (unique, 0x1000006b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6fa81c | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6fa81c | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x4, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | exact |
| 40 | 0x6fa81c | (unique, 0x10000173, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000073, 8) | inferred |
| 41 | 0x6fa81c | (unique, 0xbc00, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8) | inferred |
| 42 | 0x6fa820 | *((unique, 0x1000018b, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x40a8, 4) | exact |
| 43 | 0x6fa820 | *((unique, 0x73e00, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4) | exact |
| 44 | 0x6fa820 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6fa820 | (unique, 0x10000183, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6fa820 | (unique, 0x10000093, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6fa820 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6fa820 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6fa820 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6fa820 | (unique, 0x100001a3, 8) = (unique, 0x1000019b, 8) + (const, 0x4, 8) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | exact |
| 51 | 0x6fa820 | (unique, 0x1000008b, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000183, 8) | inferred |
| 52 | 0x6fa820 | (unique, 0x1000018b, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000123, 8) | inferred |
| 53 | 0x6fa820 | (unique, 0x1000009b, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000193, 8) | inferred |
| 54 | 0x6fa820 | (unique, 0x1000019b, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000012b, 8) | inferred |
| 55 | 0x6fa820 | (unique, 0x73e00, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a3, 8) | inferred |
| 56 | 0x6fa824 | *((unique, 0xc200, 8)) = (unique, 0x100001ab, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8) | exact |
| 57 | 0x6fa824 | (unique, 0x100000ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6fa824 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6fa824 | (unique, 0x100001ab, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001ab, 8) | (register, 0x40b8, 8) | inferred |
| 60 | 0x6fa82c | *((unique, 0x1000013b, 8)) = (unique, 0x100001bb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (unique, 0x100001bb, 8) | exact |
| 61 | 0x6fa82c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9345a8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9345a8, 8) | inferred |
| 62 | 0x6fa82c | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6fa82c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6fa82c | (unique, 0x100000bb, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100001b3, 8) | inferred |
| 65 | 0x6fa82c | (unique, 0x100001bb, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000001b, 8) | inferred |
| 66 | 0x6fa830 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 67 | 0x6fa834 | *((unique, 0x100001cb, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (register, 0x40c0, 4) | exact |
| 68 | 0x6fa834 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6fa834 | (unique, 0x100001c3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6fa834 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6fa834 | (unique, 0x100000cb, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100001c3, 8) | inferred |
| 72 | 0x6fa834 | (unique, 0x100001cb, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000143, 8) | inferred |
| 73 | 0x6fa838 | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 74 | 0x6fa838 | *((unique, 0x100001eb, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (register, 0x5120, 4) | exact |
| 75 | 0x6fa838 | (unique, 0x100000d3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 76 | 0x6fa838 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6fa838 | (unique, 0x100000eb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6fa838 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6fa838 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6fa838 | (unique, 0x100001e3, 8) = (unique, 0x100001db, 8) + (const, 0x4, 8) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | exact |
| 81 | 0x6fa838 | (unique, 0x100000db, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x100000db, 8) | (unique, 0x100001d3, 8) | inferred |
| 82 | 0x6fa838 | (unique, 0x100001db, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000014b, 8) | inferred |
| 83 | 0x6fa838 | (unique, 0xef00, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e3, 8) | inferred |
| 84 | 0x6fa838 | (unique, 0x100001eb, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100001eb, 8) | (unique, 0x282500, 8) | inferred |
| 85 | 0x6fa83c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 86 | 0x6fa83c | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6fa83c | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6fa83c | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0x4, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | exact |
| 89 | 0x6fa83c | (unique, 0x100001f3, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000103, 8) | inferred |
| 90 | 0x6fa83c | (unique, 0xbc00, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fb, 8) | inferred |
| 91 | 0x6fa840 | *((unique, 0x1000015b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 8) | exact |
| 92 | 0x6fa840 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6fa840 | (unique, 0x10000203, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6fa840 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6fa840 | (unique, 0x1000011b, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000203, 8) | inferred |
| 96 | 0x6fa844 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x6fa85c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa7ac\n0x6fa7d8"]
    BB1["Block 1\n0x6fa7fc\n0x6fa810"]
    BB2["Block 2\n0x6fa7dc\n0x6fa7f8"]
    BB3["Block 3\n0x6fa814\n0x6fa85c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa7ac | 0x6fa7d8 | 0 | 2 |
| 1 | 0x6fa7fc | 0x6fa810 | 1 | 1 |
| 2 | 0x6fa7dc | 0x6fa7f8 | 1 | 1 |
| 3 | 0x6fa814 | 0x6fa85c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa7ac\n0x6fa7db"]
    BB1["Block 1\n0x6fa7dc\n0x6fa7fb"]
    BB2["Block 2\n0x6fa7fc\n0x6fa813"]
    BB3["Block 3\n0x6fa814\n0x6fa85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa7ac | 0x6fa7db | 12 |
| 1 | 0x6fa7dc | 0x6fa7fb | 8 |
| 2 | 0x6fa7fc | 0x6fa813 | 6 |
| 3 | 0x6fa814 | 0x6fa85f | 19 |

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
| parameter | this | CTaskSimpleDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fa7d0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fa7ec` | No | Yes | CTaskSimple |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fa808` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880140` | — | — | INDIRECTION | No | Yes |
| `0x8eff80` | — | — | DATA | No | Yes |
| `0x9345b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleDie::Clone | CTaskSimpleDie | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDie`

```mermaid
classDiagram
    class CTaskSimpleDie {
        CTaskSimple super_CTaskSimple
        AssocGroupId m_animGroup
        AnimationId m_animID
        CAnimBlendHierarchy * m_pAnimHierarchy
        int32 m_flags
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934598`
