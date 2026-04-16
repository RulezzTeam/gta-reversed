# Function: `AllocateDefaultTasks`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6abc80` |
| **Signature** | `void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorFollowAnyMeans * this, CPedGroup * pPedGroup, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` |
| **Class** | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6abc80` .. `0x6abd97` |

## Function Metadata

**Comment:**

PedGroup.cpp:454
DWARF DIE: dafdc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorFollowAnyMeans * this, CPedGroup * pPedGroup, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6abc80
 * Qualified namespace: CPedGroupDefaultTaskAllocatorFollowAnyMeans
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorFollowAnyMeans
 * Signature: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorFollowAnyMeans * this, CPedGroup * pPedGroup, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowLeaderAnyMeans @ 0x3205d0 | CTaskComplexFollowLeaderAnyMeans
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWanderGang @ 0x323930 | CTaskComplexWanderGang
 * TYPE: long | long
 * TYPE: CPedGroupDefaultTaskAllocatorFollowAnyMeans * | CPedGroupDefaultTaskAllocatorFollowAnyMeans
 * TYPE: float * | float
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* PedGroup.cpp:454
   DWARF DIE: dafdc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorFollowAnyMeans *
   this, CPedGroup * pPedGroup, CPed * pPed) */

void __thiscall
CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks
          (CPedGroupDefaultTaskAllocatorFollowAnyMeans *this,CPedGroup *pPedGroup,CPed *pPed)

{
  uint uVar1;
  CTaskComplexFollowLeaderAnyMeans *this_00;
  CTaskComplexWanderGang *this_01;
  CPed *pCVar2;
  long lVar3;
  float *pfVar4;
  CVector local_50;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: int i@[???] */
  lVar3 = 0;
  pfVar4 = &CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[0].y;
  do {
    pCVar2 = *(CPed **)((long)&(pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pPed + lVar3);
    if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector2D * vOffset@[???] */
      this_00 = CTask::operator_new(0x38);
      local_50.super_RwV3d.x = ((CVector2D *)(pfVar4 + -1))->x;
      local_50.super_RwV3d.y = *pfVar4;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_50.super_RwV3d.z = 0.0;
      CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans
                (this_00,pPedGroup,(pPedGroup->m_membership).m_pMembers[7],&local_50);
      *(CTaskComplexFollowLeaderAnyMeans **)
       ((long)&(pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pTask + lVar3) = this_00;
    }
    lVar3 = lVar3 + 0x20;
    pfVar4 = pfVar4 + 2;
  } while (lVar3 != 0xe0);
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    this_01 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    CTaskComplexWanderGang::CTaskComplexWanderGang
              (this_01,4,(UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0),5000,true,0.5);
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pTask = (CTask *)this_01;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6abc80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6abca8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6abcac` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6abcac` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6abcac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6abcb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6abcb0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6abcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6abcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6abcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6abcb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6abcb4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6abcb4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000a1, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6abcb4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6abcb4` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (register, 0x40b0, 8)` | Integer addition |
| 15 | `0x6abcb4` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 16 | `0x6abcb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 17 | `0x6abcb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x6abcc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 19 | `0x6abcc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6abcc8` | **CBRANCH** | `` | `(ram, 0x6abd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6abcd0` | **CBRANCH** | `` | `(ram, 0x6abd04, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6abcd0` | **BOOL_OR** | `(unique, 0x1000006a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 23 | `0x6abcd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 24 | `0x6abcd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6abcd8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6abcd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6abcdc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 28 | `0x6abcdc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 29 | `0x6abcdc` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6abcdc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6abcdc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 32 | `0x6abce0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6abce0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6abce0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6abce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6abcf4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x6abcf8` | **CALL** | `` | `(ram, 0x3205d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 38 | `0x6abcf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x47c00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6abcf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6abcf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6abd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x6abd00` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6abd00` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000d9, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6abd00` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6abd00` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (register, 0x40b0, 8)` | Integer addition |
| 46 | `0x6abd00` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 47 | `0x6abd00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 48 | `0x6abd04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 49 | `0x6abd04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6abd04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6abd04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6abd08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xe0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6abd0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6abd10` | **CBRANCH** | `` | `(ram, 0x6abcb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6abd14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 56 | `0x6abd14` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6abd14` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6abd14` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000f1, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6abd14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6abd18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x6abd20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 62 | `0x6abd28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6abd28` | **CBRANCH** | `` | `(ram, 0x6abd80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6abd30` | **CBRANCH** | `` | `(ram, 0x6abd80, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6abd30` | **BOOL_OR** | `(unique, 0x1000006e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 66 | `0x6abd38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 67 | `0x6abd38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6abd38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6abd38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6abd40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 71 | `0x6abd40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6abd40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6abd40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6abd54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 75 | `0x6abd58` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 76 | `0x6abd5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 77 | `0x6abd64` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 78 | `0x6abd64` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 79 | `0x6abd78` | **CALL** | `` | `(ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 80 | `0x6abd78` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x6abd78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6abd78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6abd78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6abd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f9, 8)` | Store value to memory address |
| 85 | `0x6abd7c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6abd7c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000109, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6abd7c` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000179, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6abd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6abd7c` | **CAST** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x6abd94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 118 | 467 | 349 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 118 | 749 | 631 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 33 | 467 | 434 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 468 | 730 | 262 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 468 | 724 | 256 |
| pfVar4 | (register, 0x40b8, 8) | ? | — | 86 | 724 | 638 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 105 | 728 | 623 |
| uVar1 | (register, 0x4000, 4) | ? | — | 175 | 186 | 11 |
| pPed | (register, 0x4010, 8) | ? | — | 55 | 158 | 103 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 114 | 33 |
| this_01 | (register, 0x4000, 8) | ? | — | 172 | 758 | 586 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 49 | 71 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 142 | 164 | 22 |
| local_50 | (unique, 0x47c00, 4) | ? | — | 83 | 622 | 539 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 628 | 628 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 621 | 628 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 621 | 621 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 622 | 627 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 623 | 628 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 623 | 624 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 624 | 625 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 625 | 625 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupDefaultTaskAllocatorFollowAnyMeans * | 1 |
| pPedGroup | CPedGroup * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x6abcb0 | INT_ADD@0x6abcb4, INT_ADD@0x6abd00, INT_ADD@0x6abd04 |
| pfVar4 | (register, 0x40b8, 8) | 0x6abcb0 | PTRADD@0x6abcdc, LOAD@0x6abcdc, PTRADD@0x6abd0c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6abcb0 | INDIRECT@0x6abcd8, MULTIEQUAL@0x6abd04, MULTIEQUAL@0x6abd04 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6abd04 | MULTIEQUAL@0x6abcb0, INDIRECT@0x6abd38 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 59

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6abc80 | — |
| block_1 | BlockNode | B1 | 0x6abcb0 | — |
| block_2 | BlockNode | B2 | 0x6abccc | — |
| block_3 | BlockNode | B3 | 0x6abcd4 | — |
| block_4 | BlockNode | B4 | 0x6abd04 | — |
| block_5 | BlockNode | B5 | 0x6abd14 | — |
| block_6 | BlockNode | B6 | 0x6abd2c | — |
| block_7 | BlockNode | B7 | 0x6abd34 | — |
| block_8 | BlockNode | B8 | 0x6abd80 | — |
| stmt_0 | StmtNode | assignment | 0x6abc80 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6abca8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6abcac | 2 |
| expr_5 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6abcac | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6abcac | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6abcb0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6abcb0 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6abcb0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x6abcb0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x6abcb0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | load | 0x6abcb4 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6abcb4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6abcb4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000a1, 8), (const, 0x318, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6abcb4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6abcb4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (register, 0x40b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6abcb4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000189, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6abcb4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6abcb8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6abcc0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6abcc8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6abcc8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6abd04, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6abcd0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6abd04, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6abcd0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6abcd8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6abcd8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6abcd8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6abcd8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6abcdc | 27 |
| expr_55 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6abcdc | 28 |
| expr_57 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6abcdc | 29 |
| expr_59 | ExprNode | (unique, 0x100001e1, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x6abcdc | 30 |
| expr_61 | ExprNode | (unique, 0x10000139, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6abcdc | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6abce0 | 32 |
| expr_65 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6abce0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6abce0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6abce0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6abcf4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6abcf8 | 37 |
| expr_75 | ExprNode | None (ram, 0x3205d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_76 | StmtNode | assignment | 0x6abcf8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x47c00, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6abcf8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48000, 4), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6abcf8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | store | 0x6abd00 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6abd00 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6abd00 | 43 |
| expr_87 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000d9, 8), (const, 0x318, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6abd00 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6abd00 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (register, 0x40b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6abd00 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6abd00 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6abd04 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6abd04 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6abd04 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6abd04 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6abd08 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xe0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6abd0c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6abd10 | 54 |
| expr_109 | ExprNode | None (ram, 0x6abcb0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6abd14 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6abd14 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6abd14 | 57 |
| expr_115 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6abd14 | 58 |
| expr_117 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000f1, 8), (const, 0x318, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6abd14 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6abd18 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6abd20 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6abd28 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6abd28 | 63 |
| expr_127 | ExprNode | None (ram, 0x6abd80, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6abd30 | 64 |
| expr_129 | ExprNode | None (ram, 0x6abd80, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6abd30 | 65 |
| expr_131 | ExprNode | (unique, 0x1000006e, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6abd38 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6abd38 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6abd38 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6abd38 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xac, 4) | — | — |
| stmt_140 | StmtNode | call | 0x6abd40 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6abd40 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6abd40 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6abd40 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6abd54 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6abd58 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6abd5c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6abd64 | 77 |
| expr_155 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6abd64 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6abd78 | 79 |
| expr_159 | ExprNode | None (ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x6abd78 | 80 |
| expr_161 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6abd78 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6abd78 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6abd78 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4) | — | — |
| stmt_168 | StmtNode | store | 0x6abd7c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6abd7c | 85 |
| expr_171 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6abd7c | 86 |
| expr_173 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000109, 8), (const, 0x318, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6abd7c | 87 |
| expr_175 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000179, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x6abd7c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6abd7c | 89 |
| expr_179 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x6abd94 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6abc80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6abca8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6abcac | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 3 | 0x6abcac | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6abcac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6abcb0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6abcb0 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6abcb0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 8 | 0x6abcb0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 9 | 0x6abcb0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 10 | 0x6abcb4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6abcb4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 12 | 0x6abcb4 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x318, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000a1, 8), (const, 0x318, 8) | inferred |
| 13 | 0x6abcb4 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6abcb4 | (unique, 0x100001d9, 8) = (unique, 0x100001d1, 8) + (register, 0x40b0, 8) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (register, 0x40b0, 8) | exact |
| 15 | 0x6abcb4 | (unique, 0x100001d1, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000189, 8) | inferred |
| 16 | 0x6abcb4 | (unique, 0xc200, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8) | inferred |
| 17 | 0x6abcb8 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6abcc0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 19 | 0x6abcc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6abcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6abd04, 1) |  | (ram, 0x6abd04, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6abcd0 | if ((unique, 0x1000006a, 1)) goto (ram, 0x6abd04, 1) |  | (ram, 0x6abd04, 1), (unique, 0x1000006a, 1) | inferred |
| 22 | 0x6abcd0 | (unique, 0x1000006a, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000006a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6abcd8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 24 | 0x6abcd8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x51, 4) | inferred |
| 25 | 0x6abcd8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x51, 4) | inferred |
| 26 | 0x6abcd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x51, 4) | inferred |
| 27 | 0x6abcdc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 28 | 0x6abcdc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 29 | 0x6abcdc | (unique, 0x100001e1, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001e1, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6abcdc | (unique, 0x10000139, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6abcdc | (unique, 0xef00, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e1, 8) | inferred |
| 32 | 0x6abce0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6abce0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6abce0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6abce0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000141, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6abcf4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x6abcf8 | (ram, 0x3205d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x3205d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 38 | 0x6abcf8 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x47c00, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x47c00, 4), (const, 0x69, 4) | inferred |
| 39 | 0x6abcf8 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48000, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48000, 4), (const, 0x69, 4) | inferred |
| 40 | 0x6abcf8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | inferred |
| 41 | 0x6abd00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 42 | 0x6abd00 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 43 | 0x6abd00 | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x318, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000d9, 8), (const, 0x318, 8) | inferred |
| 44 | 0x6abd00 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6abd00 | (unique, 0x100001f1, 8) = (unique, 0x100001e9, 8) + (register, 0x40b0, 8) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (register, 0x40b0, 8) | exact |
| 46 | 0x6abd00 | (unique, 0x100001e9, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001a9, 8) | inferred |
| 47 | 0x6abd00 | (unique, 0xc200, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8) | inferred |
| 48 | 0x6abd04 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 49 | 0x6abd04 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 50 | 0x6abd04 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 51 | 0x6abd04 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 52 | 0x6abd08 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xe0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xe0, 8) | inferred |
| 53 | 0x6abd0c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6abd10 | if ((register, 0x108, 1)) goto (ram, 0x6abcb0, 1) |  | (ram, 0x6abcb0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6abd14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 56 | 0x6abd14 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 57 | 0x6abd14 | (unique, 0x10000101, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6abd14 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x318, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000f1, 8), (const, 0x318, 8) | inferred |
| 59 | 0x6abd14 | (unique, 0xc200, 8) = ptradd((unique, 0x10000169, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6abd18 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6abd20 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 62 | 0x6abd28 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6abd28 | if ((unique, 0x31600, 1)) goto (ram, 0x6abd80, 1) |  | (ram, 0x6abd80, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6abd30 | if ((unique, 0x1000006e, 1)) goto (ram, 0x6abd80, 1) |  | (ram, 0x6abd80, 1), (unique, 0x1000006e, 1) | inferred |
| 65 | 0x6abd30 | (unique, 0x1000006e, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000006e, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6abd38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 67 | 0x6abd38 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | inferred |
| 68 | 0x6abd38 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | inferred |
| 69 | 0x6abd38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xac, 4) | inferred |
| 70 | 0x6abd40 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 71 | 0x6abd40 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | inferred |
| 72 | 0x6abd40 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | inferred |
| 73 | 0x6abd40 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 74 | 0x6abd54 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 75 | 0x6abd58 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 76 | 0x6abd5c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 77 | 0x6abd64 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 78 | 0x6abd64 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 79 | 0x6abd78 | (ram, 0x323930, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1388, 4), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 80 | 0x6abd78 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 81 | 0x6abd78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4) | inferred |
| 82 | 0x6abd78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd5, 4) | inferred |
| 83 | 0x6abd78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4) | inferred |
| 84 | 0x6abd7c | *((unique, 0xc200, 8)) = (unique, 0x100001f9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f9, 8) | exact |
| 85 | 0x6abd7c | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 86 | 0x6abd7c | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x318, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000109, 8), (const, 0x318, 8) | inferred |
| 87 | 0x6abd7c | (unique, 0x100001c1, 8) = ptradd((unique, 0x10000179, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000179, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6abd7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6abd7c | (unique, 0x100001f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x6abd94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6abc80\n0x6abcac"]
    BB1["Block 1\n0x6abcb0\n0x6abcc8"]
    BB2["Block 2\n0x6abccc\n0x6abcd0"]
    BB3["Block 3\n0x6abcd4\n0x6abd00"]
    BB4["Block 4\n0x6abd04\n0x6abd10"]
    BB5["Block 5\n0x6abd14\n0x6abd28"]
    BB6["Block 6\n0x6abd2c\n0x6abd30"]
    BB7["Block 7\n0x6abd34\n0x6abd7c"]
    BB8["Block 8\n0x6abd80\n0x6abd94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6abc80 | 0x6abcac | 0 | 1 |
| 1 | 0x6abcb0 | 0x6abcc8 | 2 | 2 |
| 2 | 0x6abccc | 0x6abcd0 | 1 | 2 |
| 3 | 0x6abcd4 | 0x6abd00 | 1 | 1 |
| 4 | 0x6abd04 | 0x6abd10 | 3 | 2 |
| 5 | 0x6abd14 | 0x6abd28 | 1 | 2 |
| 6 | 0x6abd2c | 0x6abd30 | 1 | 2 |
| 7 | 0x6abd34 | 0x6abd7c | 1 | 1 |
| 8 | 0x6abd80 | 0x6abd94 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6abc80\n0x6abcaf"]
    BB1["Block 1\n0x6abcb0\n0x6abccb"]
    BB2["Block 2\n0x6abccc\n0x6abcd3"]
    BB3["Block 3\n0x6abcd4\n0x6abd03"]
    BB4["Block 4\n0x6abd04\n0x6abd13"]
    BB5["Block 5\n0x6abd14\n0x6abd2b"]
    BB6["Block 6\n0x6abd2c\n0x6abd33"]
    BB7["Block 7\n0x6abd34\n0x6abd7f"]
    BB8["Block 8\n0x6abd80\n0x6abd97"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6abc80 | 0x6abcaf | 12 |
| 1 | 0x6abcb0 | 0x6abccb | 7 |
| 2 | 0x6abccc | 0x6abcd3 | 2 |
| 3 | 0x6abcd4 | 0x6abd03 | 12 |
| 4 | 0x6abd04 | 0x6abd13 | 4 |
| 5 | 0x6abd14 | 0x6abd2b | 6 |
| 6 | 0x6abd2c | 0x6abd33 | 2 |
| 7 | 0x6abd34 | 0x6abd7f | 19 |
| 8 | 0x6abd80 | 0x6abd97 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupDefaultTaskAllocatorFollowAn... |
| parameter | pPedGroup | CPedGroup * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3205d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateDefaultTasks["AllocateDefaultTasks"]
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexFollowLeaderAnyMeans_callee["CTaskComplexFollowLeaderAnyMeans"]
    AllocateDefaultTasks -->|"call"| CTaskComplexFollowLeaderAnyMeans_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    rand_callee["rand"]
    AllocateDefaultTasks -->|"call"| rand_callee
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    AllocateDefaultTasks -->|"call"| CTaskComplexWanderGang_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6abcd8` | No | Yes | operator_new |
| `CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x3205d0` | `0x6abcf8` | No | Yes | CTaskComplexFollowLeaderAnyMeans |
| `operator_new` | `CTask` | `0x32c460` | `0x6abd38` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6abd40` | No | Yes | rand |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` | `0x6abd78` | No | Yes | CTaskComplexWanderGang |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d470` | — | — | INDIRECTION | No | Yes |
| `0x8e4728` | — | — | DATA | No | Yes |
| `0x932740` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorFollowAnyMeans`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorFollowAnyMeans {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual AllocateDefaultTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932730`
