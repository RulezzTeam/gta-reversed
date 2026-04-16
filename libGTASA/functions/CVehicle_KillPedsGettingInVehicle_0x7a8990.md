# Function: `KillPedsGettingInVehicle`

> **Qualified Name:** `CVehicle::KillPedsGettingInVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8990` |
| **Signature** | `void KillPedsGettingInVehicle(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x7a8990` .. `0x7a8b3b` |

## Function Metadata

**Comment:**

Vehicle.cpp:2833
DWARF DIE: 11c1f6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KillPedsGettingInVehicle(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8990
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void KillPedsGettingInVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   su | /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CEntity *   8   m_pInflictor   ""
   32   uint32   4   m_nDamageTime   ""
   36   eWeaponType   4   m_eWeaponUsed   ""
   40   ePedPieceTypes   4   m_eHitZone   ""
   44   uint8   1   m_iPedHitDir   ""
   45   uint8:1(0)   1   m_bJumpedOutOfMovingCar   ""
   45   uint8:1(1)   1   m_bFallDown   ""
   45   uint8:1(2)   1   m_bAnimAdded   ""
   45   uint8:1(3)   1   m_bWitnessedInVehicle   ""
   45   uint8:1(4)   1   m_bStealthMode   ""
   48   AssocGroupId   4   m_nAnimGroup   ""
   52   AnimationId   4   m_nAnimId   ""
   56   float   4   m_fAnimBlendSpeed   ""
   60   float   4   m_fAnimPlaySpeed   ""
   64   CPedDamageResponse   12   m_pedDamageResponse   ""
}
Length: 80 Alignment: 8
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Vehicle.cpp:2833
   DWARF DIE: 11c1f6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KillPedsGettingInVehicle(CVehicle * this) */

void __thiscall CVehicle::KillPedsGettingInVehicle(CVehicle *this)

{
  CPed *pPed;
  CEntity *pInflictor;
  long lVar1;
  CPedPool *pCVar2;
  bool bVar3;
  CTask *pCVar4;
  long lVar5;
  StorageType *pauVar6;
  int iVar7;
  CEventDamage CStack_d8;
  CPedDamageResponseCalculator CStack_88;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int i@[???] */
  pCVar2 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar7 = CPools::ms_pPedPool->m_nSize;
  if (iVar7 != 0) {
    lVar5 = (long)iVar7;
    lVar1 = lVar5 * 0x9c8;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar2->m_aFlags[lVar5]) {
        pauVar6 = pCVar2->m_aStorage;
        pPed = (CPed *)(pauVar6[-1] + lVar1);
        if (((pPed != (CPed *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) &&
           (pInflictor = (CEntity *)(pauVar6[-1] + lVar1), ((ulong)pInflictor->m_nFlags & 1) == 0))
        {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
          pCVar4 = CTaskManager::FindActiveTaskByType
                             ((CTaskManager *)(*(long *)&pInflictor[0xd].numLodChildren + 8),0x2bd);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
          if ((pCVar4 == (CTask *)0x0) &&
             (pCVar4 = CTaskManager::FindActiveTaskByType
                                 ((CTaskManager *)(*(long *)&pInflictor[0xd].numLodChildren + 8),700
                                 ), pCVar4 == (CTask *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
            if (this == (CVehicle *)0x0) {
LAB_007a8a6c:
                    /* Begin: lexical_block_2_0_5 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
              CPedDamageResponseCalculator::CPedDamageResponseCalculator
                        (&CStack_88,pInflictor,1000.0,WEAPONTYPE_EXPLOSION,PED_SPHERE_CHEST,false);
              CEventDamage::CEventDamage
                        (&CStack_d8,pInflictor,CTimer::m_snTimeInMilliseconds,WEAPONTYPE_EXPLOSION,
                         PED_SPHERE_CHEST,'\0',false,
                         (bool)((byte)((ulong)*(undefined8 *)&pPed->m_nPedFlags >> 8) & 1));
              bVar3 = CEventDamage::AffectsPed(&CStack_d8,pPed);
              if (bVar3) {
                CPedDamageResponseCalculator::ComputeDamageResponse
                          (&CStack_88,pPed,&CStack_d8.m_pedDamageResponse,true);
              }
              else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
                CStack_d8.m_pedDamageResponse.m_bDamageCalculated = true;
              }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add((CEventGroup *)(*(long *)&pInflictor[0xd].numLodChildren + 200),
                               (CEvent *)&CStack_d8,false);
              CEventDamage::~CEventDamage(&CStack_d8);
              CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_88);
            }
          }
          else {
                    /* Begin: lexical_block_2_0_4
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pTaskEnterCar@[???]
                        */
            if ((CVehicle *)pCVar4[1].m_pParent == this) goto LAB_007a8a6c;
          }
        }
      }
      iVar7 = iVar7 + -1;
      lVar1 = lVar1 + -0x9c8;
    } while (iVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8990` | **COPY** | `(unique, 0x100001e1, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x7a89c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7a89c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a89c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7a89c8` | **CBRANCH** | `` | `(ram, 0x7a8b18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a89dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7a89e8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000af, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x7a89ec` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x7a89f0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a89f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a89f4` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100000b7, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 11 | `0x7a89f8` | **BRANCH** | `` | `(ram, 0x7a8a0c, 1)` | Unconditional jump to target address |
| 12 | `0x7a89f8` | **COPY** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 13 | `0x7a8a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x7a8a04` | **CBRANCH** | `` | `(ram, 0x7a8b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a8a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7a8a0c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a8a0c` | **MULTIEQUAL** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7a8a0c` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(unique, 0x100001e9, 8), (unique, 0x100001f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7a8a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7a8a0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a8a0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7a8a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a8a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a8a10` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x7a8a14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001f9, 1)` | Signed integer less-than (<) |
| 26 | `0x7a8a14` | **CBRANCH** | `` | `(ram, 0x7a8b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7a8a14` | **CAST** | `(unique, 0x100001f9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 28 | `0x7a8a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 29 | `0x7a8a18` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a8a1c` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7a8a1c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a8a1c` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000199, 8), (unique, 0x100000b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7a8a1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 34 | `0x7a8a20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7a8a20` | **CBRANCH** | `` | `(ram, 0x7a8b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a8a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x7a8a24` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a8a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a8a28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ab, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x7a8a28` | **CBRANCH** | `` | `(ram, 0x7a8b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a8a28` | **INT_AND** | `(unique, 0x100000ab, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x7a8a2c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a8a2c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a8a2c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100000b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7a8a2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 46 | `0x7a8a30` | **LOAD** | `(unique, 0x100001d1, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x7a8a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a8a34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x7a8a34` | **CBRANCH** | `` | `(ram, 0x7a8b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7a8a34` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(unique, 0x1000020a, 8), (const, 0x1, 8)` | Bitwise AND |
| 51 | `0x7a8a34` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 52 | `0x7a8a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 53 | `0x7a8a38` | **PTRADD** | `(unique, 0x10000101, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7a8a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a8a38` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 56 | `0x7a8a40` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 57 | `0x7a8a40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 58 | `0x7a8a44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 59 | `0x7a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7a8a44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7a8a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7a8a48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x7a8a48` | **CBRANCH** | `` | `(ram, 0x7a8a60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7a8a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 65 | `0x7a8a4c` | **PTRADD** | `(unique, 0x10000111, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7a8a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a8a4c` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 68 | `0x7a8a54` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 69 | `0x7a8a54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 70 | `0x7a8a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 71 | `0x7a8a58` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7a8a58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7a8a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7a8a5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x7a8a5c` | **CBRANCH** | `` | `(ram, 0x7a89fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7a8a60` | **LOAD** | `(unique, 0x10000232, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7a8a60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a8a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7a8a60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7a8a60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7a8a60` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7a8a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a8a60` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 84 | `0x7a8a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 85 | `0x7a8a68` | **CBRANCH** | `` | `(ram, 0x7a8b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7a8a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7a8a6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7a8a6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7a8a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a8a88` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 91 | `0x7a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7a8a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7a8a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a8a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 95 | `0x7a8a8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a8a8c` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 97 | `0x7a8a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a8a9c` | **INT_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 99 | `0x7a8ab0` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (ram,...` | Direct function call |
| 100 | `0x7a8ab0` | **SUBPIECE** | `(unique, 0x100000ad, 1)` | `(unique, 0x100001d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7a8ab0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7a8ab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7a8ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7a8ab0` | **INT_RIGHT** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x7a8ab0` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x7a8ab0` | **CAST** | `(unique, 0x1000024a, 1)` | `(unique, 0x100000bf, 1)` | Type cast without changing bit representation |
| 107 | `0x7a8ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a8abc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 109 | `0x7a8abc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7a8abc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a8abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7a8ac0` | **CBRANCH** | `` | `(ram, 0x7a8adc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7a8ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a8ad4` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 115 | `0x7a8ad4` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7a8ad4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7a8ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7a8ad8` | **BRANCH** | `` | `(ram, 0x7a8ae4, 1)` | Unconditional jump to target address |
| 119 | `0x7a8ae0` | **COPY** | `(stack, 0xffffffffffffff72, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x7a8ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 121 | `0x7a8ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7a8ae4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7a8ae4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7a8ae4` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7a8ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a8ae4` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 127 | `0x7a8ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a8af0` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 129 | `0x7a8af0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 130 | `0x7a8af4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000025b, 8), (c...` | Direct function call |
| 131 | `0x7a8af4` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7a8af4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7a8af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7a8af4` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x7a8af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7a8afc` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x7a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7a8afc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a8afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a8b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7a8b04` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 142 | `0x7a8b04` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a8b04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7a8b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a8b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7a8b08` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7a8b08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7a8b0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x7a8b14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x7a8b14` | **CBRANCH** | `` | `(ram, 0x7a8a0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7a8b14` | **COPY** | `(unique, 0x100001f1, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 152 | `0x7a8b18` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7a8b18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7a8b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x7a8b38` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 156 | `0x7a8b38` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (unique, 0x24100, 8) | ? | — | 109 | 1306 | 1197 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1032 | 1032 | 0 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1018 | 1032 | 14 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1018 | 1029 | 11 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1019 | 1030 | 11 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1027 | 1030 | 3 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1020 | 1030 | 10 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1020 | 1021 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1021 | 1022 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1022 | 1023 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1023 | 1028 | 5 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 356 | 1028 | 672 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1024 | 1028 | 4 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1024 | 1025 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1025 | 1026 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1026 | 1027 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | ? | — | 1027 | 1032 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 240 | 245 | 5 |
| pCVar2 | (unique, 0x100001e1, 8) | ? | — | 1270 | 1302 | 32 |
| lVar1 | (unique, 0x100000b7, 8) | ? | — | 85 | 1299 | 1214 |
| lVar1 | (unique, 0x100001e9, 8) | ? | — | 1012 | 1303 | 291 |
| lVar1 | (unique, 0x100001f1, 8) | ? | — | 1012 | 1304 | 292 |
| pInflictor | (unique, 0x24100, 8) | ? | — | 200 | 1307 | 1107 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 53 | 979 | 926 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 298 | 979 | 681 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 298 | 979 | 681 |
| pauVar6 | (register, 0x4040, 8) | ? | — | 101 | 1297 | 1196 |
| lVar5 | (unique, 0x100000af, 8) | ? | — | 76 | 1011 | 935 |
| lVar5 | (register, 0x4040, 8) | ? | — | 67 | 1011 | 944 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 76 | 1011 | 935 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 653 | 1279 | 626 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 145 | 653 | 508 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 159 | 653 | 494 |
| this | (register, 0x4000, 8) | ? | — | 168 | 362 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | 0x7a8a0c | INDIRECT@0x7a8a44, MULTIEQUAL@0x7a8b08, MULTIEQUAL@0x7a8b08, MULTIEQUAL@0x7a8b08, MULTI... |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | 0x7a8a60 | MULTIEQUAL@0x7a8a6c, MULTIEQUAL@0x7a8b08 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | 0x7a8a6c | INDIRECT@0x7a8a88 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | 0x7a8ae4 | INDIRECT@0x7a8af4 |
| CStack_d8 | (stack, 0xffffffffffffff72, 1) | 0x7a8b08 | MULTIEQUAL@0x7a8a0c |
| lVar1 | (unique, 0x100000b7, 8) | 0x7a8a0c | INT_ADD@0x7a89f4, PTRADD@0x7a8a1c, PTRADD@0x7a8a2c |
| iVar7 | (register, 0x40c0, 4) | 0x7a8a0c | INT_ADD@0x7a8b0c |
| lVar5 | (unique, 0x100000af, 8) | 0x7a8a0c | INT_ADD@0x7a89e8 |
| pCVar4 | (register, 0x4000, 8) | 0x7a8a60 | PTRADD@0x7a8a60 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 95

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8990 | — |
| block_1 | BlockNode | B1 | 0x7a89cc | — |
| block_2 | BlockNode | B2 | 0x7a8a0c | — |
| block_3 | BlockNode | B3 | 0x7a8a18 | — |
| block_4 | BlockNode | B4 | 0x7a8a24 | — |
| block_5 | BlockNode | B5 | 0x7a8a2c | — |
| block_6 | BlockNode | B6 | 0x7a8a38 | — |
| block_7 | BlockNode | B7 | 0x7a8a4c | — |
| block_8 | BlockNode | B8 | 0x7a8a60 | — |
| block_9 | BlockNode | B9 | 0x7a89fc | — |
| block_10 | BlockNode | B10 | 0x7a8a6c | — |
| block_11 | BlockNode | B11 | 0x7a8adc | — |
| block_12 | BlockNode | B12 | 0x7a8ac4 | — |
| block_13 | BlockNode | B13 | 0x7a8ae4 | — |
| block_14 | BlockNode | B14 | 0x7a8b08 | — |
| block_15 | BlockNode | B15 | 0x7a8b18 | — |
| stmt_0 | StmtNode | assignment | 0x7a8990 | 0 |
| expr_1 | ExprNode | (unique, 0x100001e1, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7a89c4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a89c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a89c8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7a89c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a8b18, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a89dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a89e8 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000af, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a89ec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a89f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000181, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a89f0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000181, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a89f4 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000b7, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7a89f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a8a0c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a89f8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8a00 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7a8a04 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a8b08, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a8a0c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8a0c | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8a0c | 17 |
| expr_35 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8a0c | 18 |
| expr_37 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100001e9, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8a0c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8a0c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8a0c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8a0c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8a10 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | load | 0x7a8a10 | 24 |
| expr_49 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a8a14 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001f9, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x7a8a14 | 26 |
| expr_53 | ExprNode | None (ram, 0x7a8b08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8a14 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7a8a18 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8a18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a8a1c | 30 |
| expr_61 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8a1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8a1c | 32 |
| expr_65 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000199, 8), (unique, 0x100000b7, 8), (co... | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8a1c | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8a20 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7a8a20 | 35 |
| expr_71 | ExprNode | None (ram, 0x7a8b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7a8a24 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8a24 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8a24 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a8a28 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ab, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7a8a28 | 40 |
| expr_81 | ExprNode | None (ram, 0x7a8b08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a8a28 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a8a2c | 42 |
| expr_85 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x7a8a2c | 43 |
| expr_87 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a8a2c | 44 |
| expr_89 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001b9, 8), (unique, 0x100000b7, 8), (co... | — | — |
| stmt_90 | StmtNode | assignment | 0x7a8a2c | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000202, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7a8a30 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d1, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a8a30 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a8a34 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ac, 1), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7a8a34 | 49 |
| expr_99 | ExprNode | None (ram, 0x7a8b08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a8a34 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x1000020a, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a8a34 | 51 |
| expr_103 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7a8a38 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a8a38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000101, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a8a38 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x58, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a8a38 | 55 |
| expr_111 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a8a40 | 56 |
| expr_113 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a8a40 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_116 | StmtNode | call | 0x7a8a44 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd... | — | — |
| stmt_118 | StmtNode | assignment | 0x7a8a44 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x91, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a8a44 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x91, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a8a44 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a8a48 | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7a8a48 | 63 |
| expr_127 | ExprNode | None (ram, 0x7a8a60, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7a8a4c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a8a4c | 65 |
| expr_131 | ExprNode | (unique, 0x10000111, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a8a4c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a8a4c | 67 |
| expr_135 | ExprNode | (unique, 0x10000222, 8) (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a8a54 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a8a54 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_140 | StmtNode | call | 0x7a8a58 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc... | — | — |
| stmt_142 | StmtNode | assignment | 0x7a8a58 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a8a58 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a8a58 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a8a5c | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7a8a5c | 75 |
| expr_151 | ExprNode | None (ram, 0x7a89fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7a8a60 | 76 |
| expr_153 | ExprNode | (unique, 0x10000232, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a8a60 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a8a60 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7a8a60 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a8a60 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a8a60 | 81 |
| expr_163 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a8a60 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a8a60 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x10000232, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8a64 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7a8a68 | 85 |
| expr_171 | ExprNode | None (ram, 0x7a8b08, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8a6c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x7a8a6c | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a8a6c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a8a6c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7a8a88 | 90 |
| expr_181 | ExprNode | None (ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x7a8a88 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0xc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a8a88 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8a88 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | load | 0x7a8a8c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a8a8c | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8a8c | 96 |
| expr_193 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a8a94 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a8a9c | 98 |
| expr_197 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000ad, 1), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | call | 0x7a8ab0 | 99 |
| expr_199 | ExprNode | None (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (ram, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x7a8ab0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x100001d9, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a8ab0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0xe6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a8ab0 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a8ab0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a8ab0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000242, 8), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a8ab0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000242, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a8ab0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000024a, 1) (unique, 0x100000bf, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a8ab4 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7a8abc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x24... | — | — |
| stmt_218 | StmtNode | assignment | 0x7a8abc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0xf0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a8abc | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a8abc | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7a8ac0 | 112 |
| expr_225 | ExprNode | None (ram, 0x7a8adc, 1), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a8ac4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7a8ad4 | 114 |
| expr_229 | ExprNode | None (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (unique,... | — | — |
| stmt_230 | StmtNode | assignment | 0x7a8ad4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x101, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a8ad4 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x101, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a8ad4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7a8ad8 | 118 |
| expr_237 | ExprNode | None (ram, 0x7a8ae4, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a8ae0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff72, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | load | 0x7a8ae4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a8ae4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x7a8ae4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a8ae4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a8ae4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000159, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a8ae4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x58, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a8ae4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000024b, 8) (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a8ae8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a8af0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000253, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a8af0 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000253, 8) | — | — |
| stmt_260 | StmtNode | call | 0x7a8af4 | 130 |
| expr_261 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000025b, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7a8af4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x116, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a8af4 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x116, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a8af4 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a8af4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a8af8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_272 | StmtNode | call | 0x7a8afc | 136 |
| expr_273 | ExprNode | None (ram, 0x326790, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a8afc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x11f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a8afc | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a8afc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a8b00 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_282 | StmtNode | call | 0x7a8b04 | 141 |
| expr_283 | ExprNode | None (ram, 0x3299b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a8b04 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x128, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a8b04 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x128, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a8b04 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a8b08 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7a8b08 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_294 | StmtNode | assignment | 0x7a8b08 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x7a8b0c | 148 |
| expr_297 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a8b14 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7a8b14 | 150 |
| expr_301 | ExprNode | None (ram, 0x7a8a0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a8b14 | 151 |
| expr_303 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40d0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a8b18 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a8b18 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | return | 0x7a8b38 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a8b38 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a8b38 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8990 | (unique, 0x100001e1, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100001e1, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x7a89c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7a89c4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7a89c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7a89c8 | if ((unique, 0x31500, 1)) goto (ram, 0x7a8b18, 1) |  | (ram, 0x7a8b18, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x7a89dc | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x7a89e8 | (register, 0x40c8, 8) = (unique, 0x100000af, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x100000af, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x7a89ec | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x7a89f0 | (unique, 0x10000181, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x10000181, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 9 | 0x7a89f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8), (const, 0x40, 8) | inferred |
| 10 | 0x7a89f4 | (register, 0x40d0, 8) = (unique, 0x100000b7, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d0, 8) | (unique, 0x100000b7, 8), (const, 0xfffffffffffff638, 8) | exact |
| 11 | 0x7a89f8 | branch((ram, 0x7a8a0c, 1)) |  | (ram, 0x7a8a0c, 1) | inferred |
| 12 | 0x7a89f8 | (unique, 0x100001e9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001e9, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x7a8a00 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a8a04 | if ((register, 0x108, 1)) goto (ram, 0x7a8b08, 1) |  | (ram, 0x7a8b08, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7a8a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7a8a0c | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x7a8a0c | (unique, 0x100000af, 8) = phi((register, 0x4040, 8), (register, 0x40c8, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 18 | 0x7a8a0c | (unique, 0x100000b7, 8) = phi((unique, 0x100001e9, 8), (unique, 0x100001f1, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100001e9, 8), (unique, 0x100001f1, 8) | inferred |
| 19 | 0x7a8a0c | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 20 | 0x7a8a0c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 21 | 0x7a8a0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x7a8a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7a8a10 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7a8a10 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x7a8a14 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001f9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001f9, 1) | inferred |
| 26 | 0x7a8a14 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a8b08, 1) |  | (ram, 0x7a8b08, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x7a8a14 | (unique, 0x100001f9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001f9, 1) | (unique, 0x4b700, 1) | inferred |
| 28 | 0x7a8a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 29 | 0x7a8a18 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a8a1c | (unique, 0x10000191, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 31 | 0x7a8a1c | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7a8a1c | (unique, 0x100001fa, 8) = ptradd((unique, 0x10000199, 8), (unique, 0x100000b7, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000199, 8), (unique, 0x100000b7, 8), (const, 0x1, 8) | inferred |
| 33 | 0x7a8a1c | (unique, 0x24100, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x24100, 8) | (unique, 0x100001fa, 8) | inferred |
| 34 | 0x7a8a20 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a8a20 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8b08, 1) |  | (ram, 0x7a8b08, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7a8a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x7a8a24 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0x100000e9, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 38 | 0x7a8a24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 39 | 0x7a8a28 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ab, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ab, 1), (const, 0x0, 1) | inferred |
| 40 | 0x7a8a28 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a8b08, 1) |  | (ram, 0x7a8b08, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x7a8a28 | (unique, 0x100000ab, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ab, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x7a8a2c | (unique, 0x100001b1, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 43 | 0x7a8a2c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a8a2c | (unique, 0x10000202, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0x100000b7, 8), (const, 0x1, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001b9, 8), (unique, 0x100000b7, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7a8a2c | (unique, 0x24100, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x24100, 8) | (unique, 0x10000202, 8) | inferred |
| 46 | 0x7a8a30 | (unique, 0x100001d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x7a8a30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x28, 8) | inferred |
| 48 | 0x7a8a34 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ac, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000ac, 1), (const, 0x0, 8) | inferred |
| 49 | 0x7a8a34 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a8b08, 1) |  | (ram, 0x7a8b08, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x7a8a34 | (unique, 0x100000ac, 1) = int_and((unique, 0x1000020a, 8), (const, 0x1, 8)) | (unique, 0x100000ac, 1) | (unique, 0x1000020a, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7a8a34 | (unique, 0x1000020a, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001d1, 8) | inferred |
| 52 | 0x7a8a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 53 | 0x7a8a38 | (unique, 0x10000101, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000101, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 54 | 0x7a8a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x58, 8) | inferred |
| 55 | 0x7a8a38 | (unique, 0x10000212, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000212, 8) | (unique, 0xc200, 8) | inferred |
| 56 | 0x7a8a40 | (unique, 0x1000021a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 57 | 0x7a8a40 | (unique, 0x23700, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021a, 8) | inferred |
| 58 | 0x7a8a44 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 59 | 0x7a8a44 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x91, 4) | inferred |
| 60 | 0x7a8a44 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x91, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x91, 4) | inferred |
| 61 | 0x7a8a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 62 | 0x7a8a48 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7a8a48 | if ((unique, 0x31400, 1)) goto (ram, 0x7a8a60, 1) |  | (ram, 0x7a8a60, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x7a8a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 65 | 0x7a8a4c | (unique, 0x10000111, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000111, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 66 | 0x7a8a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x58, 8) | inferred |
| 67 | 0x7a8a4c | (unique, 0x10000222, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000222, 8) | (unique, 0xc200, 8) | inferred |
| 68 | 0x7a8a54 | (unique, 0x1000022a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 69 | 0x7a8a54 | (unique, 0x23700, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022a, 8) | inferred |
| 70 | 0x7a8a58 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 71 | 0x7a8a58 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x9f, 4) | inferred |
| 72 | 0x7a8a58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f, 4) | inferred |
| 73 | 0x7a8a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x7a8a5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a8a5c | if ((unique, 0x31600, 1)) goto (ram, 0x7a89fc, 1) |  | (ram, 0x7a89fc, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x7a8a60 | (unique, 0x10000232, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000232, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7a8a60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x7a8a60 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 79 | 0x7a8a60 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 80 | 0x7a8a60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x7a8a60 | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x7a8a60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 83 | 0x7a8a60 | (register, 0x4040, 8) = cast((unique, 0x10000232, 8)) | (register, 0x4040, 8) | (unique, 0x10000232, 8) | inferred |
| 84 | 0x7a8a64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x7a8a68 | if ((register, 0x108, 1)) goto (ram, 0x7a8b08, 1) |  | (ram, 0x7a8b08, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7a8a6c | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 87 | 0x7a8a6c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 88 | 0x7a8a6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x7a8a6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 90 | 0x7a8a88 | (ram, 0x330c00, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x447a0000, 4), (const, 0x33, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (co... | inferred |
| 91 | 0x7a8a88 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xc8, 4) | inferred |
| 92 | 0x7a8a88 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc8, 4) | inferred |
| 93 | 0x7a8a88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 94 | 0x7a8a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 95 | 0x7a8a8c | (unique, 0xcb00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 96 | 0x7a8a8c | (unique, 0x1000023a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000023a, 8) | (unique, 0xcb00, 8) | inferred |
| 97 | 0x7a8a94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 98 | 0x7a8a9c | (unique, 0x100000bf, 1) = int_and((unique, 0x100000ad, 1), (const, 0x1, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000ad, 1), (const, 0x1, 1) | inferred |
| 99 | 0x7a8ab0 | (ram, 0x328480, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (ram, 0xcdc558, 4), (const, 0x33, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x1000024a, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (ra... | inferred |
| 100 | 0x7a8ab0 | (unique, 0x100000ad, 1) = subpiece((unique, 0x100001d9, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 1) | (unique, 0x100001d9, 8), (const, 0x0, 4) | inferred |
| 101 | 0x7a8ab0 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xe6, 4) | inferred |
| 102 | 0x7a8ab0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe6, 4) | inferred |
| 103 | 0x7a8ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 104 | 0x7a8ab0 | (unique, 0x100001d9, 8) = int_right((unique, 0x10000242, 8), (const, 0x8, 4)) | (unique, 0x100001d9, 8) | (unique, 0x10000242, 8), (const, 0x8, 4) | inferred |
| 105 | 0x7a8ab0 | (unique, 0x10000242, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000242, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x7a8ab0 | (unique, 0x1000024a, 1) = cast((unique, 0x100000bf, 1)) | (unique, 0x1000024a, 1) | (unique, 0x100000bf, 1) | inferred |
| 107 | 0x7a8ab4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 108 | 0x7a8abc | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 109 | 0x7a8abc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xf0, 4) | inferred |
| 110 | 0x7a8abc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | inferred |
| 111 | 0x7a8abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 112 | 0x7a8ac0 | if ((register, 0x4000, 1)) goto (ram, 0x7a8adc, 1) |  | (ram, 0x7a8adc, 1), (register, 0x4000, 1) | inferred |
| 113 | 0x7a8ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 114 | 0x7a8ad4 | (ram, 0x31b5f0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (un... | inferred |
| 115 | 0x7a8ad4 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x101, 4) | inferred |
| 116 | 0x7a8ad4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x101, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x101, 4) | inferred |
| 117 | 0x7a8ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 118 | 0x7a8ad8 | branch((ram, 0x7a8ae4, 1)) |  | (ram, 0x7a8ae4, 1) | inferred |
| 119 | 0x7a8ae0 | (stack, 0xffffffffffffff72, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff72, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x7a8ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 121 | 0x7a8ae4 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 122 | 0x7a8ae4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 123 | 0x7a8ae4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 124 | 0x7a8ae4 | (unique, 0x10000159, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000159, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 125 | 0x7a8ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x58, 8) | inferred |
| 126 | 0x7a8ae4 | (unique, 0x1000024b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000024b, 8) | (unique, 0xc200, 8) | inferred |
| 127 | 0x7a8ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 128 | 0x7a8af0 | (unique, 0x10000253, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x10000253, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 129 | 0x7a8af0 | (unique, 0x23700, 8) = cast((unique, 0x10000253, 8)) | (unique, 0x23700, 8) | (unique, 0x10000253, 8) | inferred |
| 130 | 0x7a8af4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000025b, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000025b, 8), ... | inferred |
| 131 | 0x7a8af4 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x116, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x116, 4) | inferred |
| 132 | 0x7a8af4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x116, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x116, 4) | inferred |
| 133 | 0x7a8af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 134 | 0x7a8af4 | (unique, 0x1000025b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025b, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x7a8af8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 136 | 0x7a8afc | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x7a8afc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x11f, 4) | inferred |
| 138 | 0x7a8afc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11f, 4) | inferred |
| 139 | 0x7a8afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 140 | 0x7a8b00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 141 | 0x7a8b04 | (ram, 0x3299b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3299b0, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x7a8b04 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x128, 4) | inferred |
| 143 | 0x7a8b04 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x128, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x128, 4) | inferred |
| 144 | 0x7a8b04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 145 | 0x7a8b08 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (st... | inferred |
| 146 | 0x7a8b08 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 147 | 0x7a8b08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 148 | 0x7a8b0c | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 149 | 0x7a8b14 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x7a8b14 | if ((unique, 0x31300, 1)) goto (ram, 0x7a8a0c, 1) |  | (ram, 0x7a8a0c, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x7a8b14 | (unique, 0x100001f1, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100001f1, 8) | (register, 0x40d0, 8) | inferred |
| 152 | 0x7a8b18 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 153 | 0x7a8b18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 154 | 0x7a8b38 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x7a8b38 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 156 | 0x7a8b38 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -142 | local_8e | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8990\n0x7a89c8"]
    BB1["Block 1\n0x7a89cc\n0x7a89f8"]
    BB2["Block 2\n0x7a8a0c\n0x7a8a14"]
    BB3["Block 3\n0x7a8a18\n0x7a8a20"]
    BB4["Block 4\n0x7a8a24\n0x7a8a28"]
    BB5["Block 5\n0x7a8a2c\n0x7a8a34"]
    BB6["Block 6\n0x7a8a38\n0x7a8a48"]
    BB7["Block 7\n0x7a8a4c\n0x7a8a5c"]
    BB8["Block 8\n0x7a8a60\n0x7a8a68"]
    BB9["Block 9\n0x7a89fc\n0x7a8a04"]
    BB10["Block 10\n0x7a8a6c\n0x7a8ac0"]
    BB11["Block 11\n0x7a8adc\n0x7a8ae0"]
    BB12["Block 12\n0x7a8ac4\n0x7a8ad8"]
    BB13["Block 13\n0x7a8ae4\n0x7a8b04"]
    BB14["Block 14\n0x7a8b08\n0x7a8b14"]
    BB15["Block 15\n0x7a8b18\n0x7a8b38"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8990 | 0x7a89c8 | 0 | 2 |
| 1 | 0x7a89cc | 0x7a89f8 | 1 | 1 |
| 2 | 0x7a8a0c | 0x7a8a14 | 2 | 2 |
| 3 | 0x7a8a18 | 0x7a8a20 | 1 | 2 |
| 4 | 0x7a8a24 | 0x7a8a28 | 1 | 2 |
| 5 | 0x7a8a2c | 0x7a8a34 | 1 | 2 |
| 6 | 0x7a8a38 | 0x7a8a48 | 1 | 2 |
| 7 | 0x7a8a4c | 0x7a8a5c | 1 | 2 |
| 8 | 0x7a8a60 | 0x7a8a68 | 2 | 2 |
| 9 | 0x7a89fc | 0x7a8a04 | 1 | 2 |
| 10 | 0x7a8a6c | 0x7a8ac0 | 2 | 2 |
| 11 | 0x7a8adc | 0x7a8ae0 | 1 | 1 |
| 12 | 0x7a8ac4 | 0x7a8ad8 | 1 | 1 |
| 13 | 0x7a8ae4 | 0x7a8b04 | 2 | 1 |
| 14 | 0x7a8b08 | 0x7a8b14 | 7 | 2 |
| 15 | 0x7a8b18 | 0x7a8b38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8990\n0x7a89cb"]
    BB1["Block 1\n0x7a89cc\n0x7a89fb"]
    BB2["Block 2\n0x7a89fc\n0x7a8a07"]
    BB3["Block 3\n0x7a8a08\n0x7a8a0b"]
    BB4["Block 4\n0x7a8a0c\n0x7a8a17"]
    BB5["Block 5\n0x7a8a18\n0x7a8a23"]
    BB6["Block 6\n0x7a8a24\n0x7a8a2b"]
    BB7["Block 7\n0x7a8a2c\n0x7a8a37"]
    BB8["Block 8\n0x7a8a38\n0x7a8a4b"]
    BB9["Block 9\n0x7a8a4c\n0x7a8a5f"]
    BB10["Block 10\n0x7a8a60\n0x7a8a6b"]
    BB11["Block 11\n0x7a8a6c\n0x7a8ac3"]
    BB12["Block 12\n0x7a8ac4\n0x7a8adb"]
    BB13["Block 13\n0x7a8adc\n0x7a8ae3"]
    BB14["Block 14\n0x7a8ae4\n0x7a8b07"]
    BB15["Block 15\n0x7a8b08\n0x7a8b17"]
    BB16["Block 16\n0x7a8b18\n0x7a8b3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8990 | 0x7a89cb | 15 |
| 1 | 0x7a89cc | 0x7a89fb | 12 |
| 2 | 0x7a89fc | 0x7a8a07 | 3 |
| 3 | 0x7a8a08 | 0x7a8a0b | 1 |
| 4 | 0x7a8a0c | 0x7a8a17 | 3 |
| 5 | 0x7a8a18 | 0x7a8a23 | 3 |
| 6 | 0x7a8a24 | 0x7a8a2b | 2 |
| 7 | 0x7a8a2c | 0x7a8a37 | 3 |
| 8 | 0x7a8a38 | 0x7a8a4b | 5 |
| 9 | 0x7a8a4c | 0x7a8a5f | 5 |
| 10 | 0x7a8a60 | 0x7a8a6b | 3 |
| 11 | 0x7a8a6c | 0x7a8ac3 | 22 |
| 12 | 0x7a8ac4 | 0x7a8adb | 6 |
| 13 | 0x7a8adc | 0x7a8ae3 | 2 |
| 14 | 0x7a8ae4 | 0x7a8b07 | 9 |
| 15 | 0x7a8b08 | 0x7a8b17 | 4 |
| 16 | 0x7a8b18 | 0x7a8b3b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KillPedsGettingInVehicle["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> KillPedsGettingInVehicle
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    KillPedsGettingInVehicle -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    KillPedsGettingInVehicle -->|"call"| FindActiveTaskByType_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    KillPedsGettingInVehicle -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    KillPedsGettingInVehicle -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    KillPedsGettingInVehicle -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    KillPedsGettingInVehicle -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    KillPedsGettingInVehicle -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    KillPedsGettingInVehicle -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    KillPedsGettingInVehicle -->|"call"| _CPedDamageResponseCalculator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPedsGettingInVehicle` | `CVehicle` | `0x329c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x7a8a44` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x7a8a58` | No | Yes | FindActiveTaskByType |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x7a8a88` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x7a8ab0` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x7a8abc` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x7a8ad4` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7a8af4` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x7a8afc` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x7a8b04` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945eb0` | — | — | DATA | No | Yes |
| `0x329c0c` | CVehicle::KillPedsGettingInVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858e0` | — | — | INDIRECTION | No | Yes |
| `0x906c20` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
