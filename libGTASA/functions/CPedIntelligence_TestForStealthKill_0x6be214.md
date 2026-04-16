# Function: `TestForStealthKill`

> **Qualified Name:** `CPedIntelligence::TestForStealthKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be214` |
| **Signature** | `bool TestForStealthKill(CPedIntelligence * this, CPed * pTargetPed, bool bAboutToDoKill)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x6be214` .. `0x6be483` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5065
DWARF DIE: de9a07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TestForStealthKill(CPedIntelligence * this, CPed * pTargetPed, bool bAboutToDoKill)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be214
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool TestForStealthKill(CPedIntelligence * this, CPed * pTargetPed, bool bAboutToDoKill)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5065
   DWARF DIE: de9a07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TestForStealthKill(CPedIntelligence * this, CPed * pTargetPed,
   bool bAboutToDoKill) */

bool __thiscall
CPedIntelligence::TestForStealthKill(CPedIntelligence *this,CPed *pTargetPed,bool bAboutToDoKill)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint uVar3;
  uint32 uVar4;
  uint32 uVar5;
  CTask *pCVar6;
  CEvent *pCVar7;
  CPedGroup *pCVar8;
  CEventGroupEvent *pCVar9;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector vecHeadPos@[???]
                       Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CVector vecDelta@[???] */
  if (((pTargetPed->m_nPedFlags).field_0x1 & 1) == 0) {
    local_40.x = 0.0;
    local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40.z = 0.0;
    CPed::GetBonePosition(pTargetPed,&local_40,5,false);
    if (((byte)(pTargetPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0) {
      return false;
    }
    if (1.0 <= pTargetPed->m_nHealth) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
      fVar12 = (pCVar1->m_translate).super_RwV3d.z;
      if (local_40.z < fVar12) {
        return false;
      }
      if (bAboutToDoKill) {
        return true;
      }
      if ((int)pTargetPed->m_eMoveState < 6) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar13 = (pCVar1->m_translate).super_RwV3d.x;
        uVar15 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        uVar17 = (pCVar1->m_translate).super_RwV3d.x;
        uVar19 = (pCVar1->m_translate).super_RwV3d.y;
        fVar14 = (float)uVar13 - (float)uVar17;
        fVar16 = (float)uVar15 - (float)uVar19;
        fVar12 = fVar12 - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        if (((fVar14 * fVar14 + fVar16 * fVar16 + fVar12 * fVar12 <=
              STEALTH_KILL_RANGE * STEALTH_KILL_RANGE) &&
            (uVar18 = pCVar10->xy, uVar20 = pCVar10->yy,
            0.0 < fVar14 * (float)uVar18 + fVar16 * (float)uVar20 + pCVar10->zy * fVar12)) &&
           ((pCVar6 = CTaskManager::GetActiveTask(&pTargetPed->m_pPedIntelligence->m_taskManager),
            pCVar6 == (CTask *)0x0 ||
            ((iVar2 = (*pCVar6->_vptr_CTask[5])(pCVar6), iVar2 != 1000 ||
             ((CPed *)pCVar6[2]._vptr_CTask != this->m_pPed)))))) {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
          pCVar7 = CEventHandlerHistory::GetCurrentEvent
                             (&(pTargetPed->m_pPedIntelligence->m_eventHandler).m_history);
          if (pCVar7 != (CEvent *)0x0) {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
            pCVar7 = CEventHandlerHistory::GetCurrentEvent
                               (&(pTargetPed->m_pPedIntelligence->m_eventHandler).m_history);
            uVar3 = (*pCVar7->_vptr_CEvent[0xb])();
            if ((CPed *)(ulong)uVar3 == this->m_pPed) {
                    /* Begin: lexical_block_14
                       Unresolved local var: int32 nAcquaintanceBitField@[???] */
              uVar4 = CAcquaintance::GetAcquaintances(&pTargetPed->m_acquaintances,4);
              uVar5 = CPedType::GetPedFlag(this->m_pPed->m_nPedType);
              if ((uVar5 & uVar4) != 0) {
                return false;
              }
              uVar4 = CAcquaintance::GetAcquaintances(&pTargetPed->m_acquaintances,3);
              uVar5 = CPedType::GetPedFlag(this->m_pPed->m_nPedType);
              if ((uVar5 & uVar4) != 0) {
                return false;
              }
            }
          }
          pCVar8 = CPedGroups::GetPedsGroup(pTargetPed);
          if (((pCVar8 == (CPedGroup *)0x0) ||
              (pCVar9 = (pCVar8->m_intelligence).m_pCurrentEvent, pCVar9 == (CEventGroupEvent *)0x0)
              ) || (uVar3 = (*(pCVar9->super_CEvent)._vptr_CEvent[0xb])(),
                   (CPed *)(ulong)uVar3 != this->m_pPed)) {
            return true;
          }
                    /* Begin: lexical_block_16
                       Unresolved local var: int32 nAcquaintanceBitField@[???] */
          uVar4 = CAcquaintance::GetAcquaintances(&pTargetPed->m_acquaintances,4);
          uVar5 = CPedType::GetPedFlag(this->m_pPed->m_nPedType);
          if ((uVar5 & uVar4) == 0) {
            uVar4 = CAcquaintance::GetAcquaintances(&pTargetPed->m_acquaintances,3);
            uVar5 = CPedType::GetPedFlag(this->m_pPed->m_nPedType);
            if ((uVar5 & uVar4) == 0) {
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be214` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6be22c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6be22c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6be22c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6be238` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6be238` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6be238` | **INT_AND** | `(unique, 0x100000ea, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6be250` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 8 | `0x6be250` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x6be250` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x6be254` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x6be258` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 12 | `0x6be258` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6be258` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6be258` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6be25c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6be25c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6be25c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6be264` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x6be264` | **CBRANCH** | `` | `(ram, 0x6be470, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6be264` | **INT_RIGHT** | `(unique, 0x100000eb, 1)` | `(unique, 0x10000475, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x6be264` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x6be264` | **CAST** | `(unique, 0x10000475, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x6be268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6be268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6be270` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 26 | `0x6be274` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6be278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6be278` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6be278` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6be278` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6be278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6be27c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6be27c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6be27c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6be27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6be284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6be288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6be28c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6be28c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000465, 8), (unique, 0x1000046d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6be28c` | **COPY** | `(unique, 0x10000465, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x6be28c` | **COPY** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000476, 8)` | Direct copy/assignment of a value |
| 42 | `0x6be28c` | **CAST** | `(unique, 0x10000476, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x6be290` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6be290` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6be290` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6be290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6be294` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x6be29c` | **CBRANCH** | `` | `(ram, 0x6be470, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6be2a0` | **CBRANCH** | `` | `(ram, 0x6be470, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6be2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6be2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6be2ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000047e, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 53 | `0x6be2ac` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6be2ac` | **CAST** | `(unique, 0x1000047e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x6be2b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 56 | `0x6be2b0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6be2b4` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6be2b4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6be2b4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6be2b4` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6be2b4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6be2b4` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6be2b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 64 | `0x6be2b4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8)` | Load value from memory address |
| 65 | `0x6be2b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6be2b8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6be2b8` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6be2b8` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6be2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000313, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6be2bc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6be2bc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6be2bc` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6be2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6be2c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6be2c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6be2c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6be2c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000455, 8), (unique, 0x1000045d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6be2c8` | **COPY** | `(unique, 0x10000455, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6be2c8` | **COPY** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000482, 8)` | Direct copy/assignment of a value |
| 80 | `0x6be2c8` | **CAST** | `(unique, 0x10000482, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x6be2cc` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6be2cc` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6be2cc` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6be2cc` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6be2cc` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6be2cc` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6be2cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 88 | `0x6be2cc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 89 | `0x6be2d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x6be2d0` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6be2d0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6be2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6be2dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000048e, 4)` | Floating-point subtraction |
| 94 | `0x6be2dc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000492, 4), (unique, 0x10000496, 4)` | Floating-point subtraction |
| 95 | `0x6be2dc` | **CAST** | `(unique, 0x1000048a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 96 | `0x6be2dc` | **CAST** | `(unique, 0x1000048e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 97 | `0x6be2dc` | **CAST** | `(unique, 0x10000492, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 98 | `0x6be2dc` | **CAST** | `(unique, 0x10000496, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 99 | `0x6be2e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 100 | `0x6be2e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 101 | `0x6be2e4` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 102 | `0x6be2ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 103 | `0x6be2f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x6be2f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x6be2f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)` | Floating-point multiplication |
| 106 | `0x6be2fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 107 | `0x6be2fc` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6be300` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6be300` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6be300` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 111 | `0x6be300` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 112 | `0x6be304` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x6be304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6be308` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000049a, 4)` | Floating-point multiplication |
| 115 | `0x6be308` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000049e, 4)` | Floating-point multiplication |
| 116 | `0x6be308` | **CAST** | `(unique, 0x1000049a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 117 | `0x6be308` | **CAST** | `(unique, 0x1000049e, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 118 | `0x6be30c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 119 | `0x6be310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x6be310` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x6be318` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 122 | `0x6be318` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6be31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6be31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6be320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6be324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x6be324` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6be324` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6be324` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6be32c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x6be32c` | **CBRANCH** | `` | `(ram, 0x6be358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6be330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 133 | `0x6be330` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6be338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6be338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6be33c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x6be33c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6be33c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6be33c` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6be340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 141 | `0x6be344` | **CBRANCH** | `` | `(ram, 0x6be358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6be348` | **LOAD** | `(unique, 0x100004a2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 143 | `0x6be348` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6be348` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6be348` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004a2, 8)` | Type cast without changing bit representation |
| 146 | `0x6be34c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 147 | `0x6be34c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6be350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 149 | `0x6be354` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6be358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6be358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6be358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6be358` | **MULTIEQUAL** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6be358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6be35c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6be35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6be360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x6be360` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6be360` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6be360` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6be364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6be364` | **CBRANCH** | `` | `(ram, 0x6be38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6be368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6be368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6be36c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6be36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6be370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 168 | `0x6be370` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6be370` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6be370` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6be374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 172 | `0x6be374` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6be378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x6be378` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6be37c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 176 | `0x6be37c` | **INT_ZEXT** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x6be37c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6be37c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6be37c` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6be37c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 181 | `0x6be380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 182 | `0x6be380` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6be384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 184 | `0x6be388` | **CBRANCH** | `` | `(ram, 0x6be3c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6be38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6be38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6be38c` | **MULTIEQUAL** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6be390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 189 | `0x6be390` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6be390` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6be390` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6be394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x6be394` | **CBRANCH** | `` | `(ram, 0x6be3b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6be398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x6be398` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6be398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6be39c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x6be39c` | **CBRANCH** | `` | `(ram, 0x6be3b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6be3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 200 | `0x6be3a0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6be3a0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6be3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x6be3a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6be3a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 205 | `0x6be3a8` | **INT_ZEXT** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x6be3a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6be3a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6be3a8` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6be3a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004b2, 8)` | Type cast without changing bit representation |
| 210 | `0x6be3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 211 | `0x6be3ac` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6be3b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 213 | `0x6be3b4` | **CBRANCH** | `` | `(ram, 0x6be418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6be3b8` | **MULTIEQUAL** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6be3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6be3cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 217 | `0x6be3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6be3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6be3cc` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6be3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 221 | `0x6be3d0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6be3d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x6be3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6be3e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 225 | `0x6be3e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6be3e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6be3e0` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6be3e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 229 | `0x6be3e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x6be3e8` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6be3f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 232 | `0x6be3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6be3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6be3f4` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6be3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 236 | `0x6be3f8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6be400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x6be400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6be408` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 240 | `0x6be408` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6be408` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6be408` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6be40c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 244 | `0x6be410` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x6be410` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x6be418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6be424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 248 | `0x6be424` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6be424` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6be424` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6be428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 252 | `0x6be428` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6be430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x6be430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6be438` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 256 | `0x6be438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6be438` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6be438` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6be43c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 260 | `0x6be440` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x6be440` | **CBRANCH** | `` | `(ram, 0x6be46c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6be44c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 263 | `0x6be44c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6be44c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6be44c` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6be450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 267 | `0x6be450` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6be458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x6be458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6be460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 271 | `0x6be460` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6be460` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6be460` | **INDIRECT** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6be464` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 275 | `0x6be468` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x6be468` | **CBRANCH** | `` | `(ram, 0x6be3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6be46c` | **MULTIEQUAL** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6be470` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 279 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 280 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 281 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 282 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 283 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 284 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 285 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 286 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 287 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 288 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 289 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 290 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 291 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 292 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 293 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 294 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 296 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 297 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 298 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 299 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 300 | `0x6be480` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 301 | `0x6be480` | **COPY** | `(ram, 0x98c2b4, 4)` | `(ram, 0x98c2b4, 4)` | Direct copy/assignment of a value |
| 302 | `0x6be480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1930 | 1961 | 31 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 56 | 1959 | 1903 |
| uVar3 | (register, 0x4000, 4) | ? | — | 389 | 941 | 552 |
| uVar3 | (register, 0x4000, 4) | ? | — | 417 | 943 | 526 |
| iVar2 | (register, 0x4000, 4) | ? | — | 332 | 338 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 691 | 2035 | 1344 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 688 | 2044 | 1356 |
| pCVar1 | (unique, 0x10000455, 8) | ? | — | 688 | 2055 | 1367 |
| pCVar1 | (unique, 0x1000045d, 8) | ? | — | 688 | 2056 | 1368 |
| pCVar1 | (unique, 0x10000465, 8) | ? | — | 691 | 2057 | 1366 |
| pCVar1 | (unique, 0x1000046d, 8) | ? | — | 691 | 2058 | 1367 |
| bAboutToDoKill | (register, 0x4010, 1) | ? | — | 154 | 154 | 0 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 369 | 370 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 382 | 1949 | 1567 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 321 | 1938 | 1617 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1685 | 2029 | 344 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1685 | 1686 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1686 | 1705 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1687 | 1705 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1688 | 1705 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1688 | 1703 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1689 | 1690 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1690 | 1703 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1695 | 1703 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1695 | 1696 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1696 | 1697 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1691 | 1692 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1692 | 1693 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1693 | 1694 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1694 | 1703 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1697 | 1698 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1698 | 1699 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1699 | 1700 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1700 | 1700 | 0 |
| uVar5 | (register, 0x4000, 4) | ? | — | 523 | 524 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 542 | 543 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 478 | 479 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 497 | 498 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 514 | 524 | 10 |
| uVar4 | (register, 0x4000, 4) | ? | — | 533 | 543 | 10 |
| uVar4 | (register, 0x4000, 4) | ? | — | 469 | 479 | 10 |
| uVar4 | (register, 0x4000, 4) | ? | — | 488 | 498 | 10 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 180 | 1977 | 1797 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 93 | 2051 | 1958 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 408 | 1954 | 1546 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 404 | 1951 | 1547 |
| uVar15 | (register, 0x5024, 4) | ? | — | 2040 | 2065 | 25 |
| fVar14 | (register, 0x5020, 4) | ? | — | 223 | 283 | 60 |
| uVar13 | (register, 0x5020, 4) | ? | — | 2039 | 2063 | 24 |
| fVar12 | (register, 0x5000, 4) | ? | — | 228 | 293 | 65 |
| fVar12 | (register, 0x5000, 4) | ? | — | 129 | 1620 | 1491 |
| uVar19 | (register, 0x5044, 4) | ? | — | 2049 | 2066 | 17 |
| uVar18 | (register, 0x5040, 4) | ? | — | 2053 | 2067 | 14 |
| uVar17 | (register, 0x5040, 4) | ? | — | 2048 | 2064 | 16 |
| fVar16 | (register, 0x5024, 4) | ? | — | 224 | 284 | 60 |
| uVar20 | (register, 0x5044, 4) | ? | — | 2054 | 2068 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| pTargetPed | CPed * | 1 |
| bAboutToDoKill | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6be28c | PTRSUB@0x6be290, PTRSUB@0x6be2b4, PTRSUB@0x6be2b4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6be2c8 | PTRSUB@0x6be2cc, PTRSUB@0x6be2cc, PTRSUB@0x6be2d0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6be358 | INDIRECT@0x6be360 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6be38c | INDIRECT@0x6be390 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 152

## Decompiler AST

Nodes: 639 | Edges: 638

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be214 | — |
| block_1 | BlockNode | B1 | 0x6be23c | — |
| block_2 | BlockNode | B2 | 0x6be470 | — |
| block_3 | BlockNode | B3 | 0x6be268 | — |
| block_4 | BlockNode | B4 | 0x6be278 | — |
| block_5 | BlockNode | B5 | 0x6be28c | — |
| block_6 | BlockNode | B6 | 0x6be28c | — |
| block_7 | BlockNode | B7 | 0x6be470 | — |
| block_8 | BlockNode | B8 | 0x6be2a0 | — |
| block_9 | BlockNode | B9 | 0x6be470 | — |
| block_10 | BlockNode | B10 | 0x6be2a4 | — |
| block_11 | BlockNode | B11 | 0x6be2b0 | — |
| block_12 | BlockNode | B12 | 0x6be2c8 | — |
| block_13 | BlockNode | B13 | 0x6be2c8 | — |
| block_14 | BlockNode | B14 | 0x6be300 | — |
| block_15 | BlockNode | B15 | 0x6be31c | — |
| block_16 | BlockNode | B16 | 0x6be330 | — |
| block_17 | BlockNode | B17 | 0x6be348 | — |
| block_18 | BlockNode | B18 | 0x6be358 | — |
| block_19 | BlockNode | B19 | 0x6be368 | — |
| block_20 | BlockNode | B20 | 0x6be3c0 | — |
| block_21 | BlockNode | B21 | 0x6be46c | — |
| block_22 | BlockNode | B22 | 0x6be3ec | — |
| block_23 | BlockNode | B23 | 0x6be46c | — |
| block_24 | BlockNode | B24 | 0x6be38c | — |
| block_25 | BlockNode | B25 | 0x6be398 | — |
| block_26 | BlockNode | B26 | 0x6be3a0 | — |
| block_27 | BlockNode | B27 | 0x6be3b8 | — |
| block_28 | BlockNode | B28 | 0x6be418 | — |
| block_29 | BlockNode | B29 | 0x6be444 | — |
| block_30 | BlockNode | B30 | 0x6be3b8 | — |
| block_31 | BlockNode | B31 | 0x6be46c | — |
| stmt_0 | StmtNode | assignment | 0x6be214 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6be22c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be22c | 2 |
| expr_5 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6be22c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6be238 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ea, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6be238 | 5 |
| expr_11 | ExprNode | None (ram, 0x6be46c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be238 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be250 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x6be250 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6be250 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be254 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6be258 | 11 |
| expr_23 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6be258 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be258 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be258 | 14 |
| expr_29 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6be25c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be25c | 16 |
| expr_33 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6be25c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6be264 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ec, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6be264 | 19 |
| expr_39 | ExprNode | None (ram, 0x6be470, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6be264 | 20 |
| expr_41 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x10000475, 1), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6be264 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x100000eb, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6be264 | 22 |
| expr_45 | ExprNode | (unique, 0x10000475, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6be268 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be268 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6be270 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6be274 | 26 |
| expr_53 | ExprNode | None (ram, 0x6be46c, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6be278 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6be278 | 28 |
| expr_57 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6be278 | 29 |
| expr_59 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6be278 | 30 |
| expr_61 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6be278 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6be27c | 32 |
| expr_65 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6be27c | 33 |
| expr_67 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6be27c | 34 |
| expr_69 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6be27c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6be284 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6be288 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6be28c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6be28c | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000465, 8), (unique, 0x1000046d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6be28c | 40 |
| expr_81 | ExprNode | (unique, 0x10000465, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6be28c | 41 |
| expr_83 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000476, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6be28c | 42 |
| expr_85 | ExprNode | (unique, 0x10000476, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6be290 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6be290 | 44 |
| expr_89 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6be290 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6be290 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6be294 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6be29c | 48 |
| expr_97 | ExprNode | None (ram, 0x6be470, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6be2a0 | 49 |
| expr_99 | ExprNode | None (ram, 0x6be470, 1), (register, 0x4010, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6be2a4 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6be2a4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6be2ac | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000047e, 4), (const, 0x6, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6be2ac | 53 |
| expr_107 | ExprNode | None (ram, 0x6be46c, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6be2ac | 54 |
| expr_109 | ExprNode | (unique, 0x1000047e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6be2b0 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6be2b0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6be2b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6be2b4 | 58 |
| expr_117 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6be2b4 | 59 |
| expr_119 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6be2b4 | 60 |
| expr_121 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6be2b4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6be2b4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6be2b4 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003f5, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6be2b4 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000040d, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6be2b8 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6be2b8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6be2b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6be2b8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6be2b8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000313, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6be2bc | 70 |
| expr_141 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6be2bc | 71 |
| expr_143 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6be2bc | 72 |
| expr_145 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6be2bc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034b, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6be2c0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6be2c4 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6be2c8 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6be2c8 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000455, 8), (unique, 0x1000045d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6be2c8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000455, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6be2c8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000482, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6be2c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000482, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6be2cc | 81 |
| expr_163 | ExprNode | (unique, 0x10000415, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6be2cc | 82 |
| expr_165 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6be2cc | 83 |
| expr_167 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6be2cc | 84 |
| expr_169 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6be2cc | 85 |
| expr_171 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6be2cc | 86 |
| expr_173 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6be2cc | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6be2cc | 88 |
| expr_177 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000043d, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6be2d0 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6be2d0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000373, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6be2d0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6be2d0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000383, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6be2dc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (unique, 0x1000048a, 4), (unique, 0x1000048e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6be2dc | 94 |
| expr_189 | ExprNode | (register, 0x5024, 4) (unique, 0x10000492, 4), (unique, 0x10000496, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6be2dc | 95 |
| expr_191 | ExprNode | (unique, 0x1000048a, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6be2dc | 96 |
| expr_193 | ExprNode | (unique, 0x1000048e, 4) (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6be2dc | 97 |
| expr_195 | ExprNode | (unique, 0x10000492, 4) (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6be2dc | 98 |
| expr_197 | ExprNode | (unique, 0x10000496, 4) (register, 0x5044, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6be2e0 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6be2e4 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6be2e4 | 101 |
| expr_203 | ExprNode | (register, 0x5064, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6be2ec | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5064, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6be2f0 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6be2f0 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6be2f4 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6be2fc | 106 |
| expr_213 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6be2fc | 107 |
| expr_215 | ExprNode | None (ram, 0x6be46c, 1), (unique, 0x2800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6be300 | 108 |
| expr_217 | ExprNode | (unique, 0x10000445, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6be300 | 109 |
| expr_219 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6be300 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000445, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6be300 | 111 |
| expr_223 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000044d, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6be304 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6be304 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6be308 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x1000049a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6be308 | 115 |
| expr_231 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x1000049e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6be308 | 116 |
| expr_233 | ExprNode | (unique, 0x1000049a, 4) (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6be308 | 117 |
| expr_235 | ExprNode | (unique, 0x1000049e, 4) (register, 0x5044, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6be30c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6be310 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6be310 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6be318 | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6be318 | 122 |
| expr_245 | ExprNode | None (ram, 0x6be46c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6be31c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6be31c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6be320 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x6be324 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6be324 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x141, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6be324 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x141, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6be324 | 129 |
| expr_259 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x141, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6be32c | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6be32c | 131 |
| expr_263 | ExprNode | None (ram, 0x6be358, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x6be330 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6be330 | 133 |
| expr_267 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6be338 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6be338 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6be33c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6be33c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x14c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6be33c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x14c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6be33c | 139 |
| expr_279 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x14c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6be340 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6be344 | 141 |
| expr_283 | ExprNode | None (ram, 0x6be358, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | load | 0x6be348 | 142 |
| expr_285 | ExprNode | (unique, 0x100004a2, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6be348 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6be348 | 144 |
| expr_289 | ExprNode | (unique, 0x10000233, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6be348 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (unique, 0x100004a2, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6be34c | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6be34c | 147 |
| expr_295 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6be350 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6be354 | 149 |
| expr_299 | ExprNode | None (ram, 0x6be46c, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6be358 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6be358 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6be358 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6be358 | 153 |
| expr_307 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6be358 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6be35c | 155 |
| expr_311 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6be35c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6be360 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6be360 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x171, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6be360 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x171, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6be360 | 160 |
| expr_321 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x171, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6be364 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6be364 | 162 |
| expr_325 | ExprNode | None (ram, 0x6be38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6be368 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6be368 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6be36c | 165 |
| expr_331 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6be36c | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | call | 0x6be370 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6be370 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6be370 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6be370 | 170 |
| expr_341 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x17e, 4) | — | — |
| stmt_342 | StmtNode | load | 0x6be374 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000283, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6be374 | 172 |
| expr_345 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6be378 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6be378 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | call | 0x6be37c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6be37c | 176 |
| expr_353 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6be37c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x185, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6be37c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6be37c | 179 |
| expr_359 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x185, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6be37c | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (unique, 0x100004aa, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6be380 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6be380 | 182 |
| expr_365 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6be384 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6be388 | 184 |
| expr_369 | ExprNode | None (ram, 0x6be3c0, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6be38c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x6be38c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x6be38c | 187 |
| expr_375 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | — | — |
| stmt_376 | StmtNode | call | 0x6be390 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6be390 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x194, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6be390 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x194, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6be390 | 191 |
| expr_383 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x194, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6be394 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6be394 | 193 |
| expr_387 | ExprNode | None (ram, 0x6be3b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | load | 0x6be398 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6be398 | 195 |
| expr_391 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6be398 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6be39c | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6be39c | 198 |
| expr_397 | ExprNode | None (ram, 0x6be3b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | load | 0x6be3a0 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6be3a0 | 200 |
| expr_401 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6be3a0 | 201 |
| expr_403 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | load | 0x6be3a4 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6be3a4 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | call | 0x6be3a8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6be3a8 | 205 |
| expr_411 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6be3a8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6be3a8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6be3a8 | 208 |
| expr_417 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x1a1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6be3a8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x100004b2, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6be3ac | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6be3ac | 211 |
| expr_423 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6be3b0 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x6be3b4 | 213 |
| expr_427 | ExprNode | None (ram, 0x6be418, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6be3b8 | 214 |
| expr_429 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6be3c0 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x63c, 8) | — | — |
| stmt_432 | StmtNode | call | 0x6be3cc | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6be3cc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x202, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6be3cc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x202, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6be3cc | 219 |
| expr_439 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x202, 4) | — | — |
| stmt_440 | StmtNode | load | 0x6be3d0 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6be3d0 | 221 |
| expr_443 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | load | 0x6be3d8 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6be3d8 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_448 | StmtNode | call | 0x6be3e0 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6be3e0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x20b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6be3e0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x20b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6be3e0 | 227 |
| expr_455 | ExprNode | (ram, 0x98c2b4, 4) (ram, 0x98c2b4, 4), (const, 0x20b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6be3e4 | 228 |
| expr_457 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6be3e8 | 229 |
| expr_459 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x6be3e8 | 230 |
| expr_461 | ExprNode | None (ram, 0x6be46c, 1), (unique, 0x31300, 1) | — | — |
| stmt_462 | StmtNode | call | 0x6be3f4 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6be3f4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x215, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6be3f4 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be214 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6be22c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6be22c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x6be22c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8) | inferred |
| 4 | 0x6be238 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ea, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ea, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6be238 | if ((unique, 0x30c00, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6be238 | (unique, 0x100000ea, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ea, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6be250 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 8 | 0x6be250 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x6be250 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x6be254 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x6be258 | (ram, 0x31c100, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 12 | 0x6be258 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x38, 4) | inferred |
| 13 | 0x6be258 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 14 | 0x6be258 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x38, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x38, 4) | inferred |
| 15 | 0x6be25c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6be25c | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x6be25c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x3, 8) | inferred |
| 18 | 0x6be264 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6be264 | if ((unique, 0x30c00, 1)) goto (ram, 0x6be470, 1) |  | (ram, 0x6be470, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x6be264 | (unique, 0x100000eb, 1) = int_right((unique, 0x10000475, 1), (const, 0x2, 4)) | (unique, 0x100000eb, 1) | (unique, 0x10000475, 1), (const, 0x2, 4) | inferred |
| 21 | 0x6be264 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000eb, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 22 | 0x6be264 | (unique, 0x10000475, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000475, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x6be268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6be268 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 25 | 0x6be270 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x6be274 | if ((register, 0x100, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (register, 0x100, 1) | inferred |
| 27 | 0x6be278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6be278 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6be278 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6be278 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6be278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6be27c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6be27c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6be27c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6be27c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6be284 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 37 | 0x6be288 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6be28c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6be28c | (unique, 0x3b500, 8) = phi((unique, 0x10000465, 8), (unique, 0x1000046d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000465, 8), (unique, 0x1000046d, 8) | inferred |
| 40 | 0x6be28c | (unique, 0x10000465, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000465, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x6be28c | (unique, 0x1000046d, 8) = copy((unique, 0x10000476, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000476, 8) | inferred |
| 42 | 0x6be28c | (unique, 0x10000476, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000476, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6be290 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6be290 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6be290 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6be290 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6be294 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x6be29c | if ((register, 0x100, 1)) goto (ram, 0x6be470, 1) |  | (ram, 0x6be470, 1), (register, 0x100, 1) | inferred |
| 49 | 0x6be2a0 | if ((register, 0x4010, 1)) goto (ram, 0x6be470, 1) |  | (ram, 0x6be470, 1), (register, 0x4010, 1) | inferred |
| 50 | 0x6be2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6be2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 52 | 0x6be2ac | (unique, 0x2800, 1) = int_sless((unique, 0x1000047e, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (unique, 0x1000047e, 4), (const, 0x6, 4) | inferred |
| 53 | 0x6be2ac | if ((unique, 0x2800, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x6be2ac | (unique, 0x1000047e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000047e, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x6be2b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 56 | 0x6be2b0 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6be2b4 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6be2b4 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6be2b4 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6be2b4 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6be2b4 | (unique, 0x10000405, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6be2b4 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x4, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x4, 8) | inferred |
| 63 | 0x6be2b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 64 | 0x6be2b4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000040d, 8) | exact |
| 65 | 0x6be2b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6be2b8 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6be2b8 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6be2b8 | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6be2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000313, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6be2bc | (unique, 0x1000032b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6be2bc | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6be2bc | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6be2bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034b, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6be2c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 75 | 0x6be2c4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6be2c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6be2c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000455, 8), (unique, 0x1000045d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000455, 8), (unique, 0x1000045d, 8) | inferred |
| 78 | 0x6be2c8 | (unique, 0x10000455, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000455, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6be2c8 | (unique, 0x1000045d, 8) = copy((unique, 0x10000482, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000482, 8) | inferred |
| 80 | 0x6be2c8 | (unique, 0x10000482, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000482, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x6be2cc | (unique, 0x10000415, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6be2cc | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6be2cc | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6be2cc | (unique, 0x1000042d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6be2cc | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6be2cc | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x4, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6be2cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 88 | 0x6be2cc | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 89 | 0x6be2d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x6be2d0 | (unique, 0x10000373, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6be2d0 | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6be2d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000383, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6be2dc | (register, 0x5020, 4) = float_sub((unique, 0x1000048a, 4), (unique, 0x1000048e, 4)) | (register, 0x5020, 4) | (unique, 0x1000048a, 4), (unique, 0x1000048e, 4) | inferred |
| 94 | 0x6be2dc | (register, 0x5024, 4) = float_sub((unique, 0x10000492, 4), (unique, 0x10000496, 4)) | (register, 0x5024, 4) | (unique, 0x10000492, 4), (unique, 0x10000496, 4) | inferred |
| 95 | 0x6be2dc | (unique, 0x1000048a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000048a, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x6be2dc | (unique, 0x1000048e, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000048e, 4) | (register, 0x5040, 4) | inferred |
| 97 | 0x6be2dc | (unique, 0x10000492, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000492, 4) | (register, 0x5024, 4) | inferred |
| 98 | 0x6be2dc | (unique, 0x10000496, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000496, 4) | (register, 0x5044, 4) | inferred |
| 99 | 0x6be2e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x6be2e4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x6be2e4 | (register, 0x5064, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5064, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 102 | 0x6be2ec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 103 | 0x6be2f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x6be2f0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x6be2f4 | (register, 0x5040, 4) = float_mult((ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)) | (register, 0x5040, 4) | (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | inferred |
| 106 | 0x6be2fc | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x6be2fc | if ((unique, 0x2800, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x6be300 | (unique, 0x10000445, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000445, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6be300 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000044d, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 110 | 0x6be300 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 111 | 0x6be300 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 112 | 0x6be304 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x6be304 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6be308 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000049a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000049a, 4) | inferred |
| 115 | 0x6be308 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x1000049e, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000049e, 4) | inferred |
| 116 | 0x6be308 | (unique, 0x1000049a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000049a, 4) | (register, 0x5040, 4) | inferred |
| 117 | 0x6be308 | (unique, 0x1000049e, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000049e, 4) | (register, 0x5044, 4) | inferred |
| 118 | 0x6be30c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 119 | 0x6be310 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x6be310 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x6be318 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x6be318 | if ((unique, 0x2b00, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x6be31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6be31c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 125 | 0x6be320 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6be324 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x6be324 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x141, 4) | inferred |
| 128 | 0x6be324 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x141, 4) | inferred |
| 129 | 0x6be324 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x141, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x141, 4) | inferred |
| 130 | 0x6be32c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6be32c | if ((unique, 0x31600, 1)) goto (ram, 0x6be358, 1) |  | (ram, 0x6be358, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x6be330 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 133 | 0x6be330 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6be338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6be338 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6be33c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x6be33c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x14c, 4) | inferred |
| 138 | 0x6be33c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14c, 4) | inferred |
| 139 | 0x6be33c | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x14c, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x14c, 4) | inferred |
| 140 | 0x6be340 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 141 | 0x6be344 | if ((register, 0x108, 1)) goto (ram, 0x6be358, 1) |  | (ram, 0x6be358, 1), (register, 0x108, 1) | inferred |
| 142 | 0x6be348 | (unique, 0x100004a2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004a2, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 143 | 0x6be348 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 144 | 0x6be348 | (unique, 0x10000233, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6be348 | (register, 0x4040, 8) = cast((unique, 0x100004a2, 8)) | (register, 0x4040, 8) | (unique, 0x100004a2, 8) | inferred |
| 146 | 0x6be34c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 147 | 0x6be34c | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6be350 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 149 | 0x6be354 | if ((register, 0x108, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6be358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6be358 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 152 | 0x6be358 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 153 | 0x6be358 | (ram, 0x98c2b4, 4) = phi((ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | inferred |
| 154 | 0x6be358 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 155 | 0x6be35c | (unique, 0x1000024b, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x1000024b, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 156 | 0x6be35c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6be360 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x6be360 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x171, 4) | inferred |
| 159 | 0x6be360 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x171, 4) | inferred |
| 160 | 0x6be360 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x171, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x171, 4) | inferred |
| 161 | 0x6be364 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6be364 | if ((unique, 0x31600, 1)) goto (ram, 0x6be38c, 1) |  | (ram, 0x6be38c, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x6be368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6be368 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 165 | 0x6be36c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x1000026b, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 166 | 0x6be36c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6be370 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x6be370 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4) | inferred |
| 169 | 0x6be370 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4) | inferred |
| 170 | 0x6be370 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x17e, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x17e, 4) | inferred |
| 171 | 0x6be374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 172 | 0x6be374 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6be378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x6be378 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6be37c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 176 | 0x6be37c | (unique, 0x100004aa, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004aa, 8) | (register, 0x4000, 4) | inferred |
| 177 | 0x6be37c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x185, 4) | inferred |
| 178 | 0x6be37c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | inferred |
| 179 | 0x6be37c | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x185, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x185, 4) | inferred |
| 180 | 0x6be37c | (register, 0x4000, 8) = cast((unique, 0x100004aa, 8)) | (register, 0x4000, 8) | (unique, 0x100004aa, 8) | inferred |
| 181 | 0x6be380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 182 | 0x6be380 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6be384 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 184 | 0x6be388 | if ((register, 0x108, 1)) goto (ram, 0x6be3c0, 1) |  | (ram, 0x6be3c0, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6be38c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 186 | 0x6be38c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 187 | 0x6be38c | (ram, 0x98c2b4, 4) = phi((ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | inferred |
| 188 | 0x6be390 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 189 | 0x6be390 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x194, 4) | inferred |
| 190 | 0x6be390 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x194, 4) | inferred |
| 191 | 0x6be390 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x194, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x194, 4) | inferred |
| 192 | 0x6be394 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6be394 | if ((unique, 0x31600, 1)) goto (ram, 0x6be3b8, 1) |  | (ram, 0x6be3b8, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x6be398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x6be398 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 196 | 0x6be398 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 197 | 0x6be39c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6be39c | if ((unique, 0x31600, 1)) goto (ram, 0x6be3b8, 1) |  | (ram, 0x6be3b8, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x6be3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 200 | 0x6be3a0 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6be3a0 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6be3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x6be3a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 204 | 0x6be3a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 205 | 0x6be3a8 | (unique, 0x100004b2, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004b2, 8) | (register, 0x4000, 4) | inferred |
| 206 | 0x6be3a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4) | inferred |
| 207 | 0x6be3a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4) | inferred |
| 208 | 0x6be3a8 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x1a1, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x1a1, 4) | inferred |
| 209 | 0x6be3a8 | (register, 0x4000, 8) = cast((unique, 0x100004b2, 8)) | (register, 0x4000, 8) | (unique, 0x100004b2, 8) | inferred |
| 210 | 0x6be3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 211 | 0x6be3ac | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6be3b0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 213 | 0x6be3b4 | if ((register, 0x108, 1)) goto (ram, 0x6be418, 1) |  | (ram, 0x6be418, 1), (register, 0x108, 1) | inferred |
| 214 | 0x6be3b8 | (ram, 0x98c2b4, 4) = phi((ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4) | inferred |
| 215 | 0x6be3c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x63c, 8) | inferred |
| 216 | 0x6be3cc | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 217 | 0x6be3cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x202, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x202, 4) | inferred |
| 218 | 0x6be3cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x202, 4) | inferred |
| 219 | 0x6be3cc | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x202, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x202, 4) | inferred |
| 220 | 0x6be3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 221 | 0x6be3d0 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6be3d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x6be3d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 224 | 0x6be3e0 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 225 | 0x6be3e0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x20b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x20b, 4) | inferred |
| 226 | 0x6be3e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20b, 4) | inferred |
| 227 | 0x6be3e0 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x20b, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x20b, 4) | inferred |
| 228 | 0x6be3e4 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 229 | 0x6be3e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 230 | 0x6be3e8 | if ((unique, 0x31300, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x31300, 1) | inferred |
| 231 | 0x6be3f4 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 232 | 0x6be3f4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x215, 4) | inferred |
| 233 | 0x6be3f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x215, 4) | inferred |
| 234 | 0x6be3f4 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x215, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x215, 4) | inferred |
| 235 | 0x6be3f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 236 | 0x6be3f8 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6be400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x6be400 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 239 | 0x6be408 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 240 | 0x6be408 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x21e, 4) | inferred |
| 241 | 0x6be408 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4) | inferred |
| 242 | 0x6be408 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x21e, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x21e, 4) | inferred |
| 243 | 0x6be40c | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 244 | 0x6be410 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 245 | 0x6be410 | if ((unique, 0x31300, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x6be418 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x63c, 8) | inferred |
| 247 | 0x6be424 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 248 | 0x6be424 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1d5, 4) | inferred |
| 249 | 0x6be424 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4) | inferred |
| 250 | 0x6be424 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x1d5, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x1d5, 4) | inferred |
| 251 | 0x6be428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 252 | 0x6be428 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6be430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x6be430 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 255 | 0x6be438 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 256 | 0x6be438 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4) | inferred |
| 257 | 0x6be438 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4) | inferred |
| 258 | 0x6be438 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x1de, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x1de, 4) | inferred |
| 259 | 0x6be43c | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 260 | 0x6be440 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 261 | 0x6be440 | if ((unique, 0x31300, 1)) goto (ram, 0x6be46c, 1) |  | (ram, 0x6be46c, 1), (unique, 0x31300, 1) | inferred |
| 262 | 0x6be44c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 263 | 0x6be44c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e8, 4) | inferred |
| 264 | 0x6be44c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4) | inferred |
| 265 | 0x6be44c | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x1e8, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x1e8, 4) | inferred |
| 266 | 0x6be450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 267 | 0x6be450 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6be458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x6be458 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 270 | 0x6be460 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 271 | 0x6be460 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1f1, 4) | inferred |
| 272 | 0x6be460 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4) | inferred |
| 273 | 0x6be460 | (ram, 0x98c2b4, 4) = indirect((ram, 0x98c2b4, 4), (const, 0x1f1, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (const, 0x1f1, 4) | inferred |
| 274 | 0x6be464 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 275 | 0x6be468 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 276 | 0x6be468 | if ((unique, 0x31500, 1)) goto (ram, 0x6be3b8, 1) |  | (ram, 0x6be3b8, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x6be46c | (ram, 0x98c2b4, 4) = phi((ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0x98c2b4, 4), (ram, 0... | inferred |
| 278 | 0x6be470 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 279 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 280 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 281 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 282 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 283 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 284 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 285 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 286 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 287 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 288 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 289 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 290 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 291 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 292 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 293 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 294 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 296 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 297 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 298 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 299 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 300 | 0x6be480 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 301 | 0x6be480 | (ram, 0x98c2b4, 4) = copy((ram, 0x98c2b4, 4)) | (ram, 0x98c2b4, 4) | (ram, 0x98c2b4, 4) | inferred |
| 302 | 0x6be480 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6be214\n0x6be238"]
    BB1["Block 1\n0x6be23c\n0x6be264"]
    BB2["Block 2\n0x6be470\n0x6be480"]
    BB3["Block 3\n0x6be268\n0x6be274"]
    BB4["Block 4\n0x6be278\n0x6be28c"]
    BB5["Block 5\n0x6be28c\n0x6be28c"]
    BB6["Block 6\n0x6be28c\n0x6be29c"]
    BB7["Block 7\n0x6be470\n0x6be480"]
    BB8["Block 8\n0x6be2a0\n0x6be2a0"]
    BB9["Block 9\n0x6be470\n0x6be480"]
    BB10["Block 10\n0x6be2a4\n0x6be2ac"]
    BB11["Block 11\n0x6be2b0\n0x6be2c8"]
    BB12["Block 12\n0x6be2c8\n0x6be2c8"]
    BB13["Block 13\n0x6be2c8\n0x6be2fc"]
    BB14["Block 14\n0x6be300\n0x6be318"]
    BB15["Block 15\n0x6be31c\n0x6be32c"]
    BB16["Block 16\n0x6be330\n0x6be344"]
    BB17["Block 17\n0x6be348\n0x6be354"]
    BB18["Block 18\n0x6be358\n0x6be364"]
    BB19["Block 19\n0x6be368\n0x6be388"]
    BB20["Block 20\n0x6be3c0\n0x6be3e8"]
    BB21["Block 21\n0x6be46c\n0x6be480"]
    BB22["Block 22\n0x6be3ec\n0x6be410"]
    BB23["Block 23\n0x6be46c\n0x6be480"]
    BB24["Block 24\n0x6be38c\n0x6be394"]
    BB25["Block 25\n0x6be398\n0x6be39c"]
    BB26["Block 26\n0x6be3a0\n0x6be3b4"]
    BB27["Block 27\n0x6be3b8\n0x6be480"]
    BB28["Block 28\n0x6be418\n0x6be440"]
    BB29["Block 29\n0x6be444\n0x6be468"]
    BB30["Block 30\n0x6be3b8\n0x6be480"]
    BB31["Block 31\n0x6be46c\n0x6be480"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be214 | 0x6be238 | 0 | 2 |
| 1 | 0x6be23c | 0x6be264 | 1 | 2 |
| 2 | 0x6be470 | 0x6be480 | 1 | 0 |
| 3 | 0x6be268 | 0x6be274 | 1 | 2 |
| 4 | 0x6be278 | 0x6be28c | 1 | 2 |
| 5 | 0x6be28c | 0x6be28c | 1 | 1 |
| 6 | 0x6be28c | 0x6be29c | 2 | 2 |
| 7 | 0x6be470 | 0x6be480 | 1 | 0 |
| 8 | 0x6be2a0 | 0x6be2a0 | 1 | 2 |
| 9 | 0x6be470 | 0x6be480 | 1 | 0 |
| 10 | 0x6be2a4 | 0x6be2ac | 1 | 2 |
| 11 | 0x6be2b0 | 0x6be2c8 | 1 | 2 |
| 12 | 0x6be2c8 | 0x6be2c8 | 1 | 1 |
| 13 | 0x6be2c8 | 0x6be2fc | 2 | 2 |
| 14 | 0x6be300 | 0x6be318 | 1 | 2 |
| 15 | 0x6be31c | 0x6be32c | 1 | 2 |
| 16 | 0x6be330 | 0x6be344 | 1 | 2 |
| 17 | 0x6be348 | 0x6be354 | 1 | 2 |
| 18 | 0x6be358 | 0x6be364 | 3 | 2 |
| 19 | 0x6be368 | 0x6be388 | 1 | 2 |
| 20 | 0x6be3c0 | 0x6be3e8 | 1 | 2 |
| 21 | 0x6be46c | 0x6be480 | 1 | 0 |
| 22 | 0x6be3ec | 0x6be410 | 1 | 2 |
| 23 | 0x6be46c | 0x6be480 | 1 | 0 |
| 24 | 0x6be38c | 0x6be394 | 3 | 2 |
| 25 | 0x6be398 | 0x6be39c | 1 | 2 |
| 26 | 0x6be3a0 | 0x6be3b4 | 1 | 2 |
| 27 | 0x6be3b8 | 0x6be480 | 3 | 0 |
| 28 | 0x6be418 | 0x6be440 | 1 | 2 |
| 29 | 0x6be444 | 0x6be468 | 1 | 2 |
| 30 | 0x6be3b8 | 0x6be480 | 1 | 0 |
| 31 | 0x6be46c | 0x6be480 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6be214\n0x6be23b"]
    BB1["Block 1\n0x6be23c\n0x6be267"]
    BB2["Block 2\n0x6be268\n0x6be277"]
    BB3["Block 3\n0x6be278\n0x6be29f"]
    BB4["Block 4\n0x6be2a0\n0x6be2a3"]
    BB5["Block 5\n0x6be2a4\n0x6be2af"]
    BB6["Block 6\n0x6be2b0\n0x6be2ff"]
    BB7["Block 7\n0x6be300\n0x6be31b"]
    BB8["Block 8\n0x6be31c\n0x6be32f"]
    BB9["Block 9\n0x6be330\n0x6be347"]
    BB10["Block 10\n0x6be348\n0x6be357"]
    BB11["Block 11\n0x6be358\n0x6be367"]
    BB12["Block 12\n0x6be368\n0x6be38b"]
    BB13["Block 13\n0x6be38c\n0x6be397"]
    BB14["Block 14\n0x6be398\n0x6be39f"]
    BB15["Block 15\n0x6be3a0\n0x6be3b7"]
    BB16["Block 16\n0x6be3b8\n0x6be3bf"]
    BB17["Block 17\n0x6be3c0\n0x6be3eb"]
    BB18["Block 18\n0x6be3ec\n0x6be413"]
    BB19["Block 19\n0x6be414\n0x6be417"]
    BB20["Block 20\n0x6be418\n0x6be443"]
    BB21["Block 21\n0x6be444\n0x6be46b"]
    BB22["Block 22\n0x6be46c\n0x6be46f"]
    BB23["Block 23\n0x6be470\n0x6be483"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB13
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be214 | 0x6be23b | 10 |
| 1 | 0x6be23c | 0x6be267 | 11 |
| 2 | 0x6be268 | 0x6be277 | 4 |
| 3 | 0x6be278 | 0x6be29f | 10 |
| 4 | 0x6be2a0 | 0x6be2a3 | 1 |
| 5 | 0x6be2a4 | 0x6be2af | 3 |
| 6 | 0x6be2b0 | 0x6be2ff | 20 |
| 7 | 0x6be300 | 0x6be31b | 7 |
| 8 | 0x6be31c | 0x6be32f | 5 |
| 9 | 0x6be330 | 0x6be347 | 6 |
| 10 | 0x6be348 | 0x6be357 | 4 |
| 11 | 0x6be358 | 0x6be367 | 4 |
| 12 | 0x6be368 | 0x6be38b | 9 |
| 13 | 0x6be38c | 0x6be397 | 3 |
| 14 | 0x6be398 | 0x6be39f | 2 |
| 15 | 0x6be3a0 | 0x6be3b7 | 6 |
| 16 | 0x6be3b8 | 0x6be3bf | 2 |
| 17 | 0x6be3c0 | 0x6be3eb | 11 |
| 18 | 0x6be3ec | 0x6be413 | 10 |
| 19 | 0x6be414 | 0x6be417 | 1 |
| 20 | 0x6be418 | 0x6be443 | 11 |
| 21 | 0x6be444 | 0x6be46b | 10 |
| 22 | 0x6be46c | 0x6be46f | 1 |
| 23 | 0x6be470 | 0x6be483 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 22 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 28 |
| 28 | 29 |
| 24 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | pTargetPed | CPed * |
| parameter | bAboutToDoKill | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForStealthKill["TestForStealthKill"]
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> TestForStealthKill
    GetBonePosition_callee["GetBonePosition"]
    TestForStealthKill -->|"call"| GetBonePosition_callee
    GetActiveTask_callee["GetActiveTask"]
    TestForStealthKill -->|"call"| GetActiveTask_callee
    None_callee[""]
    TestForStealthKill --->|"indirect"| None_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    TestForStealthKill -->|"call"| GetCurrentEvent_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    TestForStealthKill -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    TestForStealthKill --->|"indirect"| None_callee
    GetPedsGroup_callee["GetPedsGroup"]
    TestForStealthKill -->|"call"| GetPedsGroup_callee
    None_callee[""]
    TestForStealthKill --->|"indirect"| None_callee
    GetAcquaintances_callee["GetAcquaintances"]
    TestForStealthKill -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    TestForStealthKill -->|"call"| GetPedFlag_callee
    GetAcquaintances_callee["GetAcquaintances"]
    TestForStealthKill -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    TestForStealthKill -->|"call"| GetPedFlag_callee
    GetAcquaintances_callee["GetAcquaintances"]
    TestForStealthKill -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    TestForStealthKill -->|"call"| GetPedFlag_callee
    GetAcquaintances_callee["GetAcquaintances"]
    TestForStealthKill -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    TestForStealthKill -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForStealthKill` | `CPedIntelligence` | `0x319790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6be258` | No | Yes | GetBonePosition |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6be324` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6be33c` | Yes | No |  |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x6be360` | No | Yes | GetCurrentEvent |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x6be370` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6be37c` | Yes | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6be390` | No | Yes | GetPedsGroup |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6be3a8` | Yes | No |  |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be3cc` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6be3e0` | No | Yes | GetPedFlag |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be3f4` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6be408` | No | Yes | GetPedFlag |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be424` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6be438` | No | Yes | GetPedFlag |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be44c` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6be460` | No | Yes | GetPedFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc78` | — | — | DATA | No | Yes |
| `0x31979c` | CPedIntelligence::TestForStealthKill | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc38` | — | — | INDIRECTION | No | Yes |
| `0x8e6920` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

