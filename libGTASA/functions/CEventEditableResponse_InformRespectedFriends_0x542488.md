# Function: `InformRespectedFriends`

> **Qualified Name:** `CEventEditableResponse::InformRespectedFriends`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542488` |
| **Signature** | `bool InformRespectedFriends(CEventEditableResponse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x542488` .. `0x542667` |

## Function Metadata

**Comment:**

Events.cpp:667
DWARF DIE: 7aecf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InformRespectedFriends(CEventEditableResponse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542488
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool InformRespectedFriends(CEventEditableResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x5418a8 | CInformFriendsEventQueue
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEvent * | CEvent
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: int32 * | int32
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: long | long
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:667
   DWARF DIE: 7aecf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InformRespectedFriends(CEventEditableResponse * this, CPed * pPed)
    */

bool __thiscall
CEventEditableResponse::InformRespectedFriends(CEventEditableResponse *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  bool bVar4;
  uint32 uVar5;
  uint32 uVar6;
  uint uVar7;
  CPlayerPed *pCVar8;
  CPedIntelligence *pCVar9;
  int32 *piVar10;
  CMatrix *pCVar11;
  CMatrix *pCVar12;
  CPed *pPedToInform;
  int iVar13;
  long lVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  CEvent *pEvent;
  
                    /* Unresolved local var: int iMaxNumToInform@[???]
                       Unresolved local var: int iNumInformed@[???]
                       Unresolved local var: float fMaxDist@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int32 nRespected@[???]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???] */
  if ((this->super_CEvent).field_0xd != '\0') {
    iVar3 = pPed->m_pPedIntelligence->m_iMaxNumFriendsToInform;
    if (iVar3 != 0) {
      fVar21 = pPed->m_pPedIntelligence->m_fMaxInformFriendDistance;
      uVar5 = CAcquaintance::GetAcquaintances(&pPed->m_acquaintances,0);
      if (iVar3 < 1) {
        iVar13 = 0;
      }
      else {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
        pCVar9 = pPed->m_pPedIntelligence;
        lVar14 = 0;
        iVar13 = 0;
        do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CPed * pNextPed@[???] */
          pPedToInform = (CPed *)(pCVar9->m_pedScanner).super_CEntityScanner.m_entities[lVar14];
          if (pPedToInform != (CPed *)0x0) {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: int32 informFriends@[???] */
            if (pPed->m_nPedType == 6) {
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline eWantedLevel GetWantedLevel(CWanted * this) */
              if ((pPedToInform->m_nPedType == 6) &&
                 (pCVar8 = FindPlayerPed(0),
                 ((pCVar8->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN)) {
LAB_00542574:
                    /* Begin: lexical_block_4_0_5 - Disjoint
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar12 = (pPedToInform->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar11 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar11->tx;
                }
                pCVar2 = &(pPedToInform->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
                ;
                if (pCVar12 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar12->tx;
                }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                uVar16 = (pCVar1->m_translate).super_RwV3d.y;
                uVar18 = (pCVar1->m_translate).super_RwV3d.z;
                uVar20 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                fVar17 = (float)uVar16 - (float)uVar20;
                fVar19 = (float)uVar18 - (float)((ulong)uVar20 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                fVar15 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                if (fVar17 * fVar17 + fVar15 * fVar15 + fVar19 * fVar19 < fVar21 * fVar21) {
                    /* Begin: lexical_block_4_0_5_4 - Disjoint
                       Unresolved local var: CEventEditableResponse * pCopy@[???] */
                  uVar7 = (*(this->super_CEvent)._vptr_CEvent[5])(this);
                  pEvent = (CEvent *)(ulong)uVar7;
                  *(undefined2 *)&pEvent->field_0xe = 200;
                  pEvent->field_0xd = 0;
                  bVar4 = CInformFriendsEventQueue::Add(pPedToInform,pEvent);
                  if (bVar4) {
                    iVar13 = iVar13 + 1;
                  }
                  else if (pEvent != (CEvent *)0x0) {
                    (*pEvent->_vptr_CEvent[1])(pEvent);
                  }
                }
              }
            }
            else {
              bVar4 = CPed::IsPlayer(pPed);
              if (bVar4) {
                    /* Begin: lexical_block_4_0_3 - Disjoint
                       Unresolved local var: int32 nRespectedNext@[???] */
                uVar7 = CAcquaintance::GetAcquaintances(&pPedToInform->m_acquaintances,0);
                piVar10 = &pPed->m_nPedType;
              }
              else {
                piVar10 = &pPedToInform->m_nPedType;
                uVar7 = uVar5;
              }
              uVar6 = CPedType::GetPedFlag(*piVar10);
              if ((uVar6 & uVar7) != 0) goto LAB_00542574;
            }
          }
        } while ((lVar14 < 0xf) && (lVar14 = lVar14 + 1, iVar13 < iVar3));
      }
      return iVar13 != 0;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5424ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5424ac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5424ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5424b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5424b4` | **CBRANCH** | `` | `(ram, 0x542634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5424b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5424b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5424bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5424bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5424c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5424c0` | **CBRANCH** | `` | `(ram, 0x542634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5424c4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5424c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5424c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5424d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x5424dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 16 | `0x5424dc` | **CBRANCH** | `` | `(ram, 0x54263c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5424e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5424e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5424e4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x5424e8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x5424ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5424f0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5424f0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5424f0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5424f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5424f4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 27 | `0x5424fc` | **LOAD** | `(unique, 0x1000037f, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x5424fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5424fc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5424fc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5424fc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5424fc` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100001da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5424fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000283, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5424fc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 35 | `0x542500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x542500` | **CBRANCH** | `` | `(ram, 0x54261c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x542504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x542508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 39 | `0x54250c` | **CBRANCH** | `` | `(ram, 0x542538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x542510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x542510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x542514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 43 | `0x542518` | **CBRANCH** | `` | `(ram, 0x54261c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x542520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 45 | `0x542524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x542524` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x542524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x542528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 49 | `0x542528` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54252c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x54252c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x542530` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x542530` | **CBRANCH** | `` | `(ram, 0x54261c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x54253c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x542540` | **CBRANCH** | `` | `(ram, 0x54255c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x542544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54254c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 58 | `0x542558` | **BRANCH** | `` | `(ram, 0x542564, 1)` | Unconditional jump to target address |
| 59 | `0x542558` | **COPY** | `(unique, 0x1000036f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x542558` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 61 | `0x542560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x542560` | **COPY** | `(unique, 0x1000037b, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 63 | `0x542564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 64 | `0x542564` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000036f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x542564` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000377, 4), (unique, 0x1000037b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x542568` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 67 | `0x54256c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (unique, 0x10000054, 4)` | Bitwise AND |
| 68 | `0x542570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x542570` | **CBRANCH** | `` | `(ram, 0x54261c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x542574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x542574` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x542574` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x542574` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x542574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x542578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x542578` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x542578` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x542578` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x542578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54257c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54257c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54257c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54257c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x542580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x542584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x542588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54258c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x54258c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000035f, 8), (unique, 0x10000367, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x54258c` | **COPY** | `(unique, 0x1000035f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x54258c` | **COPY** | `(unique, 0x10000367, 8)` | `(unique, 0x10000387, 8)` | Direct copy/assignment of a value |
| 91 | `0x54258c` | **CAST** | `(unique, 0x10000387, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x542590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x542594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x542594` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000034f, 8), (unique, 0x10000357, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x542594` | **COPY** | `(unique, 0x1000034f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x542594` | **COPY** | `(unique, 0x10000357, 8)` | `(unique, 0x1000038f, 8)` | Direct copy/assignment of a value |
| 97 | `0x542594` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x542598` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x542598` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x542598` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x542598` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x542598` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x542598` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x542598` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 105 | `0x542598` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 106 | `0x54259c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 107 | `0x54259c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x54259c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x54259c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54259c` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 111 | `0x5425a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 112 | `0x5425a0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5425a0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5425a0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5425a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 116 | `0x5425a4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5425a4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5425a4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5425a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000039f, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 120 | `0x5425a8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100003ab, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 121 | `0x5425a8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x5425a8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000347, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x5425a8` | **INT_RIGHT** | `(unique, 0x10000347, 8)` | `(unique, 0x100003a3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x5425a8` | **CAST** | `(unique, 0x1000039f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 125 | `0x5425a8` | **CAST** | `(unique, 0x100003a3, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 126 | `0x5425a8` | **CAST** | `(unique, 0x100003ab, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 127 | `0x5425ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 128 | `0x5425ac` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 129 | `0x5425b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 130 | `0x5425b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x5425b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x5425bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 133 | `0x5425c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 134 | `0x5425c4` | **CBRANCH** | `` | `(ram, 0x54261c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5425c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 136 | `0x5425c8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5425c8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5425d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5425d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5425d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 141 | `0x5425d4` | **INT_ZEXT** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x5425d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 143 | `0x5425e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0xc8, 2)` | Store value to memory address |
| 144 | `0x5425e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5425e8` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 146 | `0x5425ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x5425ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5425f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5418a8, 8), (register, 0x40b0, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x5425f4` | **CBRANCH** | `` | `(ram, 0x542608, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5425f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 151 | `0x542608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x542608` | **CBRANCH** | `` | `(ram, 0x54261c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x54260c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 154 | `0x54260c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x542614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x542614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x542618` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x542620` | **INT_SLESS** | `(unique, 0x100001bd, 1)` | `(register, 0x40d0, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 159 | `0x542620` | **CBRANCH** | `` | `(ram, 0x542640, 1), (unique, 0x100001bd, 1)` | Conditional branch based on boolean condition |
| 160 | `0x542620` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x542628` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 162 | `0x54262c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001be, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 163 | `0x54262c` | **CBRANCH** | `` | `(ram, 0x5424fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x54263c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x542640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x542640` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100001be, 4), (register, 0x40c8, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x542664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 168 | `0x542664` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x542664` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 170 | `0x542664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4000, 4) | ? | — | 460 | 461 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 75 | 1791 | 1716 |
| bVar4 | (register, 0x4000, 1) | ? | — | 436 | 441 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 308 | 313 | 5 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 55 | 407 | 352 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 91 | 1697 | 1606 |
| pEvent | (register, 0x4000, 8) | ? | — | 308 | 1799 | 1491 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 161 | 1700 | 1539 |
| uVar7 | (unique, 0x10000054, 4) | ? | — | 461 | 1441 | 980 |
| uVar7 | (unique, 0x10000377, 4) | ? | — | 1441 | 1790 | 349 |
| uVar7 | (unique, 0x1000037b, 4) | ? | — | 1441 | 1791 | 350 |
| uVar7 | (register, 0x4000, 4) | ? | — | 452 | 1790 | 1338 |
| uVar7 | (register, 0x4000, 4) | ? | — | 295 | 908 | 613 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 705 | 1718 | 1013 |
| pCVar2 | (unique, 0x1000034f, 8) | ? | — | 705 | 1785 | 1080 |
| pCVar2 | (unique, 0x10000357, 8) | ? | — | 705 | 1786 | 1081 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 709 | 1778 | 1069 |
| pCVar1 | (unique, 0x1000035f, 8) | ? | — | 709 | 1787 | 1078 |
| pCVar1 | (unique, 0x10000367, 8) | ? | — | 709 | 1788 | 1079 |
| uVar20 | (register, 0x5060, 8) | ? | — | 231 | 1797 | 1566 |
| fVar19 | (register, 0x5024, 4) | ? | — | 248 | 253 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 436 | 1705 | 1269 |
| uVar18 | (register, 0x5024, 4) | ? | — | 1783 | 1798 | 15 |
| fVar17 | (register, 0x5020, 4) | ? | — | 247 | 252 | 5 |
| fVar21 | (register, 0x5100, 4) | ? | — | 60 | 109 | 49 |
| pPedToInform | (register, 0x40b0, 8) | ? | — | 126 | 1792 | 1666 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 175 | 1712 | 1537 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 173 | 1711 | 1538 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 964 | 1704 | 740 |
| piVar10 | (unique, 0x1000036f, 8) | ? | — | 964 | 1789 | 825 |
| piVar10 | (register, 0x4040, 8) | ? | — | 457 | 964 | 507 |
| this | (register, 0x4000, 8) | ? | — | 295 | 1719 | 1424 |
| uVar16 | (register, 0x5020, 4) | ? | — | 1782 | 1796 | 14 |
| fVar15 | (register, 0x5000, 4) | ? | — | 257 | 262 | 5 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 403 | 1048 | 645 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 403 | 1764 | 1361 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 92 | 1048 | 956 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 317 | 1724 | 1407 |
| iVar13 | (unique, 0x100001be, 4) | ? | — | 407 | 1724 | 1317 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 340 | 1425 | 1085 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 317 | 1724 | 1407 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 1423 | 1424 | 1 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 1425 | 1426 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventEditableResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x10000054, 4) | 0x542564 | INT_AND@0x54256c |
| pCVar2 | (unique, 0x3b500, 8) | 0x542594 | PTRSUB@0x54259c, PTRSUB@0x5425a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x54258c | PTRSUB@0x542598, PTRSUB@0x542598, PTRSUB@0x5425a0 |
| piVar10 | (register, 0x4040, 8) | 0x542564 | LOAD@0x542564 |
| lVar14 | (register, 0x40d0, 8) | 0x5424fc | PTRADD@0x5424fc, INT_SLESS@0x542620, INT_ADD@0x542628 |
| iVar13 | (unique, 0x100001be, 4) | 0x542620 | MULTIEQUAL@0x5424fc, INT_SLESS@0x54262c, MULTIEQUAL@0x542640, MULTIEQUAL@0x542640 |
| iVar13 | (register, 0x40c8, 4) | 0x542640 | INT_NOTEQUAL@0x542640 |
| iVar13 | (register, 0x40c8, 4) | 0x5424fc | INT_ADD@0x5425f8, MULTIEQUAL@0x542620, MULTIEQUAL@0x542620, MULTIEQUAL@0x542620, MULTIE... |

### SSA Def-Use Graph

Nodes: 43 | Edges: 127

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542488 | — |
| block_1 | BlockNode | B1 | 0x5424b8 | — |
| block_2 | BlockNode | B2 | 0x5424c4 | — |
| block_3 | BlockNode | B3 | 0x54263c | — |
| block_4 | BlockNode | B4 | 0x5424e0 | — |
| block_5 | BlockNode | B5 | 0x5424fc | — |
| block_6 | BlockNode | B6 | 0x542504 | — |
| block_7 | BlockNode | B7 | 0x542538 | — |
| block_8 | BlockNode | B8 | 0x54255c | — |
| block_9 | BlockNode | B9 | 0x542544 | — |
| block_10 | BlockNode | B10 | 0x542564 | — |
| block_11 | BlockNode | B11 | 0x542510 | — |
| block_12 | BlockNode | B12 | 0x54251c | — |
| block_13 | BlockNode | B13 | 0x542574 | — |
| block_14 | BlockNode | B14 | 0x54258c | — |
| block_15 | BlockNode | B15 | 0x54258c | — |
| block_16 | BlockNode | B16 | 0x542594 | — |
| block_17 | BlockNode | B17 | 0x542594 | — |
| block_18 | BlockNode | B18 | 0x5425c8 | — |
| block_19 | BlockNode | B19 | 0x542608 | — |
| block_20 | BlockNode | B20 | 0x54260c | — |
| block_21 | BlockNode | B21 | 0x5425f8 | — |
| block_22 | BlockNode | B22 | 0x542620 | — |
| block_23 | BlockNode | B23 | 0x542624 | — |
| block_24 | BlockNode | B24 | 0x542640 | — |
| block_25 | BlockNode | B25 | 0x542634 | — |
| stmt_0 | StmtNode | load | 0x5424ac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5424ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5424ac | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0xd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5424b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5424b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x542634, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5424b8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5424b8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5424bc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5424bc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x170, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5424c0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5424c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x542634, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5424c4 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5424c4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5424c8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x63c, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5424d0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5424dc | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5424dc | 16 |
| expr_33 | ExprNode | None (ram, 0x54263c, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5424e0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5424e0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5424e4 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5424e8 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5424ec | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5424f0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5424f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5424f0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5424f0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5424f4 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5424fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000037f, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5424fc | 28 |
| expr_57 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5424fc | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x100001be, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5424fc | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5424fc | 31 |
| expr_63 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5424fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001da, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5424fc | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000283, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x5424fc | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x542500 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x542500 | 36 |
| expr_73 | ExprNode | None (ram, 0x54261c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x542504 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x542508 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x54250c | 39 |
| expr_79 | ExprNode | None (ram, 0x542538, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x542510 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x542510 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x720, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x542514 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x542518 | 43 |
| expr_87 | ExprNode | None (ram, 0x54261c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x542520 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x542524 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x542524 | 46 |
| expr_93 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x542524 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x540, 8) | — | — |
| stmt_96 | StmtNode | load | 0x542528 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x542528 | 49 |
| expr_99 | ExprNode | (unique, 0x10000115, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x54252c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54252c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x542530 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x542530 | 53 |
| expr_107 | ExprNode | None (ram, 0x54261c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | call | 0x54253c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x542540 | 55 |
| expr_111 | ExprNode | None (ram, 0x54255c, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x542544 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x63c, 8) | — | — |
| stmt_114 | StmtNode | call | 0x54254c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x542558 | 58 |
| expr_117 | ExprNode | None (ram, 0x542564, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x542558 | 59 |
| expr_119 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x542558 | 60 |
| expr_121 | ExprNode | (unique, 0x10000377, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x542560 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x720, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x542560 | 62 |
| expr_125 | ExprNode | (unique, 0x1000037b, 4) (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x542564 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x542564 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x1000036f, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x542564 | 65 |
| expr_131 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000377, 4), (unique, 0x1000037b, 4) | — | — |
| stmt_132 | StmtNode | call | 0x542568 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54256c | 67 |
| expr_135 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (unique, 0x10000054, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x542570 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x542570 | 69 |
| expr_139 | ExprNode | None (ram, 0x54261c, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x542574 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x542574 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x542574 | 72 |
| expr_145 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x542574 | 73 |
| expr_147 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x542574 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | load | 0x542578 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x542578 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x542578 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x542578 | 78 |
| expr_157 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x542578 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54257c | 80 |
| expr_161 | ExprNode | (unique, 0x1000014d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54257c | 81 |
| expr_163 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54257c | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54257c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x542580 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x542584 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x542588 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x54258c | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x54258c | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000035f, 8), (unique, 0x10000367, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54258c | 89 |
| expr_179 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54258c | 90 |
| expr_181 | ExprNode | (unique, 0x10000367, 8) (unique, 0x10000387, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54258c | 91 |
| expr_183 | ExprNode | (unique, 0x10000387, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x542590 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x542594 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x542594 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000034f, 8), (unique, 0x10000357, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x542594 | 95 |
| expr_191 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x542594 | 96 |
| expr_193 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000038f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x542594 | 97 |
| expr_195 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x542598 | 98 |
| expr_197 | ExprNode | (unique, 0x10000317, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x542598 | 99 |
| expr_199 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x542598 | 100 |
| expr_201 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000031f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x542598 | 101 |
| expr_203 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x542598 | 102 |
| expr_205 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x542598 | 103 |
| expr_207 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x542598 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_210 | StmtNode | load | 0x542598 | 105 |
| expr_211 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_212 | StmtNode | load | 0x54259c | 106 |
| expr_213 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54259c | 107 |
| expr_215 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54259c | 108 |
| expr_217 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54259c | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54259c | 110 |
| expr_221 | ExprNode | (unique, 0x10000397, 8) (unique, 0xcb00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5425a0 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5425a0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5425a0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5425a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5425a4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5425a4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000195, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5425a4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5425a4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5425a8 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x1000039f, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5425a8 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (unique, 0x100003ab, 4), (register, 0x5064, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5425a8 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5425a8 | 122 |
| expr_245 | ExprNode | (register, 0x5064, 4) (unique, 0x10000347, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5425a8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100003a3, 8), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5425a8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000039f, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5425a8 | 125 |
| expr_251 | ExprNode | (unique, 0x100003a3, 8) (register, 0x5060, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5425a8 | 126 |
| expr_253 | ExprNode | (unique, 0x100003ab, 4) (register, 0x5024, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5425ac | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5425ac | 128 |
| expr_257 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5425b0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5425b4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5425b4 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5425bc | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5425c0 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5425c4 | 134 |
| expr_269 | ExprNode | None (ram, 0x54261c, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x5425c8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5425c8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5425c8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5425d0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5425d0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x5425d4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5425d4 | 141 |
| expr_283 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5425d4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (unique, 0x100003af, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5425e8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0xc8, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x5425e8 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5425e8 | 145 |
| expr_291 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | store | 0x5425ec | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5425ec | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_296 | StmtNode | call | 0x5425f0 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x5418a8, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_298 | StmtNode | branch | 0x5425f4 | 149 |
| expr_299 | ExprNode | None (ram, 0x542608, 1), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5425f8 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x542608 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x542608 | 152 |
| expr_305 | ExprNode | None (ram, 0x54261c, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | load | 0x54260c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x54260c | 154 |
| expr_309 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x542614 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x542614 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x542618 | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x542620 | 158 |
| expr_317 | ExprNode | (unique, 0x100001bd, 1) (register, 0x40d0, 8), (const, 0xf, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x542620 | 159 |
| expr_319 | ExprNode | None (ram, 0x542640, 1), (unique, 0x100001bd, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x542620 | 160 |
| expr_321 | ExprNode | (unique, 0x100001be, 4) (unique, 0x22f00, 4), (register, 0x40c8, 4), (registe... | — | — |
| stmt_322 | StmtNode | assignment | 0x542628 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x54262c | 162 |
| expr_325 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001be, 4), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x54262c | 163 |
| expr_327 | ExprNode | None (ram, 0x5424fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x54263c | 164 |
| expr_329 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x542640 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x542640 | 166 |
| expr_333 | ExprNode | (register, 0x40c8, 4) (unique, 0x100001be, 4), (register, 0x40c8, 4), (unique... | — | — |
| stmt_334 | StmtNode | return | 0x542664 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x542664 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x542664 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | return | 0x542664 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5424ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5424ac | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5424ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0xd, 8) | inferred |
| 3 | 0x5424b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5424b4 | if ((unique, 0x31500, 1)) goto (ram, 0x542634, 1) |  | (ram, 0x542634, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5424b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5424b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 7 | 0x5424bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5424bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x170, 8) | inferred |
| 9 | 0x5424c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5424c0 | if ((unique, 0x31500, 1)) goto (ram, 0x542634, 1) |  | (ram, 0x542634, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5424c4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5424c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 13 | 0x5424c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x63c, 8) | inferred |
| 14 | 0x5424d0 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 15 | 0x5424dc | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 16 | 0x5424dc | if ((unique, 0x2400, 1)) goto (ram, 0x54263c, 1) |  | (ram, 0x54263c, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x5424e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5424e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 19 | 0x5424e4 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x5424e8 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x5424ec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 22 | 0x5424f0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5424f0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5424f0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5424f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5424f4 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 27 | 0x5424fc | (unique, 0x1000037f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000037f, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x5424fc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x5424fc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x100001be, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x100001be, 4) | inferred |
| 30 | 0x5424fc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 31 | 0x5424fc | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5424fc | (unique, 0x10000283, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x10, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001da, 8), (const, 0x10, 8) | inferred |
| 33 | 0x5424fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000283, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000283, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5424fc | (register, 0x40b0, 8) = cast((unique, 0x1000037f, 8)) | (register, 0x40b0, 8) | (unique, 0x1000037f, 8) | inferred |
| 35 | 0x542500 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x542500 | if ((unique, 0x31600, 1)) goto (ram, 0x54261c, 1) |  | (ram, 0x54261c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x542504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x542508 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 39 | 0x54250c | if ((register, 0x108, 1)) goto (ram, 0x542538, 1) |  | (ram, 0x542538, 1), (register, 0x108, 1) | inferred |
| 40 | 0x542510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x542510 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x720, 8) | inferred |
| 42 | 0x542514 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 43 | 0x542518 | if ((register, 0x108, 1)) goto (ram, 0x54261c, 1) |  | (ram, 0x54261c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x542520 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 45 | 0x542524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x542524 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x542524 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x540, 8) | inferred |
| 48 | 0x542528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 49 | 0x542528 | (unique, 0x10000115, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54252c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x54252c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x542530 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x542530 | if ((unique, 0x31300, 1)) goto (ram, 0x54261c, 1) |  | (ram, 0x54261c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x54253c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x542540 | if ((register, 0x4000, 1)) goto (ram, 0x54255c, 1) |  | (ram, 0x54255c, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x542544 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x63c, 8) | inferred |
| 57 | 0x54254c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 58 | 0x542558 | branch((ram, 0x542564, 1)) |  | (ram, 0x542564, 1) | inferred |
| 59 | 0x542558 | (unique, 0x1000036f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036f, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x542558 | (unique, 0x10000377, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000377, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x542560 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x720, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x720, 8) | inferred |
| 62 | 0x542560 | (unique, 0x1000037b, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000037b, 4) | (register, 0x4000, 4) | inferred |
| 63 | 0x542564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 64 | 0x542564 | (register, 0x4040, 8) = phi((unique, 0x1000036f, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x1000036f, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x542564 | (unique, 0x10000054, 4) = phi((unique, 0x10000377, 4), (unique, 0x1000037b, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000377, 4), (unique, 0x1000037b, 4) | inferred |
| 66 | 0x542568 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 67 | 0x54256c | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (unique, 0x10000054, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (unique, 0x10000054, 4) | inferred |
| 68 | 0x542570 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 69 | 0x542570 | if ((unique, 0x31500, 1)) goto (ram, 0x54261c, 1) |  | (ram, 0x54261c, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x542574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x542574 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x542574 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x542574 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 74 | 0x542574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x18, 8) | inferred |
| 75 | 0x542578 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x542578 | (unique, 0x1000013d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x542578 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x542578 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x542578 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x18, 8) | inferred |
| 80 | 0x54257c | (unique, 0x1000014d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x54257c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54257c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x54257c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 84 | 0x542580 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 85 | 0x542584 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x542588 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 87 | 0x54258c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x54258c | (unique, 0x3b500, 8) = phi((unique, 0x1000035f, 8), (unique, 0x10000367, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000035f, 8), (unique, 0x10000367, 8) | inferred |
| 89 | 0x54258c | (unique, 0x1000035f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000035f, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x54258c | (unique, 0x10000367, 8) = copy((unique, 0x10000387, 8)) | (unique, 0x10000367, 8) | (unique, 0x10000387, 8) | inferred |
| 91 | 0x54258c | (unique, 0x10000387, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000387, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x542590 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x542594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x542594 | (unique, 0x3b500, 8) = phi((unique, 0x1000034f, 8), (unique, 0x10000357, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000034f, 8), (unique, 0x10000357, 8) | inferred |
| 95 | 0x542594 | (unique, 0x1000034f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000034f, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x542594 | (unique, 0x10000357, 8) = copy((unique, 0x1000038f, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000038f, 8) | inferred |
| 97 | 0x542594 | (unique, 0x1000038f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038f, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x542598 | (unique, 0x10000317, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x542598 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 100 | 0x542598 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x4, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x4, 8) | inferred |
| 101 | 0x542598 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x542598 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 103 | 0x542598 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x8, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x8, 8) | inferred |
| 104 | 0x542598 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 105 | 0x542598 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 106 | 0x54259c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 107 | 0x54259c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x54259c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 109 | 0x54259c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 110 | 0x54259c | (unique, 0x10000397, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000397, 8) | (unique, 0xcb00, 8) | inferred |
| 111 | 0x5425a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 112 | 0x5425a0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5425a0 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5425a0 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5425a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 116 | 0x5425a4 | (unique, 0x10000195, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5425a4 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5425a4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5425a8 | (register, 0x5020, 4) = float_sub((unique, 0x1000039f, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000039f, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x5425a8 | (register, 0x5024, 4) = float_sub((unique, 0x100003ab, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100003ab, 4), (register, 0x5064, 4) | inferred |
| 121 | 0x5425a8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 122 | 0x5425a8 | (register, 0x5064, 4) = subpiece((unique, 0x10000347, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000347, 8), (const, 0x0, 4) | inferred |
| 123 | 0x5425a8 | (unique, 0x10000347, 8) = int_right((unique, 0x100003a3, 8), (const, 0x20, 4)) | (unique, 0x10000347, 8) | (unique, 0x100003a3, 8), (const, 0x20, 4) | inferred |
| 124 | 0x5425a8 | (unique, 0x1000039f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000039f, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x5425a8 | (unique, 0x100003a3, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003a3, 8) | (register, 0x5060, 8) | inferred |
| 126 | 0x5425a8 | (unique, 0x100003ab, 4) = cast((register, 0x5024, 4)) | (unique, 0x100003ab, 4) | (register, 0x5024, 4) | inferred |
| 127 | 0x5425ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x5425ac | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 129 | 0x5425b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x5425b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x5425b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x5425bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 133 | 0x5425c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x5425c4 | if ((register, 0x100, 1)) goto (ram, 0x54261c, 1) |  | (ram, 0x54261c, 1), (register, 0x100, 1) | inferred |
| 135 | 0x5425c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 136 | 0x5425c8 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5425c8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5425d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5425d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5425d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x5425d4 | (unique, 0x100003af, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003af, 8) | (register, 0x4000, 4) | inferred |
| 142 | 0x5425d4 | (register, 0x4000, 8) = cast((unique, 0x100003af, 8)) | (register, 0x4000, 8) | (unique, 0x100003af, 8) | inferred |
| 143 | 0x5425e8 | *((unique, 0x100003b7, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0xc8, 2) | exact |
| 144 | 0x5425e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 145 | 0x5425e8 | (unique, 0x100003b7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003b7, 8) | (unique, 0xbe00, 8) | inferred |
| 146 | 0x5425ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 147 | 0x5425ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 148 | 0x5425f0 | (register, 0x4000, 1) = (ram, 0x5418a8, 8)((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5418a8, 8), (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x5425f4 | if ((register, 0x4000, 1)) goto (ram, 0x542608, 1) |  | (ram, 0x542608, 1), (register, 0x4000, 1) | inferred |
| 150 | 0x5425f8 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 151 | 0x542608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x542608 | if ((unique, 0x31600, 1)) goto (ram, 0x54261c, 1) |  | (ram, 0x54261c, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x54260c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 154 | 0x54260c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x542614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x542614 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 157 | 0x542618 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x542620 | (unique, 0x100001bd, 1) = int_sless((register, 0x40d0, 8), (const, 0xf, 8)) | (unique, 0x100001bd, 1) | (register, 0x40d0, 8), (const, 0xf, 8) | inferred |
| 159 | 0x542620 | if ((unique, 0x100001bd, 1)) goto (ram, 0x542640, 1) |  | (ram, 0x542640, 1), (unique, 0x100001bd, 1) | inferred |
| 160 | 0x542620 | (unique, 0x100001be, 4) = phi((unique, 0x22f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (unique, 0x100001be, 4) | (unique, 0x22f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4),... | inferred |
| 161 | 0x542628 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 162 | 0x54262c | (unique, 0x2400, 1) = int_sless((unique, 0x100001be, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x100001be, 4), (unique, 0x48f00, 4) | inferred |
| 163 | 0x54262c | if ((unique, 0x2400, 1)) goto (ram, 0x5424fc, 1) |  | (ram, 0x5424fc, 1), (unique, 0x2400, 1) | inferred |
| 164 | 0x54263c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x542640 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 166 | 0x542640 | (register, 0x40c8, 4) = phi((unique, 0x100001be, 4), (register, 0x40c8, 4), (unique, 0x100001be, 4)) | (register, 0x40c8, 4) | (unique, 0x100001be, 4), (register, 0x40c8, 4), (unique, 0x100001be... | inferred |
| 167 | 0x542664 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 168 | 0x542664 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x542664 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 170 | 0x542664 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x542488\n0x5424b4"]
    BB1["Block 1\n0x5424b8\n0x5424c0"]
    BB2["Block 2\n0x5424c4\n0x5424dc"]
    BB3["Block 3\n0x54263c\n0x54263c"]
    BB4["Block 4\n0x5424e0\n0x5424f8"]
    BB5["Block 5\n0x5424fc\n0x542500"]
    BB6["Block 6\n0x542504\n0x54250c"]
    BB7["Block 7\n0x542538\n0x542540"]
    BB8["Block 8\n0x54255c\n0x542560"]
    BB9["Block 9\n0x542544\n0x542558"]
    BB10["Block 10\n0x542564\n0x542570"]
    BB11["Block 11\n0x542510\n0x542518"]
    BB12["Block 12\n0x54251c\n0x542530"]
    BB13["Block 13\n0x542574\n0x54258c"]
    BB14["Block 14\n0x54258c\n0x54258c"]
    BB15["Block 15\n0x54258c\n0x542594"]
    BB16["Block 16\n0x542594\n0x542594"]
    BB17["Block 17\n0x542594\n0x5425c4"]
    BB18["Block 18\n0x5425c8\n0x5425f4"]
    BB19["Block 19\n0x542608\n0x542608"]
    BB20["Block 20\n0x54260c\n0x542618"]
    BB21["Block 21\n0x5425f8\n0x542600"]
    BB22["Block 22\n0x542620\n0x542620"]
    BB23["Block 23\n0x542624\n0x54262c"]
    BB24["Block 24\n0x542640\n0x542664"]
    BB25["Block 25\n0x542634\n0x542664"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB24
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542488 | 0x5424b4 | 0 | 2 |
| 1 | 0x5424b8 | 0x5424c0 | 1 | 2 |
| 2 | 0x5424c4 | 0x5424dc | 1 | 2 |
| 3 | 0x54263c | 0x54263c | 1 | 1 |
| 4 | 0x5424e0 | 0x5424f8 | 1 | 1 |
| 5 | 0x5424fc | 0x542500 | 2 | 2 |
| 6 | 0x542504 | 0x54250c | 1 | 2 |
| 7 | 0x542538 | 0x542540 | 1 | 2 |
| 8 | 0x54255c | 0x542560 | 1 | 1 |
| 9 | 0x542544 | 0x542558 | 1 | 1 |
| 10 | 0x542564 | 0x542570 | 2 | 2 |
| 11 | 0x542510 | 0x542518 | 1 | 2 |
| 12 | 0x54251c | 0x542530 | 1 | 2 |
| 13 | 0x542574 | 0x54258c | 2 | 2 |
| 14 | 0x54258c | 0x54258c | 1 | 1 |
| 15 | 0x54258c | 0x542594 | 2 | 2 |
| 16 | 0x542594 | 0x542594 | 1 | 1 |
| 17 | 0x542594 | 0x5425c4 | 2 | 2 |
| 18 | 0x5425c8 | 0x5425f4 | 1 | 2 |
| 19 | 0x542608 | 0x542608 | 1 | 2 |
| 20 | 0x54260c | 0x542618 | 1 | 1 |
| 21 | 0x5425f8 | 0x542600 | 1 | 1 |
| 22 | 0x542620 | 0x542620 | 8 | 2 |
| 23 | 0x542624 | 0x54262c | 1 | 2 |
| 24 | 0x542640 | 0x542664 | 3 | 0 |
| 25 | 0x542634 | 0x542664 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x542488\n0x5424b7"]
    BB1["Block 1\n0x5424b8\n0x5424c3"]
    BB2["Block 2\n0x5424c4\n0x5424df"]
    BB3["Block 3\n0x5424e0\n0x5424fb"]
    BB4["Block 4\n0x5424fc\n0x542503"]
    BB5["Block 5\n0x542504\n0x54250f"]
    BB6["Block 6\n0x542510\n0x54251b"]
    BB7["Block 7\n0x54251c\n0x542533"]
    BB8["Block 8\n0x542534\n0x542537"]
    BB9["Block 9\n0x542538\n0x542543"]
    BB10["Block 10\n0x542544\n0x54255b"]
    BB11["Block 11\n0x54255c\n0x542563"]
    BB12["Block 12\n0x542564\n0x542573"]
    BB13["Block 13\n0x542574\n0x5425c7"]
    BB14["Block 14\n0x5425c8\n0x5425f7"]
    BB15["Block 15\n0x5425f8\n0x542603"]
    BB16["Block 16\n0x542604\n0x542607"]
    BB17["Block 17\n0x542608\n0x54260b"]
    BB18["Block 18\n0x54260c\n0x54261b"]
    BB19["Block 19\n0x54261c\n0x542623"]
    BB20["Block 20\n0x542624\n0x54262f"]
    BB21["Block 21\n0x542630\n0x542633"]
    BB22["Block 22\n0x542634\n0x54263b"]
    BB23["Block 23\n0x54263c\n0x54263f"]
    BB24["Block 24\n0x542640\n0x542647"]
    BB25["Block 25\n0x542648\n0x542667"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542488 | 0x5424b7 | 12 |
| 1 | 0x5424b8 | 0x5424c3 | 3 |
| 2 | 0x5424c4 | 0x5424df | 7 |
| 3 | 0x5424e0 | 0x5424fb | 7 |
| 4 | 0x5424fc | 0x542503 | 2 |
| 5 | 0x542504 | 0x54250f | 3 |
| 6 | 0x542510 | 0x54251b | 3 |
| 7 | 0x54251c | 0x542533 | 6 |
| 8 | 0x542534 | 0x542537 | 1 |
| 9 | 0x542538 | 0x542543 | 3 |
| 10 | 0x542544 | 0x54255b | 6 |
| 11 | 0x54255c | 0x542563 | 2 |
| 12 | 0x542564 | 0x542573 | 4 |
| 13 | 0x542574 | 0x5425c7 | 21 |
| 14 | 0x5425c8 | 0x5425f7 | 12 |
| 15 | 0x5425f8 | 0x542603 | 3 |
| 16 | 0x542604 | 0x542607 | 1 |
| 17 | 0x542608 | 0x54260b | 1 |
| 18 | 0x54260c | 0x54261b | 4 |
| 19 | 0x54261c | 0x542623 | 2 |
| 20 | 0x542624 | 0x54262f | 3 |
| 21 | 0x542630 | 0x542633 | 1 |
| 22 | 0x542634 | 0x54263b | 2 |
| 23 | 0x54263c | 0x54263f | 1 |
| 24 | 0x542640 | 0x542647 | 2 |
| 25 | 0x542648 | 0x542667 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 6 | 13 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 22 | 23 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x5418a8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InformRespectedFriends["InformRespectedFriends"]
    InformRespectedFriends_caller["InformRespectedFriends"]
    InformRespectedFriends_caller --> InformRespectedFriends
    GetAcquaintances_callee["GetAcquaintances"]
    InformRespectedFriends -->|"call"| GetAcquaintances_callee
    FindPlayerPed_callee["FindPlayerPed"]
    InformRespectedFriends -->|"call"| FindPlayerPed_callee
    IsPlayer_callee["IsPlayer"]
    InformRespectedFriends -->|"call"| IsPlayer_callee
    GetAcquaintances_callee["GetAcquaintances"]
    InformRespectedFriends -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    InformRespectedFriends -->|"call"| GetPedFlag_callee
    None_callee[""]
    InformRespectedFriends --->|"indirect"| None_callee
    Add_callee["Add"]
    InformRespectedFriends -->|"call"| Add_callee
    None_callee[""]
    InformRespectedFriends --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x329dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x5424d0` | No | Yes | GetAcquaintances |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x542520` | No | Yes | FindPlayerPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x54253c` | No | Yes | IsPlayer |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x54254c` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x542568` | No | Yes | GetPedFlag |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5425d4` | Yes | No |  |
| `Add` | `CInformFriendsEventQueue` | `0x5418a8` | `0x5425f0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542618` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f90` | — | — | DATA | No | Yes |
| `0x329dcc` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x874120` | — | — | INDIRECTION | No | Yes |
| `0x8beb18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | WRITE | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
