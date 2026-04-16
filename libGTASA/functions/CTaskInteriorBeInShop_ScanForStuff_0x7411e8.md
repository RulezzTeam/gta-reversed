# Function: `ScanForStuff`

> **Qualified Name:** `CTaskInteriorBeInShop::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7411e8` |
| **Signature** | `void ScanForStuff(CTaskInteriorBeInShop * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInShop` |
| **Class** | `CTaskInteriorBeInShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x7411e8` .. `0x741383` |

## Function Metadata

**Comment:**

TaskInterior.cpp:428
DWARF DIE: fe0839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForStuff(CTaskInteriorBeInShop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7411e8
 * Qualified namespace: CTaskInteriorBeInShop
 * Class / struct (namespace): CTaskInteriorBeInShop
 * Signature: void ScanForStuff(CTaskInteriorBeInShop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestInteriorInfo @ 0x32f650 | InteriorGroup_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * TYPE: RwV3d * | RwV3d
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorBeInShop * | CTaskInteriorBeInShop
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   | /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   int   4   m_iAccumulatedTime   ""
   12   bool   1   m_bIsPersistent   ""
}
Length: 16 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:428
   DWARF DIE: fe0839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForStuff(CTaskInteriorBeInShop * this, CPed * pPed) */

void __thiscall CTaskInteriorBeInShop::ScanForStuff(CTaskInteriorBeInShop *this,CPed *pPed)

{
  RwV3d *pRVar1;
  Interior_c *pIVar2;
  InteriorInfo_t *pIVar3;
  bool8 bVar4;
  uint uVar5;
  CMatrix *pCVar6;
  CEvent local_70;
  InteriorInfo_t *local_60;
  Interior_c *pIStack_58;
  uint local_50;
  byte local_4c;
  float fStack_44;
  Interior_c *local_40;
  InteriorInfo_t *local_38;
  
                    /* Unresolved local var: Interior_c * pInterior@[???]
                       Unresolved local var: InteriorInfo_t * pInteriorInfo@[???]
                       Unresolved local var: float distSq@[???] */
  local_40 = (Interior_c *)0x0;
  local_38 = (InteriorInfo_t *)0x0;
  if (this->m_scanForStuff == '\0') {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar6->tx;
  }
  bVar4 = InteriorGroup_c::FindClosestInteriorInfo
                    (this->m_pInteriorGroup,-1,(CVector)*pRVar1,2.0,&local_38,&local_40,&fStack_44);
  if (bVar4 == '\0') {
    return;
  }
  if (this->m_currInteriorInfo == local_38) {
    return;
  }
  if (local_38->type == '\t') {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    if ((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) < 0x51) goto LAB_00741368;
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventInteriorUseInfo interiorInfoEvent@[???] */
    this->m_scanForStuff = '\0';
  }
  else {
    if (local_38->type != '\b') goto LAB_00741368;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    if ((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) < 0x33) {
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskBeInShop",pPed,(CEntity *)0x0,3000,-1,&local_38->pos,'\x01',0.25
                 ,500,3,'\0');
      goto LAB_00741368;
    }
  }
  pIVar3 = local_38;
  pIVar2 = local_40;
                    /* Begin: inline void CEventInteriorUseInfo(CEventInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
  CEvent::CEvent(&local_70);
  local_60 = pIVar3;
  pIStack_58 = pIVar2;
  local_50 = 0;
  local_4c = 0;
  local_70._vptr_CEvent = (_func_int **)&PTR__CEvent_0093a0e0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&local_70,false);
  CEvent::~CEvent(&local_70);
LAB_00741368:
  this->m_currInteriorInfo = local_38;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741200` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x741200` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x741204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x741204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74120c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x74120c` | **CBRANCH** | `` | `(ram, 0x741370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x741210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x741210` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x741210` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x741210` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x741210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x741214` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x741214` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x741214` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x741214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x741218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x741218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x741220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x741228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x741228` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d1, 8), (unique, 0x100001d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x741228` | **COPY** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001e1, 8)` | Direct copy/assignment of a value |
| 22 | `0x741228` | **COPY** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001e9, 8)` | Direct copy/assignment of a value |
| 23 | `0x741228` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x741228` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x741230` | **LOAD** | `(unique, 0x100000af, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 26 | `0x741238` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74123c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x741240` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x741244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f650, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (u...` | Direct function call |
| 30 | `0x741244` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x741244` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x741244` | **CAST** | `(unique, 0x100001f1, 12)` | `(unique, 0x100000af, 12)` | Type cast without changing bit representation |
| 33 | `0x74124c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x74124c` | **CBRANCH** | `` | `(ram, 0x741370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x741250` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x741250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x741258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 38 | `0x74125c` | **CBRANCH** | `` | `(ram, 0x741370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x741260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 40 | `0x741260` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x741264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 42 | `0x741268` | **CBRANCH** | `` | `(ram, 0x7412f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x74126c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 44 | `0x741270` | **CBRANCH** | `` | `(ram, 0x741368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x741274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x741274` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x741274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x741288` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 49 | `0x74128c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 50 | `0x741290` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 51 | `0x741294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 52 | `0x741298` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x7412a0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 54 | `0x7412a0` | **CBRANCH** | `` | `(ram, 0x741324, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7412b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7412e8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000c6, 8), (unique, 0x100000be, 8),...` | Direct function call |
| 57 | `0x7412e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7412e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7412e8` | **COPY** | `(unique, 0x100000be, 8)` | `(const, 0x860b44, 8)` | Direct copy/assignment of a value |
| 60 | `0x7412e8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7412ec` | **BRANCH** | `` | `(ram, 0x741368, 1)` | Unconditional jump to target address |
| 62 | `0x7412f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 63 | `0x7412f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7412f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x741304` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 66 | `0x741308` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 67 | `0x74130c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 68 | `0x741310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 69 | `0x741314` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x74131c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x51, 4)` | Signed integer less-than (<) |
| 71 | `0x74131c` | **CBRANCH** | `` | `(ram, 0x741368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x741320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x741320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x741324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x741324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x741324` | **COPY** | `(unique, 0x100001c1, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 77 | `0x741324` | **COPY** | `(unique, 0x100001c9, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 78 | `0x741328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x74132c` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x74132c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x74132c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x741338` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001c9, 8)` | Direct copy/assignment of a value |
| 83 | `0x741338` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001c1, 8)` | Direct copy/assignment of a value |
| 84 | `0x74133c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x741340` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x741344` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x93a0e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x741344` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 88 | `0x74134c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x74134c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x741350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x741358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74135c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 93 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x23700, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74135c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x741360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x741364` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x23700, 8)` | Direct function call |
| 102 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x741364` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x741368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x74136c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8)` | Store value to memory address |
| 111 | `0x74136c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x741380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x741380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x741380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x741380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 465 | 961 | 496 |
| pRVar1 | (unique, 0x100001d1, 8) | ? | — | 465 | 1166 | 701 |
| pRVar1 | (unique, 0x100001d9, 8) | ? | — | 465 | 1167 | 702 |
| pIVar2 | (unique, 0x100001c1, 8) | ? | — | 292 | 1164 | 872 |
| uVar5 | (register, 0x4000, 4) | ? | — | 339 | 354 | 15 |
| uVar5 | (register, 0x4000, 4) | ? | — | 147 | 162 | 15 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 42 | 1137 | 1095 |
| pIVar3 | (unique, 0x100001c9, 8) | ? | — | 290 | 1165 | 875 |
| bVar4 | (register, 0x4000, 1) | ? | — | 101 | 104 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 236 | 1146 | 910 |
| this | (register, 0x4000, 8) | ? | — | 1131 | 1150 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 295 | 1026 | 731 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1026 | 1027 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1027 | 1027 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 299 | 1036 | 737 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1036 | 1037 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1037 | 1037 | 0 |
| local_70 | (unique, 0x23700, 8) | ? | — | 996 | 1171 | 175 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 996 | 997 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 997 | 997 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 290 | 1006 | 716 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1006 | 1007 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1007 | 1007 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 32 | 1042 | 1010 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1042 | 1044 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1044 | 1050 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1048 | 1048 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1043 | 1050 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1045 | 1164 | 119 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1045 | 1046 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1046 | 1047 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1047 | 1047 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 34 | 1052 | 1018 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 114 | 1142 | 1028 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1054 | 1143 | 89 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1058 | 1059 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1053 | 1060 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1055 | 1165 | 110 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1055 | 1056 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1056 | 1057 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1057 | 1059 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 241 | 1059 | 818 |
| pIStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 292 | 1016 | 724 |
| pIStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1016 | 1017 | 1 |
| pIStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1017 | 1017 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorBeInShop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x741228 | LOAD@0x741230 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x741324 | COPY@0x741324, INDIRECT@0x74132c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x741324 | COPY@0x741324, INDIRECT@0x74132c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x741368 | STORE@0x74136c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 100

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7411e8 | — |
| block_1 | BlockNode | B1 | 0x741370 | — |
| block_2 | BlockNode | B2 | 0x741210 | — |
| block_3 | BlockNode | B3 | 0x741228 | — |
| block_4 | BlockNode | B4 | 0x741228 | — |
| block_5 | BlockNode | B5 | 0x741370 | — |
| block_6 | BlockNode | B6 | 0x741250 | — |
| block_7 | BlockNode | B7 | 0x741370 | — |
| block_8 | BlockNode | B8 | 0x741260 | — |
| block_9 | BlockNode | B9 | 0x7412f0 | — |
| block_10 | BlockNode | B10 | 0x741320 | — |
| block_11 | BlockNode | B11 | 0x74126c | — |
| block_12 | BlockNode | B12 | 0x741274 | — |
| block_13 | BlockNode | B13 | 0x741324 | — |
| block_14 | BlockNode | B14 | 0x7412a4 | — |
| block_15 | BlockNode | B15 | 0x741368 | — |
| stmt_0 | StmtNode | assignment | 0x741200 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741200 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x741204 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x741204 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74120c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x74120c | 5 |
| expr_11 | ExprNode | None (ram, 0x741370, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x741210 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x741210 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x741210 | 8 |
| expr_17 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x741210 | 9 |
| expr_19 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741210 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000191, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x741214 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741214 | 12 |
| expr_25 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x741214 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x741214 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x741218 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x741218 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741220 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x741224 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x741228 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x741228 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d1, 8), (unique, 0x100001d9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x741228 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x741228 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741228 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x741228 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x741230 | 25 |
| expr_51 | ExprNode | (unique, 0x100000af, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x741238 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74123c | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x741240 | 28 |
| expr_57 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_58 | StmtNode | call | 0x741244 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x32f650, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_60 | StmtNode | assignment | 0x741244 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x741244 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x741244 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f1, 12) (unique, 0x100000af, 12) | — | — |
| stmt_66 | StmtNode | assignment | 0x74124c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x74124c | 34 |
| expr_69 | ExprNode | None (ram, 0x741370, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x741250 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x741250 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x741258 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x74125c | 38 |
| expr_77 | ExprNode | None (ram, 0x741370, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x741260 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x741260 | 40 |
| expr_81 | ExprNode | (unique, 0x10000126, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x741264 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x741268 | 42 |
| expr_85 | ExprNode | None (ram, 0x7412f0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x74126c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x741270 | 44 |
| expr_89 | ExprNode | None (ram, 0x741368, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x741274 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x741274 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x741274 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x741288 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x74128c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x741290 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x741294 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x741298 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7412a0 | 53 |
| expr_107 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x33, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7412a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x741324, 1), (unique, 0x2200, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7412b8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7412e8 | 56 |
| expr_113 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000c6, 8), (unique, 0x100000be, 8), (r... | — | — |
| stmt_114 | StmtNode | assignment | 0x7412e8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xec, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7412e8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xec, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7412e8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000be, 8) (const, 0x860b44, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7412e8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7412ec | 61 |
| expr_123 | ExprNode | None (ram, 0x741368, 1) | — | — |
| stmt_124 | StmtNode | call | 0x7412f0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7412f0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x153, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7412f0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x153, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x741304 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x741308 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x74130c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x741310 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x741314 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x74131c | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x51, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x74131c | 71 |
| expr_143 | ExprNode | None (ram, 0x741368, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | store | 0x741320 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x741320 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x741324 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x741324 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x741324 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c1, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x741324 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c9, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x741328 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_158 | StmtNode | call | 0x74132c | 79 |
| expr_159 | ExprNode | None (ram, 0x32e540, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74132c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74132c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x741338 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x741338 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74133c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x741340 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x741344 | 86 |
| expr_173 | ExprNode | (unique, 0x100001fd, 8) (const, 0x0, 8), (const, 0x93a0e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x741344 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_176 | StmtNode | load | 0x74134c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74134c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x741350 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x741358 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x74135c | 92 |
| expr_185 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_186 | StmtNode | assignment | 0x74135c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x23700, 8), (const, 0x148, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74135c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x148, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74135c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x148, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74135c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x148, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74135c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x148, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x74135c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x148, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74135c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x148, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x741360 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_202 | StmtNode | call | 0x741364 | 101 |
| expr_203 | ExprNode | None (ram, 0x320800, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x741364 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x151, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x741364 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x151, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x741364 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x151, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x741364 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x151, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x741364 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x151, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x741364 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x151, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x741364 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x151, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x741368 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | store | 0x74136c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74136c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_224 | StmtNode | return | 0x741380 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | return | 0x741380 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x741380 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x741380 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741200 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x741200 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x741204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x741204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x74120c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x74120c | if ((unique, 0x31500, 1)) goto (ram, 0x741370, 1) |  | (ram, 0x741370, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x741210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x741210 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x741210 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 9 | 0x741210 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 10 | 0x741210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000191, 8), (const, 0x18, 8) | inferred |
| 11 | 0x741214 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x741214 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 13 | 0x741214 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 14 | 0x741214 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x741218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x741218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x741220 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x741224 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x741228 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x741228 | (unique, 0x3b500, 8) = phi((unique, 0x100001d1, 8), (unique, 0x100001d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d1, 8), (unique, 0x100001d9, 8) | inferred |
| 21 | 0x741228 | (unique, 0x100001d1, 8) = copy((unique, 0x100001e1, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001e1, 8) | inferred |
| 22 | 0x741228 | (unique, 0x100001d9, 8) = copy((unique, 0x100001e9, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001e9, 8) | inferred |
| 23 | 0x741228 | (unique, 0x100001e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e1, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x741228 | (unique, 0x100001e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e9, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x741230 | (unique, 0x100000af, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000af, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 26 | 0x741238 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x74123c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 28 | 0x741240 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 29 | 0x741244 | (register, 0x4000, 1) = (ram, 0x32f650, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (unique, 0x100001f1, 12), (const, 0x40000000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x32f650, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 30 | 0x741244 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | inferred |
| 31 | 0x741244 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x65, 4) | inferred |
| 32 | 0x741244 | (unique, 0x100001f1, 12) = cast((unique, 0x100000af, 12)) | (unique, 0x100001f1, 12) | (unique, 0x100000af, 12) | inferred |
| 33 | 0x74124c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x74124c | if ((unique, 0x31500, 1)) goto (ram, 0x741370, 1) |  | (ram, 0x741370, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x741250 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x741250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x741258 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 38 | 0x74125c | if ((register, 0x108, 1)) goto (ram, 0x741370, 1) |  | (ram, 0x741370, 1), (register, 0x108, 1) | inferred |
| 39 | 0x741260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 40 | 0x741260 | (unique, 0x10000126, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x741264 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 42 | 0x741268 | if ((register, 0x108, 1)) goto (ram, 0x7412f0, 1) |  | (ram, 0x7412f0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x74126c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 44 | 0x741270 | if ((register, 0x108, 1)) goto (ram, 0x741368, 1) |  | (ram, 0x741368, 1), (register, 0x108, 1) | inferred |
| 45 | 0x741274 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x741274 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | inferred |
| 47 | 0x741274 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | inferred |
| 48 | 0x741288 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 49 | 0x74128c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 50 | 0x741290 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 51 | 0x741294 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 52 | 0x741298 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x7412a0 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x33, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x33, 4) | inferred |
| 54 | 0x7412a0 | if ((unique, 0x2200, 1)) goto (ram, 0x741324, 1) |  | (ram, 0x741324, 1), (unique, 0x2200, 1) | inferred |
| 55 | 0x7412b8 | (unique, 0x23700, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7412e8 | (ram, 0x31ff90, 8)((unique, 0x100000c6, 8), (unique, 0x100000be, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xbb8, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000c6, 8), (unique, 0x100000be, 8... | inferred |
| 57 | 0x7412e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xec, 4) | inferred |
| 58 | 0x7412e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xec, 4) | inferred |
| 59 | 0x7412e8 | (unique, 0x100000be, 8) = copy((const, 0x860b44, 8)) | (unique, 0x100000be, 8) | (const, 0x860b44, 8) | inferred |
| 60 | 0x7412e8 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 61 | 0x7412ec | branch((ram, 0x741368, 1)) |  | (ram, 0x741368, 1) | inferred |
| 62 | 0x7412f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 63 | 0x7412f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x153, 4) | inferred |
| 64 | 0x7412f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x153, 4) | inferred |
| 65 | 0x741304 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 66 | 0x741308 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 67 | 0x74130c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 68 | 0x741310 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 69 | 0x741314 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x74131c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x51, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x51, 4) | inferred |
| 71 | 0x74131c | if ((unique, 0x2400, 1)) goto (ram, 0x741368, 1) |  | (ram, 0x741368, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x741320 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x741320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 74 | 0x741324 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 75 | 0x741324 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 76 | 0x741324 | (unique, 0x100001c1, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x100001c1, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 77 | 0x741324 | (unique, 0x100001c9, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x100001c9, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 78 | 0x741328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 79 | 0x74132c | (ram, 0x32e540, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e540, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x74132c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4) | inferred |
| 81 | 0x74132c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4) | inferred |
| 82 | 0x741338 | (stack, 0xffffffffffffffa0, 8) = copy((unique, 0x100001c9, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100001c9, 8) | inferred |
| 83 | 0x741338 | (stack, 0xffffffffffffffa8, 8) = copy((unique, 0x100001c1, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001c1, 8) | inferred |
| 84 | 0x74133c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x741340 | (stack, 0xffffffffffffffb4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb4, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x741344 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0x93a0e0, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0x93a0e0, 8) | inferred |
| 87 | 0x741344 | (unique, 0x23700, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fd, 8) | inferred |
| 88 | 0x74134c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x74134c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 90 | 0x741350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 91 | 0x741358 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 92 | 0x74135c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 93 | 0x74135c | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x23700, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x23700, 8), (const, 0x148, 4) | inferred |
| 94 | 0x74135c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x148, 4) | inferred |
| 95 | 0x74135c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x148, 4) | inferred |
| 96 | 0x74135c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x148, 4) | inferred |
| 97 | 0x74135c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x148, 4) | inferred |
| 98 | 0x74135c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x148, 4) | inferred |
| 99 | 0x74135c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x148, 4) | inferred |
| 100 | 0x741360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 101 | 0x741364 | (ram, 0x320800, 8)((unique, 0x23700, 8)) |  | (ram, 0x320800, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x741364 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x151, 4) | inferred |
| 103 | 0x741364 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x151, 4) | inferred |
| 104 | 0x741364 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x151, 4) | inferred |
| 105 | 0x741364 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x151, 4) | inferred |
| 106 | 0x741364 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x151, 4) | inferred |
| 107 | 0x741364 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x151, 4) | inferred |
| 108 | 0x741364 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x151, 4) | inferred |
| 109 | 0x741368 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 110 | 0x74136c | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffc8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8) | exact |
| 111 | 0x74136c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 112 | 0x741380 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x741380 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x741380 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x741380 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7411e8\n0x74120c"]
    BB1["Block 1\n0x741370\n0x741380"]
    BB2["Block 2\n0x741210\n0x741228"]
    BB3["Block 3\n0x741228\n0x741228"]
    BB4["Block 4\n0x741228\n0x74124c"]
    BB5["Block 5\n0x741370\n0x741380"]
    BB6["Block 6\n0x741250\n0x74125c"]
    BB7["Block 7\n0x741370\n0x741380"]
    BB8["Block 8\n0x741260\n0x741268"]
    BB9["Block 9\n0x7412f0\n0x74131c"]
    BB10["Block 10\n0x741320\n0x741320"]
    BB11["Block 11\n0x74126c\n0x741270"]
    BB12["Block 12\n0x741274\n0x7412a0"]
    BB13["Block 13\n0x741324\n0x741364"]
    BB14["Block 14\n0x7412a4\n0x7412ec"]
    BB15["Block 15\n0x741368\n0x741380"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7411e8 | 0x74120c | 0 | 2 |
| 1 | 0x741370 | 0x741380 | 1 | 0 |
| 2 | 0x741210 | 0x741228 | 1 | 2 |
| 3 | 0x741228 | 0x741228 | 1 | 1 |
| 4 | 0x741228 | 0x74124c | 2 | 2 |
| 5 | 0x741370 | 0x741380 | 1 | 0 |
| 6 | 0x741250 | 0x74125c | 1 | 2 |
| 7 | 0x741370 | 0x741380 | 1 | 0 |
| 8 | 0x741260 | 0x741268 | 1 | 2 |
| 9 | 0x7412f0 | 0x74131c | 1 | 2 |
| 10 | 0x741320 | 0x741320 | 1 | 1 |
| 11 | 0x74126c | 0x741270 | 1 | 2 |
| 12 | 0x741274 | 0x7412a0 | 1 | 2 |
| 13 | 0x741324 | 0x741364 | 2 | 1 |
| 14 | 0x7412a4 | 0x7412ec | 1 | 1 |
| 15 | 0x741368 | 0x741380 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7411e8\n0x74120f"]
    BB1["Block 1\n0x741210\n0x74124f"]
    BB2["Block 2\n0x741250\n0x74125f"]
    BB3["Block 3\n0x741260\n0x74126b"]
    BB4["Block 4\n0x74126c\n0x741273"]
    BB5["Block 5\n0x741274\n0x7412a3"]
    BB6["Block 6\n0x7412a4\n0x7412ef"]
    BB7["Block 7\n0x7412f0\n0x74131f"]
    BB8["Block 8\n0x741320\n0x741323"]
    BB9["Block 9\n0x741324\n0x741367"]
    BB10["Block 10\n0x741368\n0x74136f"]
    BB11["Block 11\n0x741370\n0x741383"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7411e8 | 0x74120f | 10 |
| 1 | 0x741210 | 0x74124f | 16 |
| 2 | 0x741250 | 0x74125f | 4 |
| 3 | 0x741260 | 0x74126b | 3 |
| 4 | 0x74126c | 0x741273 | 2 |
| 5 | 0x741274 | 0x7412a3 | 12 |
| 6 | 0x7412a4 | 0x7412ef | 19 |
| 7 | 0x7412f0 | 0x74131f | 12 |
| 8 | 0x741320 | 0x741323 | 1 |
| 9 | 0x741324 | 0x741367 | 17 |
| 10 | 0x741368 | 0x74136f | 2 |
| 11 | 0x741370 | 0x741383 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 8 | 13 |
| 12 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorBeInShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f650, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x320800, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForStuff["ScanForStuff"]
    FindClosestInteriorInfo_callee["FindClosestInteriorInfo"]
    ScanForStuff -->|"call"| FindClosestInteriorInfo_callee
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ScanForStuff -->|"call"| LookAt_callee
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    CEvent_callee["CEvent"]
    ScanForStuff -->|"call"| CEvent_callee
    Add_callee["Add"]
    ScanForStuff -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ScanForStuff -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestInteriorInfo` | `InteriorGroup_c` | `0x32f650` | `0x741244` | No | Yes | FindClosestInteriorInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x741274` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7412e8` | No | Yes | LookAt |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7412f0` | No | Yes | rand |
| `CEvent` | `CEvent` | `0x32e540` | `0x74132c` | No | Yes | CEvent |
| `Add` | `CEventGroup` | `0x3196e0` | `0x74135c` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x320800` | `0x741364` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883188` | — | — | INDIRECTION | No | Yes |
| `0x8fc4c8` | — | — | DATA | No | Yes |
| `0x939e18` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorBeInShop`

```mermaid
classDiagram
    class CTaskInteriorBeInShop {
        CTaskComplexWander super_CTaskComplexWander
        InteriorGroup_c * m_pInteriorGroup
        InteriorInfo_t * m_currInteriorInfo
        bool8 m_scanForStuff
        CTaskInteriorBeInShop()
        CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d98`
