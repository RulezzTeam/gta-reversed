# Function: `MayhemCheat`

> **Qualified Name:** `CCheat::MayhemCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1cb4` |
| **Signature** | `void MayhemCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 259 |
| **Body Range** | `0x4c1cb4` .. `0x4c20bf` |

## Function Metadata

**Comment:**

cheat.cpp:1768
DWARF DIE: 517c29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1cb4
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void MayhemCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedTypeAsAcquaintance @ 0x323e80 | CPedType
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: SetAsAcquaintance @ 0x331300 | CAcquaintance
 * CALLEE: GetClosestPedInRange @ 0x321690 | CPedScanner
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: CPedPool * | CPedPool
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* cheat.cpp:1768
   DWARF DIE: 517c29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::MayhemCheat(void)

{
  uint8 *this;
  CPedPool *pCVar1;
  bool bVar2;
  bool bVar3;
  uint32 uVar4;
  CPed *pAcquaintancePed;
  long lVar5;
  int iVar6;
  long lVar7;
  StorageType *pauVar8;
  CEventAcquaintancePed local_80;
  
  bVar2 = m_aCheatsActive[0x15] == '\0';
  bVar3 = m_aCheatsActive[0x15] == '\0';
  m_aCheatsActive[0x15] = bVar2;
  if (bVar3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: CPed * pPed@[???] */
    CPedType::SetPedTypeAsAcquaintance(4,4,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,5,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,6,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,7,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,8,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,9,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,10,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0xb,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0xc,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0xd,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0xe,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0xf,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x10,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x11,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x12,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x13,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x14,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x15,0xfffff);
    CPedType::SetPedTypeAsAcquaintance(4,0x16,0xfffff);
    pCVar1 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar6 = CPools::ms_pPedPool->m_nSize;
    if (iVar6 != 0) {
      lVar5 = (long)iVar6;
      lVar7 = lVar5 * 0x9c8 + -0x490;
      do {
        lVar5 = lVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)pCVar1->m_aFlags[lVar5]) {
          pauVar8 = pCVar1->m_aStorage;
          if (((CPed *)(pauVar8[-1] + lVar7 + 0x490) != (CPed *)0x0) &&
             (bVar3 = CPed::IsPlayer((CPed *)(pauVar8[-1] + lVar7 + 0x490)), !bVar3)) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int k@[???]
                       Unresolved local var: CPed * pClosest@[???] */
            this = *pauVar8 + lVar7 + 0x104;
            uVar4 = CPedType::GetPedFlag(4);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(5);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(6);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(7);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(8);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(9);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(10);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0xb);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0xc);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0xd);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0xe);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0xf);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x10);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x11);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x12);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x13);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x14);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x15);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
            uVar4 = CPedType::GetPedFlag(0x16);
            CAcquaintance::SetAsAcquaintance((CAcquaintance *)this,4,uVar4);
                    /* Begin: inline CPed * GetClosestPedInRange(CPedIntelligence * this) */
            pAcquaintancePed =
                 CPedScanner::GetClosestPedInRange
                           ((CPedScanner *)(*(long *)(*pauVar8 + lVar7) + 0x218));
            if (pAcquaintancePed != (CPed *)0x0) {
                    /* Begin: lexical_block_0_3_2
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
              CEventAcquaintancePed::CEventAcquaintancePed(&local_80,pAcquaintancePed);
              local_80.super_CEventEditableResponse.super_CEvent._14_2_ = 1000;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              local_80.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
                   (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
              CEventGroup::Add((CEventGroup *)(*(long *)(*pauVar8 + lVar7) + 200),
                               (CEvent *)&local_80,false);
              CEventAcquaintancePed::~CEventAcquaintancePed(&local_80);
            }
          }
        }
        iVar6 = iVar6 + -1;
        lVar7 = lVar7 + -0x9c8;
      } while (iVar6 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1cb4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c1cb4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c1cb4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c1ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa768f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x4c1cec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa768f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x4c1cec` | **CBRANCH** | `` | `(ram, 0x4c20a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c1cec` | **COPY** | `(unique, 0x10000301, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c1cfc` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x4, 4), (const, 0xfffff...` | Direct function call |
| 8 | `0x4c1cfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c1cfc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c1cfc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(unique, 0x10000301, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c1cfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c1d0c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x5, 4), (const, 0xfffff...` | Direct function call |
| 13 | `0x4c1d0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c1d0c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c1d0c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c1d0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c1d1c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x6, 4), (const, 0xfffff...` | Direct function call |
| 18 | `0x4c1d1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c1d1c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c1d1c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c1d1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c1d2c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x7, 4), (const, 0xfffff...` | Direct function call |
| 23 | `0x4c1d2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c1d2c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c1d2c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c1d2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c1d3c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x8, 4), (const, 0xfffff...` | Direct function call |
| 28 | `0x4c1d3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c1d3c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c1d3c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c1d3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c1d4c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x9, 4), (const, 0xfffff...` | Direct function call |
| 33 | `0x4c1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c1d4c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c1d4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c1d5c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xa, 4), (const, 0xfffff...` | Direct function call |
| 38 | `0x4c1d5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c1d5c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c1d5c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c1d5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c1d6c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xb, 4), (const, 0xfffff...` | Direct function call |
| 43 | `0x4c1d6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c1d6c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c1d6c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c1d6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c1d7c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xc, 4), (const, 0xfffff...` | Direct function call |
| 48 | `0x4c1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c1d7c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c1d7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c1d8c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xd, 4), (const, 0xfffff...` | Direct function call |
| 53 | `0x4c1d8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c1d8c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c1d8c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c1d8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c1d9c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xe, 4), (const, 0xfffff...` | Direct function call |
| 58 | `0x4c1d9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c1d9c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c1d9c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c1d9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c1dac` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xf, 4), (const, 0xfffff...` | Direct function call |
| 63 | `0x4c1dac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c1dac` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c1dac` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c1dac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c1dbc` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x10, 4), (const, 0xffff...` | Direct function call |
| 68 | `0x4c1dbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c1dbc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c1dbc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c1dbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c1dcc` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x11, 4), (const, 0xffff...` | Direct function call |
| 73 | `0x4c1dcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c1dcc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c1dcc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c1dcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c1ddc` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x12, 4), (const, 0xffff...` | Direct function call |
| 78 | `0x4c1ddc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c1ddc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c1ddc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c1ddc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c1dec` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x13, 4), (const, 0xffff...` | Direct function call |
| 83 | `0x4c1dec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c1dec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c1dec` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c1dec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c1dfc` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x14, 4), (const, 0xffff...` | Direct function call |
| 88 | `0x4c1dfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c1dfc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c1dfc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c1dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c1e0c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x15, 4), (const, 0xffff...` | Direct function call |
| 93 | `0x4c1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c1e0c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c1e0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c1e1c` | **CALL** | `` | `(ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x16, 4), (const, 0xffff...` | Direct function call |
| 98 | `0x4c1e1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c1e1c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c1e1c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c1e1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c1e1c` | **COPY** | `(unique, 0x100002f0, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 103 | `0x4c1e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x4c1e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4c1e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x4c1e30` | **CBRANCH** | `` | `(ram, 0x4c20a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4c1e3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x4c1e44` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000026a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 109 | `0x4c1e48` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 110 | `0x4c1e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4c1e50` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 112 | `0x4c1e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x4c1e58` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4c1e58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c1e58` | **MULTIEQUAL** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c1e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c1e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c1e58` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c1e58` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c1e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4c1e5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4c1e5c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x4c1e60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000302, 1)` | Signed integer less-than (<) |
| 124 | `0x4c1e60` | **CBRANCH** | `` | `(ram, 0x4c2090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4c1e60` | **CAST** | `(unique, 0x10000302, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 126 | `0x4c1e64` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 127 | `0x4c1e64` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4c1e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x4c1e6c` | **INT_ADD** | `(unique, 0x100002b0, 8)` | `(register, 0x40c0, 8), (const, 0x490, 8)` | Integer addition |
| 130 | `0x4c1e6c` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4c1e6c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4c1e6c` | **PTRADD** | `(unique, 0x10000303, 8)` | `(unique, 0x100002c0, 8), (unique, 0x100002b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4c1e6c` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x10000303, 8)` | Type cast without changing bit representation |
| 134 | `0x4c1e70` | **CBRANCH** | `` | `(ram, 0x4c2090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4c1e74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x7b000, 8)` | Direct function call |
| 136 | `0x4c1e74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4c1e74` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c1e74` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c1e74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c1e78` | **CBRANCH** | `` | `(ram, 0x4c2090, 1), (unique, 0x10000276, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4c1e78` | **BOOL_NEGATE** | `(unique, 0x10000276, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 142 | `0x4c1e7c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4c1e7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002d0, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4c1e84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4c1e88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x4, 4)` | Direct function call |
| 146 | `0x4c1e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c1e88` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c1e88` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c1e88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c1e98` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000030b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 151 | `0x4c1e98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c1e98` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c1e98` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c1e98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c1e98` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x4c1ea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x5, 4)` | Direct function call |
| 157 | `0x4c1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c1ea0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c1ea0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c1eb0` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000313, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 162 | `0x4c1eb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c1eb0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c1eb0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c1eb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c1eb0` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x4c1eb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x6, 4)` | Direct function call |
| 168 | `0x4c1eb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c1eb8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c1eb8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c1eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c1ec8` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000031b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 173 | `0x4c1ec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c1ec8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c1ec8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c1ec8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c1ec8` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x4c1ed0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x7, 4)` | Direct function call |
| 179 | `0x4c1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c1ed0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c1ed0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c1ee0` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000323, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 184 | `0x4c1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c1ee0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c1ee0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c1ee0` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x4c1ee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x8, 4)` | Direct function call |
| 190 | `0x4c1ee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c1ee8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c1ee8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c1ee8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c1ef8` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000032b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 195 | `0x4c1ef8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c1ef8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c1ef8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c1ef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c1ef8` | **CAST** | `(unique, 0x1000032b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x4c1f00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x9, 4)` | Direct function call |
| 201 | `0x4c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c1f00` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c1f00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4c1f10` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000333, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 206 | `0x4c1f10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c1f10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c1f10` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c1f10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c1f10` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x4c1f18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0xa, 4)` | Direct function call |
| 212 | `0x4c1f18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c1f18` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c1f18` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c1f18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c1f28` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000033b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 217 | `0x4c1f28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c1f28` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4c1f28` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c1f28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4c1f28` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 222 | `0x4c1f30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0xb, 4)` | Direct function call |
| 223 | `0x4c1f30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4c1f30` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4c1f30` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4c1f30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4c1f40` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000343, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 228 | `0x4c1f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4c1f40` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4c1f40` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4c1f40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4c1f40` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x4c1f48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0xc, 4)` | Direct function call |
| 234 | `0x4c1f48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c1f48` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4c1f48` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4c1f48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4c1f58` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000034b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 239 | `0x4c1f58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4c1f58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4c1f58` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4c1f58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c1f58` | **CAST** | `(unique, 0x1000034b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x4c1f60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0xd, 4)` | Direct function call |
| 245 | `0x4c1f60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c1f60` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c1f60` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c1f60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c1f70` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000353, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 250 | `0x4c1f70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c1f70` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c1f70` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c1f70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c1f70` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x4c1f78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0xe, 4)` | Direct function call |
| 256 | `0x4c1f78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c1f78` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c1f78` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4c1f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c1f88` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000035b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 261 | `0x4c1f88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c1f88` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c1f88` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c1f88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c1f88` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x4c1f90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0xf, 4)` | Direct function call |
| 267 | `0x4c1f90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c1f90` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4c1f90` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c1f90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4c1fa0` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000363, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 272 | `0x4c1fa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4c1fa0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4c1fa0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4c1fa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4c1fa0` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x4c1fa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x10, 4)` | Direct function call |
| 278 | `0x4c1fa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4c1fa8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4c1fa8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4c1fa8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4c1fb8` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000036b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 283 | `0x4c1fb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4c1fb8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4c1fb8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4c1fb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4c1fb8` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x4c1fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x11, 4)` | Direct function call |
| 289 | `0x4c1fc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4c1fc0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4c1fc0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4c1fc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c1fd0` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000373, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 294 | `0x4c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4c1fd0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4c1fd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4c1fd0` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 299 | `0x4c1fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x12, 4)` | Direct function call |
| 300 | `0x4c1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4c1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4c1fd8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4c1fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4c1fe8` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000037b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 305 | `0x4c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4c1fe8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4c1fe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4c1fe8` | **CAST** | `(unique, 0x1000037b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x4c1ff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x13, 4)` | Direct function call |
| 311 | `0x4c1ff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4c1ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c1ff0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c1ff0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c2000` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000383, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 316 | `0x4c2000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c2000` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c2000` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c2000` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c2000` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x4c2008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x14, 4)` | Direct function call |
| 322 | `0x4c2008` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4c2008` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4c2008` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4c2008` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c2018` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000038b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 327 | `0x4c2018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4c2018` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4c2018` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c2018` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4c2018` | **CAST** | `(unique, 0x1000038b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 332 | `0x4c2020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x15, 4)` | Direct function call |
| 333 | `0x4c2020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4c2020` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4c2020` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4c2020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4c2030` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10000393, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 338 | `0x4c2030` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c2030` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4c2030` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4c2030` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4c2030` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 343 | `0x4c2038` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x16, 4)` | Direct function call |
| 344 | `0x4c2038` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4c2038` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4c2038` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4c2038` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4c2048` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000039b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 349 | `0x4c2048` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4c2048` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4c2048` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4c2048` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4c2048` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 354 | `0x4c204c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8)` | Load value from memory address |
| 355 | `0x4c204c` | **CAST** | `(unique, 0x100003a3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 356 | `0x4c2050` | **INT_ADD** | `(unique, 0x100003ab, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Integer addition |
| 357 | `0x4c2050` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 358 | `0x4c2054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321690, 8), (unique, 0x23700, 8)` | Direct function call |
| 359 | `0x4c2054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4c2054` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4c2054` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4c2054` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4c205c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x4c205c` | **CBRANCH** | `` | `(ram, 0x4c2090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 365 | `0x4c2068` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x4c2068` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c2068` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c2068` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c2068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c2070` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| 371 | `0x4c2074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 372 | `0x4c2074` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4c2074` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e0, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x4c2074` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 375 | `0x4c2080` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 376 | `0x4c2080` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 377 | `0x4c2084` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100003cb, 8), (c...` | Direct function call |
| 378 | `0x4c2084` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100002f8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c2084` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4c2084` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4c2084` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4c2084` | **COPY** | `(unique, 0x100002f8, 8)` | `(unique, 0x100003c3, 8)` | Direct copy/assignment of a value |
| 383 | `0x4c2084` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 384 | `0x4c2084` | **CAST** | `(unique, 0x100003cb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 385 | `0x4c208c` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 386 | `0x4c208c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4c208c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4c208c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4c208c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4c2090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4c2090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4c2090` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4c2090` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4c2094` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 395 | `0x4c2098` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 396 | `0x4c209c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x4c209c` | **CBRANCH** | `` | `(ram, 0x4c1e58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 398 | `0x4c20a0` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(unique, 0x10000301, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4c20a0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4c20bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 401 | `0x4c20bc` | **COPY** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1)` | Direct copy/assignment of a value |
| 402 | `0x4c20bc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4000, 4) | ? | — | 288 | 293 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 296 | 301 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 306 | 311 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 316 | 321 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 324 | 329 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 332 | 337 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 340 | 345 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 348 | 353 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 358 | 363 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 366 | 371 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 376 | 381 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 386 | 391 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 394 | 399 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 402 | 407 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 410 | 415 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 418 | 423 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 426 | 431 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 434 | 439 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 442 | 447 | 5 |
| bVar3 | (unique, 0x31300, 1) | ? | — | 60 | 61 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 266 | 2897 | 2631 |
| lVar5 | (unique, 0x1000026a, 8) | ? | — | 220 | 2041 | 1821 |
| lVar5 | (register, 0x4040, 8) | ? | — | 218 | 2041 | 1823 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 220 | 2041 | 1821 |
| pAcquaintancePed | (register, 0x4000, 8) | ? | — | 458 | 465 | 7 |
| this | (unique, 0x23700, 8) | ? | — | 283 | 3070 | 2787 |
| bVar2 | (register, 0x108, 1) | ? | — | 51 | 3049 | 2998 |
| local_80 | (unique, 0x100002f8, 8) | ? | — | 2104 | 3047 | 943 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2044 | 2044 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2044 | 2045 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2045 | 2046 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2046 | 2047 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2047 | 2048 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2048 | 2049 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2049 | 2050 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2050 | 2051 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2051 | 2052 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2052 | 2053 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2053 | 2054 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2054 | 2055 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2055 | 2056 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2056 | 2057 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2057 | 2058 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2058 | 2059 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2059 | 2060 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2060 | 2061 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2061 | 2062 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2062 | 2108 | 46 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2063 | 2108 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2063 | 2106 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2064 | 2065 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2065 | 2066 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2066 | 2067 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2067 | 2068 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2068 | 2069 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2069 | 2070 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2070 | 2071 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2071 | 2072 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2072 | 2073 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2073 | 2074 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2074 | 2075 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2075 | 2076 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2076 | 2077 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2077 | 2078 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2078 | 2079 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2079 | 2080 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2080 | 2081 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2081 | 2082 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2082 | 2083 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2083 | 2084 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2084 | 2085 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2085 | 2086 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2086 | 2087 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2087 | 2088 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2088 | 2089 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2089 | 2090 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2090 | 2091 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2091 | 2092 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2092 | 2093 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2093 | 2094 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2094 | 2095 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2095 | 2096 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2096 | 2097 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2097 | 2098 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2098 | 2099 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2099 | 2100 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2100 | 2101 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2101 | 2102 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2102 | 2106 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2103 | 2103 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2104 | 2105 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2105 | 2106 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2106 | 2108 | 2 |
| pCVar1 | (unique, 0x100002f0, 8) | ? | — | 3035 | 3046 | 11 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 494 | 3045 | 2551 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 229 | 1943 | 1714 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 494 | 1943 | 1449 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 211 | 1985 | 1774 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 492 | 1985 | 1493 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 492 | 1985 | 1493 |
| pauVar8 | (register, 0x40d0, 8) | ? | — | 245 | 3044 | 2799 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (unique, 0x1000026a, 8) | 0x4c1e58 | INT_ADD@0x4c1e44 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4c1e58 | INDIRECT@0x4c1e74, MULTIEQUAL@0x4c2090, MULTIEQUAL@0x4c2090 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4c2090 | MULTIEQUAL@0x4c1e58 |
| lVar7 | (register, 0x40c0, 8) | 0x4c1e58 | INT_ADD@0x4c1e6c, PTRADD@0x4c1e7c, PTRADD@0x4c2074, INT_ADD@0x4c2098 |
| iVar6 | (register, 0x40a8, 4) | 0x4c1e58 | INT_ADD@0x4c2094 |

### SSA Def-Use Graph

Nodes: 101 | Edges: 234

## Decompiler AST

Nodes: 817 | Edges: 816

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1cb4 | — |
| block_1 | BlockNode | B1 | 0x4c1cf0 | — |
| block_2 | BlockNode | B2 | 0x4c1e34 | — |
| block_3 | BlockNode | B3 | 0x4c1e58 | — |
| block_4 | BlockNode | B4 | 0x4c1e64 | — |
| block_5 | BlockNode | B5 | 0x4c1e74 | — |
| block_6 | BlockNode | B6 | 0x4c1e7c | — |
| block_7 | BlockNode | B7 | 0x4c2060 | — |
| block_8 | BlockNode | B8 | 0x4c2090 | — |
| block_9 | BlockNode | B9 | 0x4c20a0 | — |
| stmt_0 | StmtNode | assignment | 0x4c1cb4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c1cb4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c1cb4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c1ce0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xa768f5, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1cec | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xa768f5, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4c1cec | 5 |
| expr_11 | ExprNode | None (ram, 0x4c20a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1cec | 6 |
| expr_13 | ExprNode | (unique, 0x10000301, 1) (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c1cfc | 7 |
| expr_15 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x4, 4), (const, 0xfffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c1cfc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c1cfc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c1cfc | 10 |
| expr_21 | ExprNode | (ram, 0xa768f5, 1) (unique, 0x10000301, 1), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c1cfc | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c1d0c | 12 |
| expr_25 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x5, 4), (const, 0xfffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c1d0c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c1d0c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c1d0c | 15 |
| expr_31 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c1d0c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4c1d1c | 17 |
| expr_35 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x6, 4), (const, 0xfffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c1d1c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c1d1c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c1d1c | 20 |
| expr_41 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c1d1c | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c1d2c | 22 |
| expr_45 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x7, 4), (const, 0xfffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c1d2c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c1d2c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c1d2c | 25 |
| expr_51 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c1d2c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c1d3c | 27 |
| expr_55 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x8, 4), (const, 0xfffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c1d3c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c1d3c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c1d3c | 30 |
| expr_61 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c1d3c | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4c1d4c | 32 |
| expr_65 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x9, 4), (const, 0xfffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c1d4c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c1d4c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x6b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c1d4c | 35 |
| expr_71 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x6b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c1d4c | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6b, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c1d5c | 37 |
| expr_75 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xa, 4), (const, 0xfffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c1d5c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c1d5c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x72, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c1d5c | 40 |
| expr_81 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c1d5c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4c1d6c | 42 |
| expr_85 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xb, 4), (const, 0xfffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c1d6c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c1d6c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x79, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c1d6c | 45 |
| expr_91 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x79, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c1d6c | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x79, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4c1d7c | 47 |
| expr_95 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xc, 4), (const, 0xfffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c1d7c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c1d7c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c1d7c | 50 |
| expr_101 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c1d7c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4c1d8c | 52 |
| expr_105 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xd, 4), (const, 0xfffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c1d8c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c1d8c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x89, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c1d8c | 55 |
| expr_111 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x89, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c1d8c | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x89, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4c1d9c | 57 |
| expr_115 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xe, 4), (const, 0xfffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c1d9c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c1d9c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c1d9c | 60 |
| expr_121 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c1d9c | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4c1dac | 62 |
| expr_125 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xf, 4), (const, 0xfffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c1dac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c1dac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c1dac | 65 |
| expr_131 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x9b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c1dac | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9b, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4c1dbc | 67 |
| expr_135 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x10, 4), (const, 0xfffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c1dbc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c1dbc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xa2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c1dbc | 70 |
| expr_141 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xa2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c1dbc | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4c1dcc | 72 |
| expr_145 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x11, 4), (const, 0xfffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c1dcc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c1dcc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c1dcc | 75 |
| expr_151 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xa9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c1dcc | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4c1ddc | 77 |
| expr_155 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x12, 4), (const, 0xfffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c1ddc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c1ddc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xb0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c1ddc | 80 |
| expr_161 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c1ddc | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x4c1dec | 82 |
| expr_165 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x13, 4), (const, 0xfffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c1dec | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c1dec | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xb7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c1dec | 85 |
| expr_171 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xb7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c1dec | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | — | — |
| stmt_174 | StmtNode | call | 0x4c1dfc | 87 |
| expr_175 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x14, 4), (const, 0xfffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c1dfc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c1dfc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c1dfc | 90 |
| expr_181 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c1dfc | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xbe, 4) | — | — |
| stmt_184 | StmtNode | call | 0x4c1e0c | 92 |
| expr_185 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x15, 4), (const, 0xfffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c1e0c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c1e0c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xc5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c1e0c | 95 |
| expr_191 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xc5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c1e0c | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | — | — |
| stmt_194 | StmtNode | call | 0x4c1e1c | 97 |
| expr_195 | ExprNode | None (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x16, 4), (const, 0xfffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c1e1c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xcc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c1e1c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xcc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c1e1c | 100 |
| expr_201 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0xcc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c1e1c | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c1e1c | 102 |
| expr_205 | ExprNode | (unique, 0x100002f0, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4c1e2c | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c1e2c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c1e30 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4c1e30 | 106 |
| expr_213 | ExprNode | None (ram, 0x4c20a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c1e3c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c1e44 | 108 |
| expr_217 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000026a, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c1e48 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c1e4c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92b768, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c1e50 | 111 |
| expr_223 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffb70, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4c1e58 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c1e58 | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c1e58 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c1e58 | 115 |
| expr_231 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c1e58 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4c1e58 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4c1e58 | 118 |
| expr_237 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c1e58 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c1e58 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c1e5c | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | load | 0x4c1e5c | 122 |
| expr_245 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c1e60 | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000302, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x4c1e60 | 124 |
| expr_249 | ExprNode | None (ram, 0x4c2090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c1e60 | 125 |
| expr_251 | ExprNode | (unique, 0x10000302, 1) (unique, 0x4b700, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4c1e64 | 126 |
| expr_253 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c1e64 | 127 |
| expr_255 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c1e6c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c1e6c | 129 |
| expr_259 | ExprNode | (unique, 0x100002b0, 8) (register, 0x40c0, 8), (const, 0x490, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c1e6c | 130 |
| expr_261 | ExprNode | (unique, 0x100002b8, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x4c1e6c | 131 |
| expr_263 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c1e6c | 132 |
| expr_265 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002c0, 8), (unique, 0x100002b0, 8), (co... | — | — |
| stmt_266 | StmtNode | assignment | 0x4c1e6c | 133 |
| expr_267 | ExprNode | (unique, 0x7b000, 8) (unique, 0x10000303, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x4c1e70 | 134 |
| expr_269 | ExprNode | None (ram, 0x4c2090, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x4c1e74 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x7b000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c1e74 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c1e74 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x10a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c1e74 | 138 |
| expr_277 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x10a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c1e74 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10a, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4c1e78 | 140 |
| expr_281 | ExprNode | None (ram, 0x4c2090, 1), (unique, 0x10000276, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c1e78 | 141 |
| expr_283 | ExprNode | (unique, 0x10000276, 1) (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c1e7c | 142 |
| expr_285 | ExprNode | (unique, 0x100002d0, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c1e7c | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d0, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_288 | StmtNode | assignment | 0x4c1e84 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4c1e88 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c1e88 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x120, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c1e88 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x120, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c1e88 | 148 |
| expr_297 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x120, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c1e88 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x120, 4) | — | — |
| stmt_300 | StmtNode | call | 0x4c1e98 | 150 |
| expr_301 | ExprNode | None (ram, 0x331300, 8), (unique, 0x1000030b, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_302 | StmtNode | assignment | 0x4c1e98 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x125, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c1e98 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x125, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c1e98 | 153 |
| expr_307 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x125, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c1e98 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x125, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c1e98 | 155 |
| expr_311 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | call | 0x4c1ea0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c1ea0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c1ea0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x128, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c1ea0 | 159 |
| expr_319 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x128, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c1ea0 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x128, 4) | — | — |
| stmt_322 | StmtNode | call | 0x4c1eb0 | 161 |
| expr_323 | ExprNode | None (ram, 0x331300, 8), (unique, 0x10000313, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_324 | StmtNode | assignment | 0x4c1eb0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x12d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c1eb0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x12d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c1eb0 | 164 |
| expr_329 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x12d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c1eb0 | 165 |
| expr_331 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c1eb0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000313, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | call | 0x4c1eb8 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c1eb8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x132, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c1eb8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x132, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c1eb8 | 170 |
| expr_341 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x132, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c1eb8 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x132, 4) | — | — |
| stmt_344 | StmtNode | call | 0x4c1ec8 | 172 |
| expr_345 | ExprNode | None (ram, 0x331300, 8), (unique, 0x1000031b, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_346 | StmtNode | assignment | 0x4c1ec8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x137, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c1ec8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x137, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c1ec8 | 175 |
| expr_351 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x137, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c1ec8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x137, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c1ec8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | call | 0x4c1ed0 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c1ed0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x13c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c1ed0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x13c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c1ed0 | 181 |
| expr_363 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x13c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c1ed0 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13c, 4) | — | — |
| stmt_366 | StmtNode | call | 0x4c1ee0 | 183 |
| expr_367 | ExprNode | None (ram, 0x331300, 8), (unique, 0x10000323, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_368 | StmtNode | assignment | 0x4c1ee0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c1ee0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x141, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c1ee0 | 186 |
| expr_373 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x141, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c1ee0 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x141, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c1ee0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000323, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | call | 0x4c1ee8 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c1ee8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x144, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c1ee8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x144, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c1ee8 | 192 |
| expr_385 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x144, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c1ee8 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x144, 4) | — | — |
| stmt_388 | StmtNode | call | 0x4c1ef8 | 194 |
| expr_389 | ExprNode | None (ram, 0x331300, 8), (unique, 0x1000032b, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_390 | StmtNode | assignment | 0x4c1ef8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x149, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c1ef8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x149, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c1ef8 | 197 |
| expr_395 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x149, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c1ef8 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x149, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c1ef8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | call | 0x4c1f00 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c1f00 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x14c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c1f00 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x14c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c1f00 | 203 |
| expr_407 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x14c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c1f00 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x14c, 4) | — | — |
| stmt_410 | StmtNode | call | 0x4c1f10 | 205 |
| expr_411 | ExprNode | None (ram, 0x331300, 8), (unique, 0x10000333, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_412 | StmtNode | assignment | 0x4c1f10 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x151, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c1f10 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x151, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c1f10 | 208 |
| expr_417 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x151, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c1f10 | 209 |
| expr_419 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x151, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c1f10 | 210 |
| expr_421 | ExprNode | (unique, 0x10000333, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | call | 0x4c1f18 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0xa, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c1f18 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x154, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c1f18 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x154, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c1f18 | 214 |
| expr_429 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x154, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c1f18 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x154, 4) | — | — |
| stmt_432 | StmtNode | call | 0x4c1f28 | 216 |
| expr_433 | ExprNode | None (ram, 0x331300, 8), (unique, 0x1000033b, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_434 | StmtNode | assignment | 0x4c1f28 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x159, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c1f28 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x159, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c1f28 | 219 |
| expr_439 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x159, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c1f28 | 220 |
| expr_441 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x159, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c1f28 | 221 |
| expr_443 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | call | 0x4c1f30 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0xb, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c1f30 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x15c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c1f30 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x15c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c1f30 | 225 |
| expr_451 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x15c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c1f30 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15c, 4) | — | — |
| stmt_454 | StmtNode | call | 0x4c1f40 | 227 |
| expr_455 | ExprNode | None (ram, 0x331300, 8), (unique, 0x10000343, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_456 | StmtNode | assignment | 0x4c1f40 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x161, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c1f40 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x161, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c1f40 | 230 |
| expr_461 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x161, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c1f40 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x161, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c1f40 | 232 |
| expr_465 | ExprNode | (unique, 0x10000343, 8) (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | call | 0x4c1f48 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0xc, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c1f48 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x166, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4c1f48 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x166, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c1f48 | 236 |
| expr_473 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x166, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c1f48 | 237 |
| expr_475 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x166, 4) | — | — |
| stmt_476 | StmtNode | call | 0x4c1f58 | 238 |
| expr_477 | ExprNode | None (ram, 0x331300, 8), (unique, 0x1000034b, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_478 | StmtNode | assignment | 0x4c1f58 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x16b, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4c1f58 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x16b, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4c1f58 | 241 |
| expr_483 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x16b, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4c1f58 | 242 |
| expr_485 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x16b, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4c1f58 | 243 |
| expr_487 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x23700, 8) | — | — |
| stmt_488 | StmtNode | call | 0x4c1f60 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1cb4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x4c1cb4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x4c1cb4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x4c1ce0 | (register, 0x108, 1) = int_equal((ram, 0xa768f5, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa768f5, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c1cec | (unique, 0x31300, 1) = int_equal((ram, 0xa768f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa768f5, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4c1cec | if ((unique, 0x31300, 1)) goto (ram, 0x4c20a0, 1) |  | (ram, 0x4c20a0, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x4c1cec | (unique, 0x10000301, 1) = copy((register, 0x108, 1)) | (unique, 0x10000301, 1) | (register, 0x108, 1) | inferred |
| 7 | 0x4c1cfc | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x4, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x4, 4), (const, 0xfff... | inferred |
| 8 | 0x4c1cfc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x44, 4) | inferred |
| 9 | 0x4c1cfc | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x44, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x44, 4) | inferred |
| 10 | 0x4c1cfc | (ram, 0xa768f5, 1) = indirect((unique, 0x10000301, 1), (const, 0x44, 4)) | (ram, 0xa768f5, 1) | (unique, 0x10000301, 1), (const, 0x44, 4) | inferred |
| 11 | 0x4c1cfc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x44, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x44, 4) | inferred |
| 12 | 0x4c1d0c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x5, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x5, 4), (const, 0xfff... | inferred |
| 13 | 0x4c1d0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | inferred |
| 14 | 0x4c1d0c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x4b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x4b, 4) | inferred |
| 15 | 0x4c1d0c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x4b, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x4b, 4) | inferred |
| 16 | 0x4c1d0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | inferred |
| 17 | 0x4c1d1c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x6, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x6, 4), (const, 0xfff... | inferred |
| 18 | 0x4c1d1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x54, 4) | inferred |
| 19 | 0x4c1d1c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x54, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x54, 4) | inferred |
| 20 | 0x4c1d1c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x54, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x54, 4) | inferred |
| 21 | 0x4c1d1c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x54, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x54, 4) | inferred |
| 22 | 0x4c1d2c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x7, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x7, 4), (const, 0xfff... | inferred |
| 23 | 0x4c1d2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5d, 4) | inferred |
| 24 | 0x4c1d2c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x5d, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x5d, 4) | inferred |
| 25 | 0x4c1d2c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x5d, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x5d, 4) | inferred |
| 26 | 0x4c1d2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x4c1d3c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x8, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x8, 4), (const, 0xfff... | inferred |
| 28 | 0x4c1d3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | inferred |
| 29 | 0x4c1d3c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x64, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x64, 4) | inferred |
| 30 | 0x4c1d3c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x64, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x64, 4) | inferred |
| 31 | 0x4c1d3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x64, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x64, 4) | inferred |
| 32 | 0x4c1d4c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x9, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x9, 4), (const, 0xfff... | inferred |
| 33 | 0x4c1d4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | inferred |
| 34 | 0x4c1d4c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x6b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x6b, 4) | inferred |
| 35 | 0x4c1d4c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x6b, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x6b, 4) | inferred |
| 36 | 0x4c1d4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6b, 4) | inferred |
| 37 | 0x4c1d5c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0xa, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xa, 4), (const, 0xfff... | inferred |
| 38 | 0x4c1d5c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | inferred |
| 39 | 0x4c1d5c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x72, 4) | inferred |
| 40 | 0x4c1d5c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x72, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x72, 4) | inferred |
| 41 | 0x4c1d5c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x72, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x72, 4) | inferred |
| 42 | 0x4c1d6c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0xb, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xb, 4), (const, 0xfff... | inferred |
| 43 | 0x4c1d6c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | inferred |
| 44 | 0x4c1d6c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x79, 4) | inferred |
| 45 | 0x4c1d6c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x79, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x79, 4) | inferred |
| 46 | 0x4c1d6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x79, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x79, 4) | inferred |
| 47 | 0x4c1d7c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0xc, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xc, 4), (const, 0xfff... | inferred |
| 48 | 0x4c1d7c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x82, 4) | inferred |
| 49 | 0x4c1d7c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x82, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x82, 4) | inferred |
| 50 | 0x4c1d7c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x82, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x82, 4) | inferred |
| 51 | 0x4c1d7c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x82, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x82, 4) | inferred |
| 52 | 0x4c1d8c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0xd, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xd, 4), (const, 0xfff... | inferred |
| 53 | 0x4c1d8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | inferred |
| 54 | 0x4c1d8c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x89, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x89, 4) | inferred |
| 55 | 0x4c1d8c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x89, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x89, 4) | inferred |
| 56 | 0x4c1d8c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x89, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x89, 4) | inferred |
| 57 | 0x4c1d9c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0xe, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xe, 4), (const, 0xfff... | inferred |
| 58 | 0x4c1d9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | inferred |
| 59 | 0x4c1d9c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x92, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x92, 4) | inferred |
| 60 | 0x4c1d9c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x92, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x92, 4) | inferred |
| 61 | 0x4c1d9c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x92, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x92, 4) | inferred |
| 62 | 0x4c1dac | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0xf, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0xf, 4), (const, 0xfff... | inferred |
| 63 | 0x4c1dac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9b, 4) | inferred |
| 64 | 0x4c1dac | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x9b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x9b, 4) | inferred |
| 65 | 0x4c1dac | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x9b, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x9b, 4) | inferred |
| 66 | 0x4c1dac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9b, 4) | inferred |
| 67 | 0x4c1dbc | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x10, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x10, 4), (const, 0xff... | inferred |
| 68 | 0x4c1dbc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | inferred |
| 69 | 0x4c1dbc | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xa2, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xa2, 4) | inferred |
| 70 | 0x4c1dbc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xa2, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xa2, 4) | inferred |
| 71 | 0x4c1dbc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | inferred |
| 72 | 0x4c1dcc | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x11, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x11, 4), (const, 0xff... | inferred |
| 73 | 0x4c1dcc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | inferred |
| 74 | 0x4c1dcc | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xa9, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xa9, 4) | inferred |
| 75 | 0x4c1dcc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xa9, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xa9, 4) | inferred |
| 76 | 0x4c1dcc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa9, 4) | inferred |
| 77 | 0x4c1ddc | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x12, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x12, 4), (const, 0xff... | inferred |
| 78 | 0x4c1ddc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb0, 4) | inferred |
| 79 | 0x4c1ddc | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xb0, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xb0, 4) | inferred |
| 80 | 0x4c1ddc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xb0, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xb0, 4) | inferred |
| 81 | 0x4c1ddc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | inferred |
| 82 | 0x4c1dec | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x13, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x13, 4), (const, 0xff... | inferred |
| 83 | 0x4c1dec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb7, 4) | inferred |
| 84 | 0x4c1dec | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xb7, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xb7, 4) | inferred |
| 85 | 0x4c1dec | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xb7, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xb7, 4) | inferred |
| 86 | 0x4c1dec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | inferred |
| 87 | 0x4c1dfc | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x14, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x14, 4), (const, 0xff... | inferred |
| 88 | 0x4c1dfc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | inferred |
| 89 | 0x4c1dfc | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xbe, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xbe, 4) | inferred |
| 90 | 0x4c1dfc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xbe, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xbe, 4) | inferred |
| 91 | 0x4c1dfc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbe, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbe, 4) | inferred |
| 92 | 0x4c1e0c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x15, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x15, 4), (const, 0xff... | inferred |
| 93 | 0x4c1e0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc5, 4) | inferred |
| 94 | 0x4c1e0c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xc5, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xc5, 4) | inferred |
| 95 | 0x4c1e0c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xc5, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xc5, 4) | inferred |
| 96 | 0x4c1e0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | inferred |
| 97 | 0x4c1e1c | (ram, 0x323e80, 8)((const, 0x4, 4), (const, 0x16, 4), (const, 0xfffff, 4)) |  | (ram, 0x323e80, 8), (const, 0x4, 4), (const, 0x16, 4), (const, 0xff... | inferred |
| 98 | 0x4c1e1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcc, 4) | inferred |
| 99 | 0x4c1e1c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xcc, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xcc, 4) | inferred |
| 100 | 0x4c1e1c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xcc, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xcc, 4) | inferred |
| 101 | 0x4c1e1c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcc, 4) | inferred |
| 102 | 0x4c1e1c | (unique, 0x100002f0, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100002f0, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 103 | 0x4c1e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x4c1e2c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 105 | 0x4c1e30 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x4c1e30 | if ((unique, 0x31500, 1)) goto (ram, 0x4c20a0, 1) |  | (ram, 0x4c20a0, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x4c1e3c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x4c1e44 | (register, 0x40b0, 8) = (unique, 0x1000026a, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x1000026a, 8), (const, 0xffffffffffffffff, 8) | exact |
| 109 | 0x4c1e48 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 110 | 0x4c1e4c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92b768, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92b768, 8) | inferred |
| 111 | 0x4c1e50 | (register, 0x40c0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffb70, 8) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffb70, 8) | exact |
| 112 | 0x4c1e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x4c1e58 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 114 | 0x4c1e58 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 115 | 0x4c1e58 | (unique, 0x1000026a, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 116 | 0x4c1e58 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 117 | 0x4c1e58 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 118 | 0x4c1e58 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | inferred |
| 119 | 0x4c1e58 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 120 | 0x4c1e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 121 | 0x4c1e5c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 122 | 0x4c1e5c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x4c1e60 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000302, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000302, 1) | inferred |
| 124 | 0x4c1e60 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c2090, 1) |  | (ram, 0x4c2090, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x4c1e60 | (unique, 0x10000302, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000302, 1) | (unique, 0x4b700, 1) | inferred |
| 126 | 0x4c1e64 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 127 | 0x4c1e64 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4c1e6c | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4c1e6c | (unique, 0x100002b0, 8) = (register, 0x40c0, 8) + (const, 0x490, 8) | (unique, 0x100002b0, 8) | (register, 0x40c0, 8), (const, 0x490, 8) | exact |
| 130 | 0x4c1e6c | (unique, 0x100002b8, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002b8, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 131 | 0x4c1e6c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4c1e6c | (unique, 0x10000303, 8) = ptradd((unique, 0x100002c0, 8), (unique, 0x100002b0, 8), (const, 0x1, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002c0, 8), (unique, 0x100002b0, 8), (const, 0x1, 8) | inferred |
| 133 | 0x4c1e6c | (unique, 0x7b000, 8) = cast((unique, 0x10000303, 8)) | (unique, 0x7b000, 8) | (unique, 0x10000303, 8) | inferred |
| 134 | 0x4c1e70 | if ((register, 0x108, 1)) goto (ram, 0x4c2090, 1) |  | (ram, 0x4c2090, 1), (register, 0x108, 1) | inferred |
| 135 | 0x4c1e74 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x7b000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x7b000, 8) | inferred |
| 136 | 0x4c1e74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | inferred |
| 137 | 0x4c1e74 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x10a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x10a, 4) | inferred |
| 138 | 0x4c1e74 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x10a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x10a, 4) | inferred |
| 139 | 0x4c1e74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10a, 4) | inferred |
| 140 | 0x4c1e78 | if ((unique, 0x10000276, 1)) goto (ram, 0x4c2090, 1) |  | (ram, 0x4c2090, 1), (unique, 0x10000276, 1) | inferred |
| 141 | 0x4c1e78 | (unique, 0x10000276, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000276, 1) | (register, 0x4000, 1) | inferred |
| 142 | 0x4c1e7c | (unique, 0x100002d0, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4c1e7c | (unique, 0x24100, 8) = ptradd((unique, 0x100002d0, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d0, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 144 | 0x4c1e84 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8) | inferred |
| 145 | 0x4c1e88 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x4, 4) | inferred |
| 146 | 0x4c1e88 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x120, 4) | inferred |
| 147 | 0x4c1e88 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x120, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x120, 4) | inferred |
| 148 | 0x4c1e88 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x120, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x120, 4) | inferred |
| 149 | 0x4c1e88 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x120, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x120, 4) | inferred |
| 150 | 0x4c1e98 | (ram, 0x331300, 8)((unique, 0x1000030b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000030b, 8), (const, 0x4, 4), (regi... | inferred |
| 151 | 0x4c1e98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x125, 4) | inferred |
| 152 | 0x4c1e98 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x125, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x125, 4) | inferred |
| 153 | 0x4c1e98 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x125, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x125, 4) | inferred |
| 154 | 0x4c1e98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x125, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x125, 4) | inferred |
| 155 | 0x4c1e98 | (unique, 0x1000030b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030b, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x4c1ea0 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x5, 4) | inferred |
| 157 | 0x4c1ea0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | inferred |
| 158 | 0x4c1ea0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x128, 4) | inferred |
| 159 | 0x4c1ea0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x128, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x128, 4) | inferred |
| 160 | 0x4c1ea0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x128, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x128, 4) | inferred |
| 161 | 0x4c1eb0 | (ram, 0x331300, 8)((unique, 0x10000313, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000313, 8), (const, 0x4, 4), (regi... | inferred |
| 162 | 0x4c1eb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12d, 4) | inferred |
| 163 | 0x4c1eb0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x12d, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x12d, 4) | inferred |
| 164 | 0x4c1eb0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x12d, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x12d, 4) | inferred |
| 165 | 0x4c1eb0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12d, 4) | inferred |
| 166 | 0x4c1eb0 | (unique, 0x10000313, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000313, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x4c1eb8 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x6, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x6, 4) | inferred |
| 168 | 0x4c1eb8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x132, 4) | inferred |
| 169 | 0x4c1eb8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x132, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x132, 4) | inferred |
| 170 | 0x4c1eb8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x132, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x132, 4) | inferred |
| 171 | 0x4c1eb8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x132, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x132, 4) | inferred |
| 172 | 0x4c1ec8 | (ram, 0x331300, 8)((unique, 0x1000031b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000031b, 8), (const, 0x4, 4), (regi... | inferred |
| 173 | 0x4c1ec8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x137, 4) | inferred |
| 174 | 0x4c1ec8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x137, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x137, 4) | inferred |
| 175 | 0x4c1ec8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x137, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x137, 4) | inferred |
| 176 | 0x4c1ec8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x137, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x137, 4) | inferred |
| 177 | 0x4c1ec8 | (unique, 0x1000031b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031b, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x4c1ed0 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x7, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x7, 4) | inferred |
| 179 | 0x4c1ed0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13c, 4) | inferred |
| 180 | 0x4c1ed0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x13c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x13c, 4) | inferred |
| 181 | 0x4c1ed0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x13c, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x13c, 4) | inferred |
| 182 | 0x4c1ed0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13c, 4) | inferred |
| 183 | 0x4c1ee0 | (ram, 0x331300, 8)((unique, 0x10000323, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000323, 8), (const, 0x4, 4), (regi... | inferred |
| 184 | 0x4c1ee0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | inferred |
| 185 | 0x4c1ee0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x141, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x141, 4) | inferred |
| 186 | 0x4c1ee0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x141, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x141, 4) | inferred |
| 187 | 0x4c1ee0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x141, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x141, 4) | inferred |
| 188 | 0x4c1ee0 | (unique, 0x10000323, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000323, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x4c1ee8 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x8, 4) | inferred |
| 190 | 0x4c1ee8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x144, 4) | inferred |
| 191 | 0x4c1ee8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x144, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x144, 4) | inferred |
| 192 | 0x4c1ee8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x144, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x144, 4) | inferred |
| 193 | 0x4c1ee8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x144, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x144, 4) | inferred |
| 194 | 0x4c1ef8 | (ram, 0x331300, 8)((unique, 0x1000032b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000032b, 8), (const, 0x4, 4), (regi... | inferred |
| 195 | 0x4c1ef8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x149, 4) | inferred |
| 196 | 0x4c1ef8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x149, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x149, 4) | inferred |
| 197 | 0x4c1ef8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x149, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x149, 4) | inferred |
| 198 | 0x4c1ef8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x149, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x149, 4) | inferred |
| 199 | 0x4c1ef8 | (unique, 0x1000032b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032b, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x4c1f00 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x9, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x9, 4) | inferred |
| 201 | 0x4c1f00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14c, 4) | inferred |
| 202 | 0x4c1f00 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x14c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x14c, 4) | inferred |
| 203 | 0x4c1f00 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x14c, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x14c, 4) | inferred |
| 204 | 0x4c1f00 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x14c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x14c, 4) | inferred |
| 205 | 0x4c1f10 | (ram, 0x331300, 8)((unique, 0x10000333, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000333, 8), (const, 0x4, 4), (regi... | inferred |
| 206 | 0x4c1f10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x151, 4) | inferred |
| 207 | 0x4c1f10 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x151, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x151, 4) | inferred |
| 208 | 0x4c1f10 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x151, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x151, 4) | inferred |
| 209 | 0x4c1f10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x151, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x151, 4) | inferred |
| 210 | 0x4c1f10 | (unique, 0x10000333, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000333, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x4c1f18 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0xa, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0xa, 4) | inferred |
| 212 | 0x4c1f18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x154, 4) | inferred |
| 213 | 0x4c1f18 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x154, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x154, 4) | inferred |
| 214 | 0x4c1f18 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x154, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x154, 4) | inferred |
| 215 | 0x4c1f18 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x154, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x154, 4) | inferred |
| 216 | 0x4c1f28 | (ram, 0x331300, 8)((unique, 0x1000033b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000033b, 8), (const, 0x4, 4), (regi... | inferred |
| 217 | 0x4c1f28 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x159, 4) | inferred |
| 218 | 0x4c1f28 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x159, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x159, 4) | inferred |
| 219 | 0x4c1f28 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x159, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x159, 4) | inferred |
| 220 | 0x4c1f28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x159, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x159, 4) | inferred |
| 221 | 0x4c1f28 | (unique, 0x1000033b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033b, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x4c1f30 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0xb, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0xb, 4) | inferred |
| 223 | 0x4c1f30 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15c, 4) | inferred |
| 224 | 0x4c1f30 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x15c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x15c, 4) | inferred |
| 225 | 0x4c1f30 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x15c, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x15c, 4) | inferred |
| 226 | 0x4c1f30 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15c, 4) | inferred |
| 227 | 0x4c1f40 | (ram, 0x331300, 8)((unique, 0x10000343, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000343, 8), (const, 0x4, 4), (regi... | inferred |
| 228 | 0x4c1f40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x161, 4) | inferred |
| 229 | 0x4c1f40 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x161, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x161, 4) | inferred |
| 230 | 0x4c1f40 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x161, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x161, 4) | inferred |
| 231 | 0x4c1f40 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x161, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x161, 4) | inferred |
| 232 | 0x4c1f40 | (unique, 0x10000343, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000343, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x4c1f48 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0xc, 4) | inferred |
| 234 | 0x4c1f48 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x166, 4) | inferred |
| 235 | 0x4c1f48 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x166, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x166, 4) | inferred |
| 236 | 0x4c1f48 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x166, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x166, 4) | inferred |
| 237 | 0x4c1f48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x166, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x166, 4) | inferred |
| 238 | 0x4c1f58 | (ram, 0x331300, 8)((unique, 0x1000034b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000034b, 8), (const, 0x4, 4), (regi... | inferred |
| 239 | 0x4c1f58 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16b, 4) | inferred |
| 240 | 0x4c1f58 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x16b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x16b, 4) | inferred |
| 241 | 0x4c1f58 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x16b, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x16b, 4) | inferred |
| 242 | 0x4c1f58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x16b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x16b, 4) | inferred |
| 243 | 0x4c1f58 | (unique, 0x1000034b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034b, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x4c1f60 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0xd, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0xd, 4) | inferred |
| 245 | 0x4c1f60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16e, 4) | inferred |
| 246 | 0x4c1f60 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x16e, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x16e, 4) | inferred |
| 247 | 0x4c1f60 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x16e, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x16e, 4) | inferred |
| 248 | 0x4c1f60 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x16e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x16e, 4) | inferred |
| 249 | 0x4c1f70 | (ram, 0x331300, 8)((unique, 0x10000353, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000353, 8), (const, 0x4, 4), (regi... | inferred |
| 250 | 0x4c1f70 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x173, 4) | inferred |
| 251 | 0x4c1f70 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x173, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x173, 4) | inferred |
| 252 | 0x4c1f70 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x173, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x173, 4) | inferred |
| 253 | 0x4c1f70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x173, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x173, 4) | inferred |
| 254 | 0x4c1f70 | (unique, 0x10000353, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000353, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x4c1f78 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0xe, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0xe, 4) | inferred |
| 256 | 0x4c1f78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x178, 4) | inferred |
| 257 | 0x4c1f78 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x178, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x178, 4) | inferred |
| 258 | 0x4c1f78 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x178, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x178, 4) | inferred |
| 259 | 0x4c1f78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x178, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x178, 4) | inferred |
| 260 | 0x4c1f88 | (ram, 0x331300, 8)((unique, 0x1000035b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000035b, 8), (const, 0x4, 4), (regi... | inferred |
| 261 | 0x4c1f88 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17d, 4) | inferred |
| 262 | 0x4c1f88 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x17d, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x17d, 4) | inferred |
| 263 | 0x4c1f88 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x17d, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x17d, 4) | inferred |
| 264 | 0x4c1f88 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17d, 4) | inferred |
| 265 | 0x4c1f88 | (unique, 0x1000035b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035b, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x4c1f90 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0xf, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0xf, 4) | inferred |
| 267 | 0x4c1f90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x182, 4) | inferred |
| 268 | 0x4c1f90 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x182, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x182, 4) | inferred |
| 269 | 0x4c1f90 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x182, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x182, 4) | inferred |
| 270 | 0x4c1f90 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x182, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x182, 4) | inferred |
| 271 | 0x4c1fa0 | (ram, 0x331300, 8)((unique, 0x10000363, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000363, 8), (const, 0x4, 4), (regi... | inferred |
| 272 | 0x4c1fa0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x187, 4) | inferred |
| 273 | 0x4c1fa0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x187, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x187, 4) | inferred |
| 274 | 0x4c1fa0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x187, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x187, 4) | inferred |
| 275 | 0x4c1fa0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x187, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x187, 4) | inferred |
| 276 | 0x4c1fa0 | (unique, 0x10000363, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000363, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x4c1fa8 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x10, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x10, 4) | inferred |
| 278 | 0x4c1fa8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18a, 4) | inferred |
| 279 | 0x4c1fa8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x18a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x18a, 4) | inferred |
| 280 | 0x4c1fa8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x18a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x18a, 4) | inferred |
| 281 | 0x4c1fa8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18a, 4) | inferred |
| 282 | 0x4c1fb8 | (ram, 0x331300, 8)((unique, 0x1000036b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000036b, 8), (const, 0x4, 4), (regi... | inferred |
| 283 | 0x4c1fb8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18f, 4) | inferred |
| 284 | 0x4c1fb8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x18f, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x18f, 4) | inferred |
| 285 | 0x4c1fb8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x18f, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x18f, 4) | inferred |
| 286 | 0x4c1fb8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18f, 4) | inferred |
| 287 | 0x4c1fb8 | (unique, 0x1000036b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036b, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x4c1fc0 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x11, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x11, 4) | inferred |
| 289 | 0x4c1fc0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x192, 4) | inferred |
| 290 | 0x4c1fc0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x192, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x192, 4) | inferred |
| 291 | 0x4c1fc0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x192, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x192, 4) | inferred |
| 292 | 0x4c1fc0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x192, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x192, 4) | inferred |
| 293 | 0x4c1fd0 | (ram, 0x331300, 8)((unique, 0x10000373, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000373, 8), (const, 0x4, 4), (regi... | inferred |
| 294 | 0x4c1fd0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x197, 4) | inferred |
| 295 | 0x4c1fd0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x197, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x197, 4) | inferred |
| 296 | 0x4c1fd0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x197, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x197, 4) | inferred |
| 297 | 0x4c1fd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x197, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x197, 4) | inferred |
| 298 | 0x4c1fd0 | (unique, 0x10000373, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000373, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x4c1fd8 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x12, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x12, 4) | inferred |
| 300 | 0x4c1fd8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19a, 4) | inferred |
| 301 | 0x4c1fd8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x19a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x19a, 4) | inferred |
| 302 | 0x4c1fd8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x19a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x19a, 4) | inferred |
| 303 | 0x4c1fd8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19a, 4) | inferred |
| 304 | 0x4c1fe8 | (ram, 0x331300, 8)((unique, 0x1000037b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000037b, 8), (const, 0x4, 4), (regi... | inferred |
| 305 | 0x4c1fe8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19f, 4) | inferred |
| 306 | 0x4c1fe8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x19f, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x19f, 4) | inferred |
| 307 | 0x4c1fe8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x19f, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x19f, 4) | inferred |
| 308 | 0x4c1fe8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19f, 4) | inferred |
| 309 | 0x4c1fe8 | (unique, 0x1000037b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037b, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x4c1ff0 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x13, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x13, 4) | inferred |
| 311 | 0x4c1ff0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a2, 4) | inferred |
| 312 | 0x4c1ff0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1a2, 4) | inferred |
| 313 | 0x4c1ff0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1a2, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1a2, 4) | inferred |
| 314 | 0x4c1ff0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a2, 4) | inferred |
| 315 | 0x4c2000 | (ram, 0x331300, 8)((unique, 0x10000383, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000383, 8), (const, 0x4, 4), (regi... | inferred |
| 316 | 0x4c2000 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4) | inferred |
| 317 | 0x4c2000 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1a7, 4) | inferred |
| 318 | 0x4c2000 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1a7, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1a7, 4) | inferred |
| 319 | 0x4c2000 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a7, 4) | inferred |
| 320 | 0x4c2000 | (unique, 0x10000383, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000383, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x4c2008 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x14, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x14, 4) | inferred |
| 322 | 0x4c2008 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4) | inferred |
| 323 | 0x4c2008 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1aa, 4) | inferred |
| 324 | 0x4c2008 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1aa, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1aa, 4) | inferred |
| 325 | 0x4c2008 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1aa, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1aa, 4) | inferred |
| 326 | 0x4c2018 | (ram, 0x331300, 8)((unique, 0x1000038b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000038b, 8), (const, 0x4, 4), (regi... | inferred |
| 327 | 0x4c2018 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1af, 4) | inferred |
| 328 | 0x4c2018 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1af, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1af, 4) | inferred |
| 329 | 0x4c2018 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1af, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1af, 4) | inferred |
| 330 | 0x4c2018 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1af, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1af, 4) | inferred |
| 331 | 0x4c2018 | (unique, 0x1000038b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038b, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x4c2020 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x15, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x15, 4) | inferred |
| 333 | 0x4c2020 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1b2, 4) | inferred |
| 334 | 0x4c2020 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1b2, 4) | inferred |
| 335 | 0x4c2020 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1b2, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1b2, 4) | inferred |
| 336 | 0x4c2020 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b2, 4) | inferred |
| 337 | 0x4c2030 | (ram, 0x331300, 8)((unique, 0x10000393, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x10000393, 8), (const, 0x4, 4), (regi... | inferred |
| 338 | 0x4c2030 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1b7, 4) | inferred |
| 339 | 0x4c2030 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1b7, 4) | inferred |
| 340 | 0x4c2030 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1b7, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1b7, 4) | inferred |
| 341 | 0x4c2030 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b7, 4) | inferred |
| 342 | 0x4c2030 | (unique, 0x10000393, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8) | inferred |
| 343 | 0x4c2038 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x16, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x16, 4) | inferred |
| 344 | 0x4c2038 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ba, 4) | inferred |
| 345 | 0x4c2038 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1ba, 4) | inferred |
| 346 | 0x4c2038 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1ba, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1ba, 4) | inferred |
| 347 | 0x4c2038 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ba, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ba, 4) | inferred |
| 348 | 0x4c2048 | (ram, 0x331300, 8)((unique, 0x1000039b, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000039b, 8), (const, 0x4, 4), (regi... | inferred |
| 349 | 0x4c2048 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4) | inferred |
| 350 | 0x4c2048 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4) | inferred |
| 351 | 0x4c2048 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1bf, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1bf, 4) | inferred |
| 352 | 0x4c2048 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1bf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1bf, 4) | inferred |
| 353 | 0x4c2048 | (unique, 0x1000039b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039b, 8) | (unique, 0x23700, 8) | inferred |
| 354 | 0x4c204c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a3, 8) | exact |
| 355 | 0x4c204c | (unique, 0x100003a3, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003a3, 8) | (unique, 0x24100, 8) | inferred |
| 356 | 0x4c2050 | (unique, 0x100003ab, 8) = (register, 0x4040, 8) + (const, 0x218, 8) | (unique, 0x100003ab, 8) | (register, 0x4040, 8), (const, 0x218, 8) | exact |
| 357 | 0x4c2050 | (unique, 0x23700, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ab, 8) | inferred |
| 358 | 0x4c2054 | (register, 0x4000, 8) = (ram, 0x321690, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321690, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x4c2054 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ca, 4) | inferred |
| 360 | 0x4c2054 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1ca, 4) | inferred |
| 361 | 0x4c2054 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1ca, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1ca, 4) | inferred |
| 362 | 0x4c2054 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ca, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ca, 4) | inferred |
| 363 | 0x4c205c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4c205c | if ((unique, 0x31600, 1)) goto (ram, 0x4c2090, 1) |  | (ram, 0x4c2090, 1), (unique, 0x31600, 1) | inferred |
| 365 | 0x4c2068 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x4c2068 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1d1, 4) | inferred |
| 367 | 0x4c2068 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1d1, 4) | inferred |
| 368 | 0x4c2068 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1d1, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1d1, 4) | inferred |
| 369 | 0x4c2068 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d1, 4) | inferred |
| 370 | 0x4c2070 | (stack, 0xffffffffffffff8e, 2) = copy((const, 0x3e8, 2)) | (stack, 0xffffffffffffff8e, 2) | (const, 0x3e8, 2) | inferred |
| 371 | 0x4c2074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 372 | 0x4c2074 | (unique, 0x100002e0, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4c2074 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e0, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e0, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 374 | 0x4c2074 | (unique, 0x100003b3, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003b3, 8) | (unique, 0xe300, 8) | inferred |
| 375 | 0x4c2080 | (unique, 0x100003bb, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x100003bb, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 376 | 0x4c2080 | (unique, 0x23700, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bb, 8) | inferred |
| 377 | 0x4c2084 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100003cb, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100003cb, 8), ... | inferred |
| 378 | 0x4c2084 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100002f8, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100002f8, 8), (const, 0x1e7, 4) | inferred |
| 379 | 0x4c2084 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1e7, 4) | inferred |
| 380 | 0x4c2084 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1e7, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1e7, 4) | inferred |
| 381 | 0x4c2084 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e7, 4) | inferred |
| 382 | 0x4c2084 | (unique, 0x100002f8, 8) = copy((unique, 0x100003c3, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100003c3, 8) | inferred |
| 383 | 0x4c2084 | (unique, 0x100003c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c3, 8) | (unique, 0x23700, 8) | inferred |
| 384 | 0x4c2084 | (unique, 0x100003cb, 8) = cast((register, 0x8, 8)) | (unique, 0x100003cb, 8) | (register, 0x8, 8) | inferred |
| 385 | 0x4c208c | (ram, 0x31af10, 8)((register, 0x8, 8)) |  | (ram, 0x31af10, 8), (register, 0x8, 8) | inferred |
| 386 | 0x4c208c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4) | inferred |
| 387 | 0x4c208c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1ea, 4) | inferred |
| 388 | 0x4c208c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x1ea, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x1ea, 4) | inferred |
| 389 | 0x4c208c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ea, 4) | inferred |
| 390 | 0x4c2090 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 391 | 0x4c2090 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 392 | 0x4c2090 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0... | inferred |
| 393 | 0x4c2090 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 394 | 0x4c2094 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 395 | 0x4c2098 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffff638, 8) | exact |
| 396 | 0x4c209c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 397 | 0x4c209c | if ((unique, 0x31300, 1)) goto (ram, 0x4c1e58, 1) |  | (ram, 0x4c1e58, 1), (unique, 0x31300, 1) | inferred |
| 398 | 0x4c20a0 | (ram, 0xa768f5, 1) = phi((unique, 0x10000301, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (unique, 0x10000301, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | inferred |
| 399 | 0x4c20a0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 400 | 0x4c20bc | return  |  | (const, 0x0, 8) | inferred |
| 401 | 0x4c20bc | (ram, 0xa768f5, 1) = copy((ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1) | inferred |
| 402 | 0x4c20bc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1cb4\n0x4c1cec"]
    BB1["Block 1\n0x4c1cf0\n0x4c1e30"]
    BB2["Block 2\n0x4c1e34\n0x4c1e54"]
    BB3["Block 3\n0x4c1e58\n0x4c1e60"]
    BB4["Block 4\n0x4c1e64\n0x4c1e70"]
    BB5["Block 5\n0x4c1e74\n0x4c1e78"]
    BB6["Block 6\n0x4c1e7c\n0x4c205c"]
    BB7["Block 7\n0x4c2060\n0x4c208c"]
    BB8["Block 8\n0x4c2090\n0x4c209c"]
    BB9["Block 9\n0x4c20a0\n0x4c20bc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1cb4 | 0x4c1cec | 0 | 2 |
| 1 | 0x4c1cf0 | 0x4c1e30 | 1 | 2 |
| 2 | 0x4c1e34 | 0x4c1e54 | 1 | 1 |
| 3 | 0x4c1e58 | 0x4c1e60 | 2 | 2 |
| 4 | 0x4c1e64 | 0x4c1e70 | 1 | 2 |
| 5 | 0x4c1e74 | 0x4c1e78 | 1 | 2 |
| 6 | 0x4c1e7c | 0x4c205c | 1 | 2 |
| 7 | 0x4c2060 | 0x4c208c | 1 | 1 |
| 8 | 0x4c2090 | 0x4c209c | 5 | 2 |
| 9 | 0x4c20a0 | 0x4c20bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1cb4\n0x4c1cef"]
    BB1["Block 1\n0x4c1cf0\n0x4c1e33"]
    BB2["Block 2\n0x4c1e34\n0x4c1e57"]
    BB3["Block 3\n0x4c1e58\n0x4c1e63"]
    BB4["Block 4\n0x4c1e64\n0x4c1e73"]
    BB5["Block 5\n0x4c1e74\n0x4c1e7b"]
    BB6["Block 6\n0x4c1e7c\n0x4c205f"]
    BB7["Block 7\n0x4c2060\n0x4c208f"]
    BB8["Block 8\n0x4c2090\n0x4c209f"]
    BB9["Block 9\n0x4c20a0\n0x4c20bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1cb4 | 0x4c1cef | 15 |
| 1 | 0x4c1cf0 | 0x4c1e33 | 81 |
| 2 | 0x4c1e34 | 0x4c1e57 | 9 |
| 3 | 0x4c1e58 | 0x4c1e63 | 3 |
| 4 | 0x4c1e64 | 0x4c1e73 | 4 |
| 5 | 0x4c1e74 | 0x4c1e7b | 2 |
| 6 | 0x4c1e7c | 0x4c205f | 121 |
| 7 | 0x4c2060 | 0x4c208f | 12 |
| 8 | 0x4c2090 | 0x4c209f | 4 |
| 9 | 0x4c20a0 | 0x4c20bf | 8 |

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
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x323e80, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |

## Call Graph

```mermaid
flowchart LR
    MayhemCheat["MayhemCheat"]
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    MayhemCheat -->|"call"| SetPedTypeAsAcquaintance_callee
    IsPlayer_callee["IsPlayer"]
    MayhemCheat -->|"call"| IsPlayer_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    MayhemCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    MayhemCheat -->|"call"| SetAsAcquaintance_callee
    GetClosestPedInRange_callee["GetClosestPedInRange"]
    MayhemCheat -->|"call"| GetClosestPedInRange_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    MayhemCheat -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    MayhemCheat -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    MayhemCheat -->|"call"| _CEventAcquaintancePed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1cfc` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d0c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d1c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d2c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d3c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d4c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d5c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d6c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d7c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d8c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1d9c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1dac` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1dbc` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1dcc` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1ddc` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1dec` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1dfc` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1e0c` | No | Yes | SetPedTypeAsAcquaintance |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` | `0x4c1e1c` | No | Yes | SetPedTypeAsAcquaintance |
| `IsPlayer` | `CPed` | `0x328750` | `0x4c1e74` | No | Yes | IsPlayer |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1e88` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1e98` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1ea0` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1eb0` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1eb8` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1ec8` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1ed0` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1ee0` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1ee8` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1ef8` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f00` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1f10` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f18` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1f28` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f30` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1f40` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f48` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1f58` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f60` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1f70` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f78` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1f88` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1f90` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1fa0` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1fa8` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1fb8` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1fc0` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1fd0` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1fd8` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c1fe8` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c1ff0` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c2000` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c2008` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c2018` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c2020` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c2030` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c2038` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c2048` | No | Yes | SetAsAcquaintance |
| `GetClosestPedInRange` | `CPedScanner` | `0x321690` | `0x4c2054` | No | Yes | GetClosestPedInRange |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x4c2068` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4c2084` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x4c208c` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f020` | — | — | DATA | No | Yes |
| `0x871740` | — | — | INDIRECTION | No | Yes |
| `0x8b3b70` | — | — | DATA | No | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

