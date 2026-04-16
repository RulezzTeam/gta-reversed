# Function: `ComputeStareResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeStareResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0ad0` |
| **Signature** | `CTaskAllocator * ComputeStareResponse(CPedGroup * pPedGroup, CPed * pPedToStareAt, CPed * pOriginatorPed, int32 timeout, int32 timeoutBias)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x6b0ad0` .. `0x6b0c23` |

## Function Metadata

**Comment:**

PedGroup.cpp:2811
DWARF DIE: db5038
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0ad0
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeStareResponse(CPedGroup * pPedGroup, CPed * pPedToStareAt, CPed * pOriginatorPed, int32 timeout, int32 timeoutBias)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexStareAtPed @ 0x3220e0 | CTaskComplexStareAtPed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexStareAtPed @ 0x3222c0 | CTaskComplexStareAtPed
 * TYPE: float | float
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2811
   DWARF DIE: db5038
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeStareResponse
          (CPedGroup *pPedGroup,CPed *pPedToStareAt,CPed *pOriginatorPed,int32 timeout,
          int32 timeoutBias)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CPedGroupIntelligence *this;
  CPed *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  CTask local_b0;
  CTaskComplexStareAtPed CStack_a0;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if ((pPedToStareAt != (CPed *)0x0) &&
     (pCVar4 = (pPedGroup->m_membership).m_pMembers[7], pCVar4 != (CPed *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPedToStareAt->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPedToStareAt->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar12 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar9 = (float)uVar11 - (float)uVar12;
    fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar12 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 <= 64.0) {
      lVar7 = 0x18;
      do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar4 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar7 + -0x18);
        if (pCVar4 != (CPed *)0x0) {
                    /* Begin: lexical_block_5_0_1
                       Unresolved local var: int32 timeBias@[???]
                       Unresolved local var: CTaskComplexStareAtPed task@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar3 = rand();
          CTaskComplexStareAtPed::CTaskComplexStareAtPed
                    (&CStack_a0,pPedGroup,pPedToStareAt,
                     (timeout - timeoutBias) +
                     (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * (float)(timeoutBias << 1)));
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_b0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
          local_b0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetTask
                    (this,pCVar4,(CTask *)&CStack_a0,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,
                     false);
          CTask::~CTask(&local_b0);
          CTaskComplexStareAtPed::~CTaskComplexStareAtPed(&CStack_a0);
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x58);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0ad0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b0ad0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b0af8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b0af8` | **CBRANCH** | `` | `(ram, 0x6b0c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b0afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6b0afc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b0afc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b0afc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b0b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6b0b00` | **CBRANCH** | `` | `(ram, 0x6b0c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b0b04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6b0b04` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b0b04` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b0b04` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b0b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b0b08` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6b0b08` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b0b08` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b0b08` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b0b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b0b0c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b0b0c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b0b0c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b0b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b0b10` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b0b10` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b0b10` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b0b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b0b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6b0b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b0b1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6b0b1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6b0b1c` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b0b1c` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x100002a9, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b0b1c` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6b0b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b0b24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6b0b28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b0b28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000281, 8), (unique, 0x10000289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6b0b28` | **COPY** | `(unique, 0x10000281, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x6b0b28` | **COPY** | `(unique, 0x10000289, 8)` | `(unique, 0x100002b1, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b0b28` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x6b0b2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 43 | `0x6b0b2c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b0b2c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b0b2c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b0b30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 47 | `0x6b0b30` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b0b30` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b0b30` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b0b34` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 51 | `0x6b0b34` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b0b34` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b0b34` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b0b34` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x6b0b38` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 56 | `0x6b0b38` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b0b38` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b0b38` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b0b38` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x6b0b40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x6b0b44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 62 | `0x6b0b44` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 63 | `0x6b0b44` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x6b0b44` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x6b0b44` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x6b0b44` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6b0b44` | **INT_RIGHT** | `(unique, 0x10000271, 8)` | `(unique, 0x100002c9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x6b0b44` | **INT_RIGHT** | `(unique, 0x10000279, 8)` | `(unique, 0x100002d1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x6b0b44` | **CAST** | `(unique, 0x100002c9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 70 | `0x6b0b44` | **CAST** | `(unique, 0x100002d1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 71 | `0x6b0b4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x6b0b4c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 73 | `0x6b0b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x6b0b50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x6b0b58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 76 | `0x6b0b60` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 77 | `0x6b0b60` | **CBRANCH** | `` | `(ram, 0x6b0c00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6b0b64` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Left bit shift |
| 79 | `0x6b0b68` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 80 | `0x6b0b7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Integer subtraction |
| 81 | `0x6b0b80` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b0b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000109, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b0b84` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 84 | `0x6b0b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b0b8c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x6b0b8c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6b0b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6b0b8c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b0b8c` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 90 | `0x6b0b8c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b0b8c` | **INT_ADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (unique, 0x100001d1, 8)` | Integer addition |
| 92 | `0x6b0b8c` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 93 | `0x6b0b8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 94 | `0x6b0b90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x6b0b90` | **CBRANCH** | `` | `(ram, 0x6b0bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6b0b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 97 | `0x6b0b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b0b98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 99 | `0x6b0b9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 100 | `0x6b0ba0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 101 | `0x6b0ba4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 102 | `0x6b0ba8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 103 | `0x6b0bac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Integer addition |
| 104 | `0x6b0bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b0bbc` | **CALL** | `` | `(ram, 0x3220e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 106 | `0x6b0bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b0bc4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002e9, 8)` | Direct function call |
| 108 | `0x6b0bc4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b0bc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b0bc4` | **CAST** | `(unique, 0x100002e9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 111 | `0x6b0bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b0be0` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 113 | `0x6b0be0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100002a1, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b0be0` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x100002f1, 8)` | Direct copy/assignment of a value |
| 115 | `0x6b0be0` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x6b0be0` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x6b0be8` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 118 | `0x6b0be8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b0bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b0bf0` | **CALL** | `` | `(ram, 0x3222c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x6b0bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b0bf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 123 | `0x6b0bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6b0bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x58, 8)` | Integer inequality comparison (!=) |
| 125 | `0x6b0bfc` | **CBRANCH** | `` | `(ram, 0x6b0b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6b0c18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x6b0c20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5024, 4) | ? | — | 135 | 146 | 11 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 259 | 1043 | 784 |
| fVar9 | (register, 0x5020, 4) | ? | — | 134 | 145 | 11 |
| fVar8 | (register, 0x5000, 4) | ? | — | 129 | 150 | 21 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| lVar7 | (unique, 0x23700, 8) | ? | — | 294 | 626 | 332 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 294 | 1065 | 771 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 206 | 626 | 420 |
| pPedToStareAt | (register, 0x4008, 8) | ? | — | 40 | 1028 | 988 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 49 | 1033 | 984 |
| timeoutBias | (register, 0x4020, 4) | ? | — | 178 | 195 | 17 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 47 | 1032 | 985 |
| timeout | (register, 0x4018, 4) | ? | — | 195 | 195 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 43 | 1030 | 987 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 218 | 278 | 60 |
| this | (register, 0x4000, 8) | ? | — | 278 | 515 | 237 |
| local_b0 | (unique, 0x100002a1, 8) | ? | — | 904 | 1091 | 187 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 909 | 909 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 901 | 909 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 901 | 902 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 902 | 903 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 903 | 903 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 904 | 905 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 905 | 906 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 906 | 907 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 907 | 909 | 2 |
| uVar12 | (register, 0x5060, 8) | ? | — | 124 | 1097 | 973 |
| uVar11 | (register, 0x5040, 8) | ? | — | 119 | 1096 | 977 |
| uVar3 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 417 | 1038 | 621 |
| pCVar2 | (unique, 0x10000281, 8) | ? | — | 417 | 1087 | 670 |
| pCVar2 | (unique, 0x10000289, 8) | ? | — | 417 | 1088 | 671 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 419 | 1036 | 617 |
| pCVar1 | (unique, 0x10000291, 8) | ? | — | 419 | 1089 | 670 |
| pCVar1 | (unique, 0x10000299, 8) | ? | — | 419 | 1090 | 671 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedToStareAt | CPed * | 1 |
| timeoutBias | typedef int32 sdword | 1 |
| timeout | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40c0, 8) | 0x6b0b8c | INT_ADD@0x6b0b8c, INT_ADD@0x6b0bf4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b0b8c | INDIRECT@0x6b0b94, MULTIEQUAL@0x6b0bf4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b0bf4 | MULTIEQUAL@0x6b0b8c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b0b28 | PTRSUB@0x6b0b30, PTRSUB@0x6b0b38 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b0b1c | PTRSUB@0x6b0b2c, PTRSUB@0x6b0b34 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 84

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0ad0 | — |
| block_1 | BlockNode | B1 | 0x6b0afc | — |
| block_2 | BlockNode | B2 | 0x6b0b04 | — |
| block_3 | BlockNode | B3 | 0x6b0b1c | — |
| block_4 | BlockNode | B4 | 0x6b0b1c | — |
| block_5 | BlockNode | B5 | 0x6b0b28 | — |
| block_6 | BlockNode | B6 | 0x6b0b28 | — |
| block_7 | BlockNode | B7 | 0x6b0b64 | — |
| block_8 | BlockNode | B8 | 0x6b0b8c | — |
| block_9 | BlockNode | B9 | 0x6b0b94 | — |
| block_10 | BlockNode | B10 | 0x6b0bf4 | — |
| block_11 | BlockNode | B11 | 0x6b0c00 | — |
| stmt_0 | StmtNode | assignment | 0x6b0ad0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0ad0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b0af8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b0af8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b0c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b0afc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b0afc | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b0afc | 6 |
| expr_13 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0afc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0b00 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b0b00 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b0c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6b0b04 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0b04 | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b0b04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b0b04 | 13 |
| expr_27 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0b04 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b0b08 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0b08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0b08 | 17 |
| expr_35 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b0b08 | 18 |
| expr_37 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b0b08 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0b0c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b0b0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b0b0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b0b0c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000211, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b0b10 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b0b10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b0b10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b0b10 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b0b14 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b0b18 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b0b1c | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b0b1c | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b0b1c | 32 |
| expr_65 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b0b1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b0b1c | 34 |
| expr_69 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b0b20 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b0b24 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6b0b28 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b0b28 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000281, 8), (unique, 0x10000289, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b0b28 | 39 |
| expr_79 | ExprNode | (unique, 0x10000281, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b0b28 | 40 |
| expr_81 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b0b28 | 41 |
| expr_83 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6b0b2c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b0b2c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b0b2c | 44 |
| expr_89 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b0b2c | 45 |
| expr_91 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6b0b30 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b0b30 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b0b30 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b0b30 | 49 |
| expr_99 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6b0b34 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b0b34 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b0b34 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b0b34 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a9, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b0b34 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6b0b38 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b0b38 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b0b38 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b0b38 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b0b38 | 59 |
| expr_119 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b0b40 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b0b44 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b0b44 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b0b44 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b0b44 | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b0b44 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b0b44 | 66 |
| expr_133 | ExprNode | (register, 0x5064, 4) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0b44 | 67 |
| expr_135 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100002c9, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b0b44 | 68 |
| expr_137 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100002d1, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0b44 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c9, 8) (register, 0x5040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b0b44 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d1, 8) (register, 0x5060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b0b4c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b0b4c | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b0b50 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b0b50 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b0b58 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b0b60 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6b0b60 | 77 |
| expr_155 | ExprNode | None (ram, 0x6b0c00, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0b64 | 78 |
| expr_157 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b0b68 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b0b7c | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (register, 0x4020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b0b80 | 81 |
| expr_163 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b0b80 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000109, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b0b84 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 8) (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0b88 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6b0b8c | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b0b8c | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b0b8c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x6b0b8c | 88 |
| expr_177 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b0b8c | 89 |
| expr_179 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b0b8c | 90 |
| expr_181 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b0b8c | 91 |
| expr_183 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b0b8c | 92 |
| expr_185 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b0b8c | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b0b90 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6b0b90 | 95 |
| expr_191 | ExprNode | None (ram, 0x6b0bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x6b0b94 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b0b94 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xde, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b0b98 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b0b9c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b0ba0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b0ba4 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b0ba8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b0bac | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b0bb0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6b0bbc | 105 |
| expr_211 | ExprNode | None (ram, 0x3220e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_212 | StmtNode | assignment | 0x6b0bbc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x103, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6b0bc4 | 107 |
| expr_215 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002e9, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b0bc4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x106, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b0bc4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x106, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b0bc4 | 110 |
| expr_221 | ExprNode | (unique, 0x100002e9, 8) (register, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b0bc8 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6b0be0 | 112 |
| expr_225 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (uniqu... | — | — |
| stmt_226 | StmtNode | assignment | 0x6b0be0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x100002a1, 8), (const, 0x116, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b0be0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b0be0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b0be0 | 116 |
| expr_233 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6b0be8 | 117 |
| expr_235 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b0be8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x119, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b0bec | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6b0bf0 | 120 |
| expr_241 | ExprNode | None (ram, 0x3222c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b0bf0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x122, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b0bf4 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b0bf4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x6b0bf8 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x58, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6b0bfc | 125 |
| expr_251 | ExprNode | None (ram, 0x6b0b8c, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b0c18 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | return | 0x6b0c20 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0ad0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x6b0ad0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x6b0af8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b0af8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0c00, 1) |  | (ram, 0x6b0c00, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b0afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6b0afc | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6b0afc | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6b0afc | (unique, 0xc200, 8) = ptradd((unique, 0x10000149, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6b0b00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b0b00 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0c00, 1) |  | (ram, 0x6b0c00, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6b0b04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6b0b04 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b0b04 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b0b04 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b0b04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6b0b08 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6b0b08 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b0b08 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b0b08 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b0b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6b0b0c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b0b0c | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b0b0c | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b0b0c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000211, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6b0b10 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b0b10 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b0b10 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b0b10 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6b0b14 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b0b18 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6b0b1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6b0b1c | (unique, 0x3b500, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 32 | 0x6b0b1c | (unique, 0x10000291, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6b0b1c | (unique, 0x10000299, 8) = copy((unique, 0x100002a9, 8)) | (unique, 0x10000299, 8) | (unique, 0x100002a9, 8) | inferred |
| 34 | 0x6b0b1c | (unique, 0x100002a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a9, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6b0b20 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6b0b24 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b0b28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6b0b28 | (unique, 0x3b500, 8) = phi((unique, 0x10000281, 8), (unique, 0x10000289, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000281, 8), (unique, 0x10000289, 8) | inferred |
| 39 | 0x6b0b28 | (unique, 0x10000281, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000281, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6b0b28 | (unique, 0x10000289, 8) = copy((unique, 0x100002b1, 8)) | (unique, 0x10000289, 8) | (unique, 0x100002b1, 8) | inferred |
| 41 | 0x6b0b28 | (unique, 0x100002b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b1, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6b0b2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 43 | 0x6b0b2c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b0b2c | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b0b2c | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b0b30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 47 | 0x6b0b30 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b0b30 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b0b30 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b0b34 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 51 | 0x6b0b34 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b0b34 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b0b34 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a9, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6b0b34 | (unique, 0x100002b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b9, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x6b0b38 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 56 | 0x6b0b38 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b0b38 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6b0b38 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6b0b38 | (unique, 0x100002c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c1, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x6b0b40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x6b0b44 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x6b0b44 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 63 | 0x6b0b44 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 64 | 0x6b0b44 | (register, 0x5044, 4) = subpiece((unique, 0x10000271, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 65 | 0x6b0b44 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6b0b44 | (register, 0x5064, 4) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6b0b44 | (unique, 0x10000271, 8) = int_right((unique, 0x100002c9, 8), (const, 0x20, 4)) | (unique, 0x10000271, 8) | (unique, 0x100002c9, 8), (const, 0x20, 4) | inferred |
| 68 | 0x6b0b44 | (unique, 0x10000279, 8) = int_right((unique, 0x100002d1, 8), (const, 0x20, 4)) | (unique, 0x10000279, 8) | (unique, 0x100002d1, 8), (const, 0x20, 4) | inferred |
| 69 | 0x6b0b44 | (unique, 0x100002c9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002c9, 8) | (register, 0x5040, 8) | inferred |
| 70 | 0x6b0b44 | (unique, 0x100002d1, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002d1, 8) | (register, 0x5060, 8) | inferred |
| 71 | 0x6b0b4c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x6b0b4c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x6b0b50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x6b0b50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x6b0b58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 76 | 0x6b0b60 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 77 | 0x6b0b60 | if ((unique, 0x2800, 1)) goto (ram, 0x6b0c00, 1) |  | (ram, 0x6b0c00, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x6b0b64 | (unique, 0x4fd00, 4) = int_left((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 79 | 0x6b0b68 | (register, 0x5100, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x5100, 4) | (unique, 0x4fd00, 4) | inferred |
| 80 | 0x6b0b7c | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (register, 0x4020, 4) | exact |
| 81 | 0x6b0b80 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 82 | 0x6b0b80 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000109, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6b0b84 | (register, 0x40c0, 8) = copy((const, 0x18, 8)) | (register, 0x40c0, 8) | (const, 0x18, 8) | inferred |
| 84 | 0x6b0b88 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 85 | 0x6b0b8c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x6b0b8c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x6b0b8c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 88 | 0x6b0b8c | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6b0b8c | (unique, 0x100001d1, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001d1, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 90 | 0x6b0b8c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6b0b8c | (unique, 0x100002e1, 8) = (unique, 0x100002d9, 8) + (unique, 0x100001d1, 8) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (unique, 0x100001d1, 8) | exact |
| 92 | 0x6b0b8c | (unique, 0x100002d9, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100001d9, 8) | inferred |
| 93 | 0x6b0b8c | (unique, 0xe300, 8) = cast((unique, 0x100002e1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e1, 8) | inferred |
| 94 | 0x6b0b90 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6b0b90 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0bf4, 1) |  | (ram, 0x6b0bf4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6b0b94 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 97 | 0x6b0b94 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xde, 4) | inferred |
| 98 | 0x6b0b98 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 99 | 0x6b0b9c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 100 | 0x6b0ba0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 101 | 0x6b0ba4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 102 | 0x6b0ba8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x6b0bac | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4) | exact |
| 104 | 0x6b0bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 105 | 0x6b0bbc | (ram, 0x3220e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23d00, 4)) |  | (ram, 0x3220e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 106 | 0x6b0bbc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x103, 4) | inferred |
| 107 | 0x6b0bc4 | (ram, 0x32b7f0, 8)((unique, 0x100002e9, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002e9, 8) | inferred |
| 108 | 0x6b0bc4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x106, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x106, 4) | inferred |
| 109 | 0x6b0bc4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x106, 4) | inferred |
| 110 | 0x6b0bc4 | (unique, 0x100002e9, 8) = cast((register, 0x8, 8)) | (unique, 0x100002e9, 8) | (register, 0x8, 8) | inferred |
| 111 | 0x6b0bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 112 | 0x6b0be0 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x100002f9, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 113 | 0x6b0be0 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x100002a1, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100002a1, 8), (const, 0x116, 4) | inferred |
| 114 | 0x6b0be0 | (unique, 0x100002a1, 8) = copy((unique, 0x100002f1, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100002f1, 8) | inferred |
| 115 | 0x6b0be0 | (unique, 0x100002f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f1, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x6b0be0 | (unique, 0x100002f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f9, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x6b0be8 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 118 | 0x6b0be8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x119, 4) | inferred |
| 119 | 0x6b0bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 120 | 0x6b0bf0 | (ram, 0x3222c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3222c0, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x6b0bf0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x122, 4) | inferred |
| 122 | 0x6b0bf4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 123 | 0x6b0bf4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 124 | 0x6b0bf8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x58, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x58, 8) | inferred |
| 125 | 0x6b0bfc | if ((register, 0x108, 1)) goto (ram, 0x6b0b8c, 1) |  | (ram, 0x6b0b8c, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6b0c18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x6b0c20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0ad0\n0x6b0af8"]
    BB1["Block 1\n0x6b0afc\n0x6b0b00"]
    BB2["Block 2\n0x6b0b04\n0x6b0b1c"]
    BB3["Block 3\n0x6b0b1c\n0x6b0b1c"]
    BB4["Block 4\n0x6b0b1c\n0x6b0b28"]
    BB5["Block 5\n0x6b0b28\n0x6b0b28"]
    BB6["Block 6\n0x6b0b28\n0x6b0b60"]
    BB7["Block 7\n0x6b0b64\n0x6b0b88"]
    BB8["Block 8\n0x6b0b8c\n0x6b0b90"]
    BB9["Block 9\n0x6b0b94\n0x6b0bf0"]
    BB10["Block 10\n0x6b0bf4\n0x6b0bfc"]
    BB11["Block 11\n0x6b0c00\n0x6b0c20"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0ad0 | 0x6b0af8 | 0 | 2 |
| 1 | 0x6b0afc | 0x6b0b00 | 1 | 2 |
| 2 | 0x6b0b04 | 0x6b0b1c | 1 | 2 |
| 3 | 0x6b0b1c | 0x6b0b1c | 1 | 1 |
| 4 | 0x6b0b1c | 0x6b0b28 | 2 | 2 |
| 5 | 0x6b0b28 | 0x6b0b28 | 1 | 1 |
| 6 | 0x6b0b28 | 0x6b0b60 | 2 | 2 |
| 7 | 0x6b0b64 | 0x6b0b88 | 1 | 1 |
| 8 | 0x6b0b8c | 0x6b0b90 | 2 | 2 |
| 9 | 0x6b0b94 | 0x6b0bf0 | 1 | 1 |
| 10 | 0x6b0bf4 | 0x6b0bfc | 2 | 2 |
| 11 | 0x6b0c00 | 0x6b0c20 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0ad0\n0x6b0afb"]
    BB1["Block 1\n0x6b0afc\n0x6b0b03"]
    BB2["Block 2\n0x6b0b04\n0x6b0b63"]
    BB3["Block 3\n0x6b0b64\n0x6b0b8b"]
    BB4["Block 4\n0x6b0b8c\n0x6b0b93"]
    BB5["Block 5\n0x6b0b94\n0x6b0bf3"]
    BB6["Block 6\n0x6b0bf4\n0x6b0bff"]
    BB7["Block 7\n0x6b0c00\n0x6b0c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0ad0 | 0x6b0afb | 11 |
| 1 | 0x6b0afc | 0x6b0b03 | 2 |
| 2 | 0x6b0b04 | 0x6b0b63 | 24 |
| 3 | 0x6b0b64 | 0x6b0b8b | 10 |
| 4 | 0x6b0b8c | 0x6b0b93 | 2 |
| 5 | 0x6b0b94 | 0x6b0bf3 | 24 |
| 6 | 0x6b0bf4 | 0x6b0bff | 3 |
| 7 | 0x6b0c00 | 0x6b0c23 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedToStareAt | CPed * |
| parameter | timeoutBias | typedef int32 sdword |
| parameter | timeout | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3220e0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3222c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeStareResponse["ComputeStareResponse"]
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> ComputeStareResponse
    ComputeResponseSexyPed_caller["ComputeResponseSexyPed"]
    ComputeResponseSexyPed_caller --> ComputeStareResponse
    rand_callee["rand"]
    ComputeStareResponse -->|"call"| rand_callee
    CTaskComplexStareAtPed_callee["CTaskComplexStareAtPed"]
    ComputeStareResponse -->|"call"| CTaskComplexStareAtPed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeStareResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeStareResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeStareResponse -->|"call"| _CTask_callee
    _CTaskComplexStareAtPed_callee["~CTaskComplexStareAtPed"]
    ComputeStareResponse -->|"call"| _CTaskComplexStareAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeResponseSexyPed` | `CGroupEventHandler` | `0x6affb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b0b94` | No | Yes | rand |
| `CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x3220e0` | `0x6b0bbc` | No | Yes | CTaskComplexStareAtPed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b0bc4` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b0be0` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b0be8` | No | Yes | ~CTask |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x3222c0` | `0x6b0bf0` | No | Yes | ~CTaskComplexStareAtPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d660` | — | — | INDIRECTION | No | Yes |
| `0x8e4f90` | — | — | DATA | No | Yes |
| `0x6b0160` | CGroupEventHandler::ComputeResponseSexyPed | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afbac` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

