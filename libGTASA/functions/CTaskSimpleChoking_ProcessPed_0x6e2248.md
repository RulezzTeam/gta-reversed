# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleChoking::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2248` |
| **Signature** | `bool ProcessPed(CTaskSimpleChoking * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x6e2248` .. `0x6e24a7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4620
DWARF DIE: eac825
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleChoking * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2248
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: bool ProcessPed(CTaskSimpleChoking * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4620
   DWARF DIE: eac825
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleChoking * this, CPed * pPed) */

bool __thiscall CTaskSimpleChoking::ProcessPed(CTaskSimpleChoking *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CAnimBlendAssociation *pCVar6;
  uint32 uVar7;
  uint uVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float __x;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  if (this->m_bIsFinished == false) {
    if (((this->m_pAttacker != (CPed *)0x0) && (bVar3 = CPed::IsPlayer(pPed), !bVar3)) &&
       (this->m_bIsTeargas == '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecDir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (this->m_pAttacker->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar14 = pCVar10->yy;
      uVar15 = pCVar10->zy;
      pCVar1 = &(this->m_pAttacker->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar10->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar13 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      __x = (float)uVar12 - (float)uVar13;
      fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      if (0.0 < __x * (float)uVar14 + pCVar10->xy * fVar11 +
                ((float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar13 >> 0x20)) * (float)uVar15) {
        fVar11 = atan2f(-fVar11,__x);
        pPed->m_fDesiredHeading = fVar11;
      }
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    pCVar6 = this->m_pAnim;
    uVar8 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    uVar7 = this->m_nTimeRemaining - uVar8;
    if (this->m_nTimeRemaining < uVar8 || uVar7 == 0) {
      uVar7 = 0;
    }
    this->m_nTimeRemaining = uVar7;
    if (pCVar6 == (CAnimBlendAssociation *)0x0) {
      pCVar6 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          ANIM_STD_CHOKING_GAS,4.0);
      this->m_pAnim = pCVar6;
      CAnimBlendAssociation::SetFinishCallback(pCVar6,DeleteAnimChokeCB,this);
      pCVar6 = this->m_pAnim;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar5 = rand();
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      pCVar6->m_fSpeed = (float)iVar5 * 4.656613e-10 * 0.25 + 0.75;
    }
    else if (uVar7 == 0) {
      if (pCVar6->m_animId == 0x15) {
        CAnimBlendAssociation::SetFinishCallback
                  (pCVar6,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar6 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_STD_PED,ANIM_STD_IDLE_TIRED,4.0);
        this->m_pAnim = pCVar6;
        CAnimBlendAssociation::SetFinishCallback(pCVar6,DeleteAnimChokeCB,this);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        uVar8 = CTimer::m_snTimeInMilliseconds - this->m_nTimeStarted;
        this->m_nTimeRemaining = uVar8;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        if (uVar8 < (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 4000.0) + 8000U) {
          uVar7 = this->m_nTimeRemaining;
        }
        else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar8 = rand();
          uVar7 = (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 4000.0) + 8000;
        }
        this->m_nTimeRemaining = uVar7;
      }
      else {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -4.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
      }
    }
    CPed::Say(pPed,0x154,0,1.0,'\0','\0','\0');
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e2260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e2268` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6e2268` | **CBRANCH** | `` | `(ram, 0x6e2274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e226c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x6e2270` | **BRANCH** | `` | `(ram, 0x6e2494, 1)` | Unconditional jump to target address |
| 6 | `0x6e2274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6e2274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e2278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e2278` | **CBRANCH** | `` | `(ram, 0x6e2300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e2280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6e2280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e2280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e2284` | **CBRANCH** | `` | `(ram, 0x6e2300, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e2284` | **BOOL_NEGATE** | `(unique, 0x10000086, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x6e2288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6e2288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e228c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x6e228c` | **CBRANCH** | `` | `(ram, 0x6e2300, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6e2290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e2290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2294` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6e2294` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e2294` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e2294` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e2294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e2298` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e2298` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e2298` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e2298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e229c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6e229c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e229c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e229c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e229c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e22a0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e22a0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e22a0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e22a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e22a4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e22a4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e22a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 42 | `0x6e22a4` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 43 | `0x6e22a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6e22a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e22ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6e22b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e22b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6e22b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6e22b4` | **COPY** | `(unique, 0x10000350, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x6e22b4` | **COPY** | `(unique, 0x10000358, 8)` | `(unique, 0x10000360, 8)` | Direct copy/assignment of a value |
| 51 | `0x6e22b4` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x6e22b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e22bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6e22c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6e22c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6e22c0` | **COPY** | `(unique, 0x10000340, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x6e22c0` | **COPY** | `(unique, 0x10000348, 8)` | `(unique, 0x10000368, 8)` | Direct copy/assignment of a value |
| 58 | `0x6e22c0` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x6e22c4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 60 | `0x6e22c4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e22c4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e22c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e22c4` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 64 | `0x6e22c8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 65 | `0x6e22c8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e22c8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e22c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e22c8` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x6e22cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 70 | `0x6e22cc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e22cc` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e22cc` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e22d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 74 | `0x6e22d0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e22d0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e22d0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e22d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 78 | `0x6e22d4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 79 | `0x6e22d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6e22d4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000330, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x6e22d4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x6e22d4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000338, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x6e22d4` | **INT_RIGHT** | `(unique, 0x10000330, 8)` | `(unique, 0x10000380, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x6e22d4` | **INT_RIGHT** | `(unique, 0x10000338, 8)` | `(unique, 0x10000388, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x6e22d4` | **CAST** | `(unique, 0x10000380, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 86 | `0x6e22d4` | **CAST** | `(unique, 0x10000388, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 87 | `0x6e22d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 88 | `0x6e22dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000390, 4)` | Floating-point multiplication |
| 89 | `0x6e22dc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000394, 4)` | Floating-point multiplication |
| 90 | `0x6e22dc` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 91 | `0x6e22dc` | **CAST** | `(unique, 0x10000394, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 92 | `0x6e22e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x6e22e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x6e22e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 95 | `0x6e22f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 96 | `0x6e22f0` | **CBRANCH** | `` | `(ram, 0x6e2300, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6e22f4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 98 | `0x6e22f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 99 | `0x6e22f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6e22f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6e22fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x6e22fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6e22fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6e22fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e2300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6e2300` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6e231c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6e231c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e2320` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6e2320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e2324` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 112 | `0x6e2328` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 113 | `0x6e232c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 114 | `0x6e2330` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 115 | `0x6e2330` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 116 | `0x6e2330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x6e2334` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6e2334` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x6e2334` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7b600, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6e2334` | **BOOL_OR** | `(unique, 0x1000008c, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 121 | `0x6e2338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 122 | `0x6e2338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6e2338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6e2338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6e233c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x6e233c` | **CBRANCH** | `` | `(ram, 0x6e23e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6e2340` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x6e2340` | **CBRANCH** | `` | `(ram, 0x6e2470, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6e2344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x6e2344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e2348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x15, 2)` | Integer equality comparison (==) |
| 132 | `0x6e234c` | **CBRANCH** | `` | `(ram, 0x6e2434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6e235c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000090, 8), (...` | Direct function call |
| 134 | `0x6e235c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6e235c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6e235c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e2360` | **LOAD** | `(unique, 0x100003a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6e2360` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e2360` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e2360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e2360` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 142 | `0x6e2370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 143 | `0x6e2370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6e2370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6e2374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 146 | `0x6e2374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6e2374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6e2374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e2384` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000098, 8), (...` | Direct function call |
| 150 | `0x6e2384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6e2384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6e2384` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0x6e2238, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e2390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x6e2390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e2398` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 156 | `0x6e239c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 157 | `0x6e239c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6e239c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e239c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e23a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 161 | `0x6e23a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6e23a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6e23b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 164 | `0x6e23b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 165 | `0x6e23bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 166 | `0x6e23c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 167 | `0x6e23c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 168 | `0x6e23cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1f40, 4)` | Integer addition |
| 169 | `0x6e23d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 170 | `0x6e23d4` | **CBRANCH** | `` | `(ram, 0x6e2450, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6e23d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x6e23d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e23dc` | **BRANCH** | `` | `(ram, 0x6e246c, 1)` | Unconditional jump to target address |
| 174 | `0x6e23e0` | **LOAD** | `(unique, 0x10000398, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6e23e0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6e23e0` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6e23e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e23e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 179 | `0x6e23f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 180 | `0x6e23f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6e23f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6e23f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 183 | `0x6e23f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6e23f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6e23f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e2404` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8), (...` | Direct function call |
| 187 | `0x6e2404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6e2404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6e2404` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x6e2238, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e2408` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x6e2408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e240c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 193 | `0x6e240c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6e240c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6e2418` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 196 | `0x6e2420` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 197 | `0x6e2428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 198 | `0x6e2428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 199 | `0x6e242c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 200 | `0x6e242c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6e242c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6e242c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e2430` | **BRANCH** | `` | `(ram, 0x6e2470, 1)` | Unconditional jump to target address |
| 204 | `0x6e2438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 205 | `0x6e2438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6e2438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6e2438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e243c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x6e243c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e2440` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 211 | `0x6e2440` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6e2444` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 213 | `0x6e2448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 214 | `0x6e2448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6e2448` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6e2448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e244c` | **BRANCH** | `` | `(ram, 0x6e2470, 1)` | Unconditional jump to target address |
| 218 | `0x6e2450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 219 | `0x6e2450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6e2450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6e2454` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 222 | `0x6e2458` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 223 | `0x6e245c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 224 | `0x6e2460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 225 | `0x6e2464` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 226 | `0x6e2468` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1f40, 4)` | Integer addition |
| 227 | `0x6e246c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 228 | `0x6e246c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6e246c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6e246c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6e246c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6e246c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6e246c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e2470` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6e2470` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6e248c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x154, 2), (const,...` | Direct function call |
| 237 | `0x6e248c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6e248c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6e2490` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x6e2494` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6e2494` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6e2494` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6e24a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 244 | `0x6e24a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 245 | `0x6e24a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 246 | `0x6e24a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5084, 4) | ? | — | 1895 | 1909 | 14 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 89 | 1892 | 1803 |
| fVar11 | (register, 0x5000, 4) | ? | — | 186 | 224 | 38 |
| fVar11 | (register, 0x5000, 4) | ? | — | 230 | 232 | 2 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 347 | 394 | 47 |
| uVar8 | (register, 0x4000, 4) | ? | — | 430 | 431 | 1 |
| uVar8 | (register, 0x4048, 4) | ? | — | 271 | 276 | 5 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 98 | 1826 | 1728 |
| uVar13 | (register, 0x5060, 8) | ? | — | 165 | 1907 | 1742 |
| uVar14 | (register, 0x5080, 4) | ? | — | 1894 | 1908 | 14 |
| __x | (register, 0x5020, 4) | ? | — | 181 | 230 | 49 |
| uVar12 | (register, 0x5020, 8) | ? | — | 160 | 1906 | 1746 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 623 | 1833 | 1210 |
| pCVar2 | (unique, 0x10000340, 8) | ? | — | 623 | 1898 | 1275 |
| pCVar2 | (unique, 0x10000348, 8) | ? | — | 623 | 1899 | 1276 |
| bVar3 | (register, 0x4000, 1) | ? | — | 75 | 1746 | 1671 |
| bVar3 | (register, 0x4000, 1) | ? | — | 787 | 1758 | 971 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1756 | 1758 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1757 | 1758 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 625 | 1832 | 1207 |
| pCVar1 | (unique, 0x10000350, 8) | ? | — | 625 | 1900 | 1275 |
| pCVar1 | (unique, 0x10000358, 8) | ? | — | 625 | 1901 | 1276 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 260 | 1850 | 1590 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 482 | 490 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 329 | 337 | 8 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 492 | 1849 | 1357 |
| pPed | (register, 0x4008, 8) | ? | — | 75 | 1845 | 1770 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 453 | 1598 | 1145 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 292 | 621 | 329 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 289 | 621 | 332 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 405 | 1598 | 1193 |
| uVar7 | (unique, 0x7b600, 4) | ? | — | 276 | 621 | 345 |
| uVar7 | (register, 0x4040, 4) | ? | — | 409 | 1598 | 1189 |
| uVar4 | (register, 0x4000, 4) | ? | — | 352 | 367 | 15 |
| iVar5 | (register, 0x4000, 4) | ? | — | 494 | 502 | 8 |
| this | (register, 0x4000, 8) | ? | — | 337 | 1854 | 1517 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleChoking * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e22c0 | PTRSUB@0x6e22c8, PTRSUB@0x6e22d0 |
| bVar3 | (register, 0x4000, 1) | 0x6e2494 | COPY@0x6e24a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e22b4 | PTRSUB@0x6e22c4, PTRSUB@0x6e22cc |
| uVar7 | (unique, 0x3b200, 4) | 0x6e2334 | STORE@0x6e2338, INT_EQUAL@0x6e2340 |
| uVar7 | (register, 0x4040, 4) | 0x6e246c | STORE@0x6e246c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 112

## Decompiler AST

Nodes: 519 | Edges: 518

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2248 | — |
| block_1 | BlockNode | B1 | 0x6e2274 | — |
| block_2 | BlockNode | B2 | 0x6e227c | — |
| block_3 | BlockNode | B3 | 0x6e2288 | — |
| block_4 | BlockNode | B4 | 0x6e2290 | — |
| block_5 | BlockNode | B5 | 0x6e22b4 | — |
| block_6 | BlockNode | B6 | 0x6e22b4 | — |
| block_7 | BlockNode | B7 | 0x6e22c0 | — |
| block_8 | BlockNode | B8 | 0x6e22c0 | — |
| block_9 | BlockNode | B9 | 0x6e22f4 | — |
| block_10 | BlockNode | B10 | 0x6e2300 | — |
| block_11 | BlockNode | B11 | 0x6e2334 | — |
| block_12 | BlockNode | B12 | 0x6e2334 | — |
| block_13 | BlockNode | B13 | 0x6e23e0 | — |
| block_14 | BlockNode | B14 | 0x6e2340 | — |
| block_15 | BlockNode | B15 | 0x6e2344 | — |
| block_16 | BlockNode | B16 | 0x6e2434 | — |
| block_17 | BlockNode | B17 | 0x6e2350 | — |
| block_18 | BlockNode | B18 | 0x6e2450 | — |
| block_19 | BlockNode | B19 | 0x6e23d8 | — |
| block_20 | BlockNode | B20 | 0x6e246c | — |
| block_21 | BlockNode | B21 | 0x6e2470 | — |
| block_22 | BlockNode | B22 | 0x6e226c | — |
| block_23 | BlockNode | B23 | 0x6e2494 | — |
| stmt_0 | StmtNode | load | 0x6e2260 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2260 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e2268 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6e2268 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e2274, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e226c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6e2270 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e2494, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6e2274 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e2274 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e2278 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e2278 | 9 |
| expr_19 | ExprNode | None (ram, 0x6e2300, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6e2280 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2280 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2280 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6e2284 | 13 |
| expr_27 | ExprNode | None (ram, 0x6e2300, 1), (unique, 0x10000086, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e2284 | 14 |
| expr_29 | ExprNode | (unique, 0x10000086, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6e2288 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e2288 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e228c | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6e228c | 18 |
| expr_37 | ExprNode | None (ram, 0x6e2300, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6e2290 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2290 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6e2294 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e2294 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e2294 | 23 |
| expr_47 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2294 | 24 |
| expr_49 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e2294 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e2298 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e2298 | 27 |
| expr_55 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e2298 | 28 |
| expr_57 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e2298 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6e229c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e229c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e229c | 32 |
| expr_65 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e229c | 33 |
| expr_67 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e229c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e22a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e22a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e22a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e22a0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e22a4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000320, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e22a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000328, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6e22a4 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6e22a4 | 42 |
| expr_85 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6e22a8 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e22a8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e22ac | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e22b0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6e22b4 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e22b4 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000350, 8), (unique, 0x10000358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e22b4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000350, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e22b4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000360, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e22b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000360, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e22b8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e22bc | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6e22c0 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e22c0 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000340, 8), (unique, 0x10000348, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e22c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000340, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e22c0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000368, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e22c0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000368, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6e22c4 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e22c4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000128, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e22c4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e22c4 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e22c4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000370, 8) (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6e22c8 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e22c8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000138, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e22c8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e22c8 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e22c8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000378, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6e22cc | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e22cc | 70 |
| expr_141 | ExprNode | (unique, 0x10000148, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e22cc | 71 |
| expr_143 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e22cc | 72 |
| expr_145 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6e22d0 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e22d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000150, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e22d0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e22d0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e22d4 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e22d4 | 78 |
| expr_157 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e22d4 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e22d4 | 80 |
| expr_161 | ExprNode | (register, 0x5024, 4) (unique, 0x10000330, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e22d4 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e22d4 | 82 |
| expr_165 | ExprNode | (register, 0x5064, 4) (unique, 0x10000338, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e22d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000380, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e22d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000388, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e22d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000380, 8) (register, 0x5020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e22d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000388, 8) (register, 0x5060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e22d8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e22dc | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x10000390, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e22dc | 89 |
| expr_179 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (unique, 0x10000394, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e22dc | 90 |
| expr_181 | ExprNode | (unique, 0x10000390, 4) (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e22dc | 91 |
| expr_183 | ExprNode | (unique, 0x10000394, 4) (register, 0x5084, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e22e0 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e22e0 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e22e8 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e22f0 | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6e22f0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6e2300, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e22f4 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | call | 0x6e22f8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x6e22f8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e22f8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_202 | StmtNode | store | 0x6e22fc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e22fc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e22fc | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e22fc | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e2300 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x6e2300 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_214 | StmtNode | load | 0x6e231c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e231c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6e2320 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e2320 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e2324 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e2328 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e232c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e2330 | 114 |
| expr_229 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e2330 | 115 |
| expr_231 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e2330 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6e2334 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e2334 | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e2334 | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 4) (unique, 0x7b600, 4), (unique, 0x3b200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e2334 | 120 |
| expr_241 | ExprNode | (unique, 0x1000008c, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | store | 0x6e2338 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e2338 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e2338 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e2338 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e233c | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6e233c | 126 |
| expr_253 | ExprNode | None (ram, 0x6e23e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e2340 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6e2340 | 128 |
| expr_257 | ExprNode | None (ram, 0x6e2470, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6e2344 | 129 |
| expr_259 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e2344 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e2348 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x15, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x6e234c | 132 |
| expr_265 | ExprNode | None (ram, 0x6e2434, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | call | 0x6e235c | 133 |
| expr_267 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000090, 8), (con... | — | — |
| stmt_268 | StmtNode | assignment | 0x6e235c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e235c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e235c | 136 |
| expr_273 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6e2360 | 137 |
| expr_275 | ExprNode | (unique, 0x100003a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e2360 | 138 |
| expr_277 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e2360 | 139 |
| expr_279 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e2360 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e2360 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6e2370 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_286 | StmtNode | assignment | 0x6e2370 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e2370 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x149, 4) | — | — |
| stmt_290 | StmtNode | store | 0x6e2374 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e2374 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e2374 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e2374 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6e2384 | 149 |
| expr_299 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000098, 8), (reg... | — | — |
| stmt_300 | StmtNode | assignment | 0x6e2384 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x151, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e2384 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x151, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e2384 | 152 |
| expr_305 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0x6e2238, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6e2390 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e2390 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e2398 | 155 |
| expr_311 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | store | 0x6e239c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e239c | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e239c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e239c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6e23a0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e23a0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x160, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e23a0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x160, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e23b4 | 163 |
| expr_327 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e23b8 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e23bc | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e23c0 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e23c4 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e23cc | 168 |
| expr_337 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1f40, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e23d0 | 169 |
| expr_339 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6e23d4 | 170 |
| expr_341 | ExprNode | None (ram, 0x6e2450, 1), (register, 0x105, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6e23d8 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e23d8 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x6e23dc | 173 |
| expr_347 | ExprNode | None (ram, 0x6e246c, 1) | — | — |
| stmt_348 | StmtNode | load | 0x6e23e0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000398, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e23e0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e23e0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e23e0 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e23e0 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (unique, 0x10000398, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6e23f0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_360 | StmtNode | assignment | 0x6e23f0 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e23f0 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e2, 4) | — | — |
| stmt_364 | StmtNode | store | 0x6e23f4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e23f4 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e23f4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e23f4 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | call | 0x6e2404 | 186 |
| expr_373 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8), (reg... | — | — |
| stmt_374 | StmtNode | assignment | 0x6e2404 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e2404 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ea, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e2404 | 189 |
| expr_379 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x6e2238, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6e2408 | 190 |
| expr_381 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e2408 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | call | 0x6e240c | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e240c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ee, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e240c | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ee, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e2418 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e2420 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e2428 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e2428 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f400000, 4) | — | — |
| stmt_398 | StmtNode | store | 0x6e242c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e242c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e242c | 201 |
| expr_403 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e242c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x6e2430 | 203 |
| expr_407 | ExprNode | None (ram, 0x6e2470, 1) | — | — |
| stmt_408 | StmtNode | store | 0x6e2438 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e2438 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e2438 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1cb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e2438 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_416 | StmtNode | load | 0x6e243c | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e243c | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6e2440 | 210 |
| expr_421 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e2440 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e2444 | 212 |
| expr_425 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_426 | StmtNode | store | 0x6e2448 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e2448 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e2448 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e2448 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x6e244c | 217 |
| expr_435 | ExprNode | None (ram, 0x6e2470, 1) | — | — |
| stmt_436 | StmtNode | call | 0x6e2450 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e2450 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e2450 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ae, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e2454 | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e2458 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e245c | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e2460 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e2464 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e2468 | 226 |
| expr_453 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1f40, 4) | — | — |
| stmt_454 | StmtNode | store | 0x6e246c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6e246c | 228 |
| expr_457 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6e246c | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6e246c | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6e246c | 231 |
| expr_463 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x199, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6e246c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6e246c | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6e2470 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_470 | StmtNode | assignment | 0x6e2470 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_472 | StmtNode | call | 0x6e248c | 236 |
| expr_473 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x154, 2), (const, 0x... | — | — |
| stmt_474 | StmtNode | assignment | 0x6e248c | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e2260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 2 | 0x6e2268 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6e2268 | if ((unique, 0x31500, 1)) goto (ram, 0x6e2274, 1) |  | (ram, 0x6e2274, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6e226c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x6e2270 | branch((ram, 0x6e2494, 1)) |  | (ram, 0x6e2494, 1) | inferred |
| 6 | 0x6e2274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6e2274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6e2278 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e2278 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2300, 1) |  | (ram, 0x6e2300, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e2280 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6e2280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x6e2280 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4b, 4) | inferred |
| 13 | 0x6e2284 | if ((unique, 0x10000086, 1)) goto (ram, 0x6e2300, 1) |  | (ram, 0x6e2300, 1), (unique, 0x10000086, 1) | inferred |
| 14 | 0x6e2284 | (unique, 0x10000086, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000086, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x6e2288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6e2288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6e228c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6e228c | if ((unique, 0x31300, 1)) goto (ram, 0x6e2300, 1) |  | (ram, 0x6e2300, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x6e2290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e2290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6e2294 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6e2294 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e2294 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e2294 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e2294 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6e2298 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e2298 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e2298 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e2298 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6e229c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6e229c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6e229c | (unique, 0x10000220, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e229c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e229c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6e22a0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e22a0 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e22a0 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e22a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6e22a4 | (unique, 0x10000320, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000320, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 40 | 0x6e22a4 | (unique, 0x10000328, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000328, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6e22a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 42 | 0x6e22a4 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 43 | 0x6e22a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6e22a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6e22ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e22b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 47 | 0x6e22b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6e22b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000350, 8), (unique, 0x10000358, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000350, 8), (unique, 0x10000358, 8) | inferred |
| 49 | 0x6e22b4 | (unique, 0x10000350, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000350, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6e22b4 | (unique, 0x10000358, 8) = copy((unique, 0x10000360, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000360, 8) | inferred |
| 51 | 0x6e22b4 | (unique, 0x10000360, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000360, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6e22b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 53 | 0x6e22bc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e22c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6e22c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000340, 8), (unique, 0x10000348, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000340, 8), (unique, 0x10000348, 8) | inferred |
| 56 | 0x6e22c0 | (unique, 0x10000340, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000340, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x6e22c0 | (unique, 0x10000348, 8) = copy((unique, 0x10000368, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000368, 8) | inferred |
| 58 | 0x6e22c0 | (unique, 0x10000368, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000368, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x6e22c4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 60 | 0x6e22c4 | (unique, 0x10000128, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e22c4 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e22c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 63 | 0x6e22c4 | (unique, 0x10000370, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000370, 8) | (unique, 0xcb00, 8) | inferred |
| 64 | 0x6e22c8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 65 | 0x6e22c8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e22c8 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e22c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6e22c8 | (unique, 0x10000378, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000378, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x6e22cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 70 | 0x6e22cc | (unique, 0x10000148, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e22cc | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6e22cc | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e22d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 74 | 0x6e22d0 | (unique, 0x10000150, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e22d0 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e22d0 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e22d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x6e22d4 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 79 | 0x6e22d4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6e22d4 | (register, 0x5024, 4) = subpiece((unique, 0x10000330, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000330, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6e22d4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 82 | 0x6e22d4 | (register, 0x5064, 4) = subpiece((unique, 0x10000338, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000338, 8), (const, 0x0, 4) | inferred |
| 83 | 0x6e22d4 | (unique, 0x10000330, 8) = int_right((unique, 0x10000380, 8), (const, 0x20, 4)) | (unique, 0x10000330, 8) | (unique, 0x10000380, 8), (const, 0x20, 4) | inferred |
| 84 | 0x6e22d4 | (unique, 0x10000338, 8) = int_right((unique, 0x10000388, 8), (const, 0x20, 4)) | (unique, 0x10000338, 8) | (unique, 0x10000388, 8), (const, 0x20, 4) | inferred |
| 85 | 0x6e22d4 | (unique, 0x10000380, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000380, 8) | (register, 0x5020, 8) | inferred |
| 86 | 0x6e22d4 | (unique, 0x10000388, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000388, 8) | (register, 0x5060, 8) | inferred |
| 87 | 0x6e22d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x6e22dc | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000390, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000390, 4) | inferred |
| 89 | 0x6e22dc | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000394, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000394, 4) | inferred |
| 90 | 0x6e22dc | (unique, 0x10000390, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000390, 4) | (register, 0x5080, 4) | inferred |
| 91 | 0x6e22dc | (unique, 0x10000394, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000394, 4) | (register, 0x5084, 4) | inferred |
| 92 | 0x6e22e0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x6e22e0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x6e22e8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 95 | 0x6e22f0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x6e22f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e2300, 1) |  | (ram, 0x6e2300, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x6e22f4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x6e22f8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x6e22f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 100 | 0x6e22f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 101 | 0x6e22fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x6e22fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 103 | 0x6e22fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 104 | 0x6e22fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 105 | 0x6e2300 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 106 | 0x6e2300 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 107 | 0x6e231c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6e231c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x6e2320 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6e2320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x6e2324 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 112 | 0x6e2328 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 113 | 0x6e232c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x6e2330 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 115 | 0x6e2330 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 116 | 0x6e2330 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 117 | 0x6e2334 | if ((unique, 0x1000008c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008c, 1) | inferred |
| 118 | 0x6e2334 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x6e2334 | (unique, 0x3b200, 4) = phi((unique, 0x7b600, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x7b600, 4), (unique, 0x3b200, 4) | inferred |
| 120 | 0x6e2334 | (unique, 0x1000008c, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000008c, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 121 | 0x6e2338 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 122 | 0x6e2338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 123 | 0x6e2338 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 124 | 0x6e2338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x6e233c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6e233c | if ((unique, 0x31600, 1)) goto (ram, 0x6e23e0, 1) |  | (ram, 0x6e23e0, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x6e2340 | (unique, 0x31300, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 128 | 0x6e2340 | if ((unique, 0x31300, 1)) goto (ram, 0x6e2470, 1) |  | (ram, 0x6e2470, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x6e2344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x6e2344 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 131 | 0x6e2348 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x15, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x15, 2) | inferred |
| 132 | 0x6e234c | if ((register, 0x108, 1)) goto (ram, 0x6e2434, 1) |  | (ram, 0x6e2434, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6e235c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000090, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000090, 8),... | inferred |
| 134 | 0x6e235c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 135 | 0x6e235c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 136 | 0x6e235c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 137 | 0x6e2360 | (unique, 0x100003a0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6e2360 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6e2360 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e2360 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x20, 8) | inferred |
| 141 | 0x6e2360 | (register, 0x4000, 8) = cast((unique, 0x100003a0, 8)) | (register, 0x4000, 8) | (unique, 0x100003a0, 8) | inferred |
| 142 | 0x6e2370 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 143 | 0x6e2370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 144 | 0x6e2370 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x149, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x149, 4) | inferred |
| 145 | 0x6e2374 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 146 | 0x6e2374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 147 | 0x6e2374 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14b, 4) | inferred |
| 148 | 0x6e2374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 149 | 0x6e2384 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000098, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000098, 8),... | inferred |
| 150 | 0x6e2384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 151 | 0x6e2384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x151, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x151, 4) | inferred |
| 152 | 0x6e2384 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0x6e2238, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0x6e2238, 8) | inferred |
| 153 | 0x6e2390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x6e2390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 155 | 0x6e2398 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 156 | 0x6e239c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 157 | 0x6e239c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 158 | 0x6e239c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15e, 4) | inferred |
| 159 | 0x6e239c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 160 | 0x6e23a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 161 | 0x6e23a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 162 | 0x6e23a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 163 | 0x6e23b4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 164 | 0x6e23b8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 165 | 0x6e23bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 166 | 0x6e23c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 167 | 0x6e23c4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x6e23cc | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1f40, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1f40, 4) | exact |
| 169 | 0x6e23d0 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x23d00, 4) | inferred |
| 170 | 0x6e23d4 | if ((register, 0x105, 1)) goto (ram, 0x6e2450, 1) |  | (ram, 0x6e2450, 1), (register, 0x105, 1) | inferred |
| 171 | 0x6e23d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x6e23d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 173 | 0x6e23dc | branch((ram, 0x6e246c, 1)) |  | (ram, 0x6e246c, 1) | inferred |
| 174 | 0x6e23e0 | (unique, 0x10000398, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000398, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6e23e0 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6e23e0 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6e23e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x20, 8) | inferred |
| 178 | 0x6e23e0 | (register, 0x4000, 8) = cast((unique, 0x10000398, 8)) | (register, 0x4000, 8) | (unique, 0x10000398, 8) | inferred |
| 179 | 0x6e23f0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x15, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 180 | 0x6e23f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e2, 4) | inferred |
| 181 | 0x6e23f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e2, 4) | inferred |
| 182 | 0x6e23f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 183 | 0x6e23f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 184 | 0x6e23f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e4, 4) | inferred |
| 185 | 0x6e23f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x6e2404 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000a0, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8),... | inferred |
| 187 | 0x6e2404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 188 | 0x6e2404 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ea, 4) | inferred |
| 189 | 0x6e2404 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x6e2238, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x6e2238, 8) | inferred |
| 190 | 0x6e2408 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x6e2408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 192 | 0x6e240c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 193 | 0x6e240c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 194 | 0x6e240c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ee, 4) | inferred |
| 195 | 0x6e2418 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 196 | 0x6e2420 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 197 | 0x6e2428 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 198 | 0x6e2428 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f400000, 4) | inferred |
| 199 | 0x6e242c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 200 | 0x6e242c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 201 | 0x6e242c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20d, 4) | inferred |
| 202 | 0x6e242c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 203 | 0x6e2430 | branch((ram, 0x6e2470, 1)) |  | (ram, 0x6e2470, 1) | inferred |
| 204 | 0x6e2438 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 205 | 0x6e2438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 206 | 0x6e2438 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cb, 4) | inferred |
| 207 | 0x6e2438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 208 | 0x6e243c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x6e243c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 210 | 0x6e2440 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 211 | 0x6e2440 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 212 | 0x6e2444 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 213 | 0x6e2448 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 214 | 0x6e2448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 215 | 0x6e2448 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d5, 4) | inferred |
| 216 | 0x6e2448 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 217 | 0x6e244c | branch((ram, 0x6e2470, 1)) |  | (ram, 0x6e2470, 1) | inferred |
| 218 | 0x6e2450 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 219 | 0x6e2450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 220 | 0x6e2450 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ae, 4) | inferred |
| 221 | 0x6e2454 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 222 | 0x6e2458 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 223 | 0x6e245c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 224 | 0x6e2460 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 225 | 0x6e2464 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x6e2468 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1f40, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1f40, 4) | exact |
| 227 | 0x6e246c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 228 | 0x6e246c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 229 | 0x6e246c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 230 | 0x6e246c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x6e246c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x199, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x199, 4) | inferred |
| 232 | 0x6e246c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x6e246c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 234 | 0x6e2470 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 235 | 0x6e2470 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 236 | 0x6e248c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x154, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x154, 2), (cons... | inferred |
| 237 | 0x6e248c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 238 | 0x6e248c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1aa, 4) | inferred |
| 239 | 0x6e2490 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x6e2494 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 241 | 0x6e2494 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 242 | 0x6e2494 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 243 | 0x6e24a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 244 | 0x6e24a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 245 | 0x6e24a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 246 | 0x6e24a4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2248\n0x6e2268"]
    BB1["Block 1\n0x6e2274\n0x6e2278"]
    BB2["Block 2\n0x6e227c\n0x6e2284"]
    BB3["Block 3\n0x6e2288\n0x6e228c"]
    BB4["Block 4\n0x6e2290\n0x6e22b4"]
    BB5["Block 5\n0x6e22b4\n0x6e22b4"]
    BB6["Block 6\n0x6e22b4\n0x6e22c0"]
    BB7["Block 7\n0x6e22c0\n0x6e22c0"]
    BB8["Block 8\n0x6e22c0\n0x6e22f0"]
    BB9["Block 9\n0x6e22f4\n0x6e22fc"]
    BB10["Block 10\n0x6e2300\n0x6e2334"]
    BB11["Block 11\n0x6e2334\n0x6e2334"]
    BB12["Block 12\n0x6e2334\n0x6e233c"]
    BB13["Block 13\n0x6e23e0\n0x6e2430"]
    BB14["Block 14\n0x6e2340\n0x6e2340"]
    BB15["Block 15\n0x6e2344\n0x6e234c"]
    BB16["Block 16\n0x6e2434\n0x6e244c"]
    BB17["Block 17\n0x6e2350\n0x6e23d4"]
    BB18["Block 18\n0x6e2450\n0x6e2468"]
    BB19["Block 19\n0x6e23d8\n0x6e23dc"]
    BB20["Block 20\n0x6e246c\n0x6e246c"]
    BB21["Block 21\n0x6e2470\n0x6e2490"]
    BB22["Block 22\n0x6e226c\n0x6e2270"]
    BB23["Block 23\n0x6e2494\n0x6e24a4"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2248 | 0x6e2268 | 0 | 2 |
| 1 | 0x6e2274 | 0x6e2278 | 1 | 2 |
| 2 | 0x6e227c | 0x6e2284 | 1 | 2 |
| 3 | 0x6e2288 | 0x6e228c | 1 | 2 |
| 4 | 0x6e2290 | 0x6e22b4 | 1 | 2 |
| 5 | 0x6e22b4 | 0x6e22b4 | 1 | 1 |
| 6 | 0x6e22b4 | 0x6e22c0 | 2 | 2 |
| 7 | 0x6e22c0 | 0x6e22c0 | 1 | 1 |
| 8 | 0x6e22c0 | 0x6e22f0 | 2 | 2 |
| 9 | 0x6e22f4 | 0x6e22fc | 1 | 1 |
| 10 | 0x6e2300 | 0x6e2334 | 5 | 2 |
| 11 | 0x6e2334 | 0x6e2334 | 1 | 1 |
| 12 | 0x6e2334 | 0x6e233c | 2 | 2 |
| 13 | 0x6e23e0 | 0x6e2430 | 1 | 1 |
| 14 | 0x6e2340 | 0x6e2340 | 1 | 2 |
| 15 | 0x6e2344 | 0x6e234c | 1 | 2 |
| 16 | 0x6e2434 | 0x6e244c | 1 | 1 |
| 17 | 0x6e2350 | 0x6e23d4 | 1 | 2 |
| 18 | 0x6e2450 | 0x6e2468 | 1 | 1 |
| 19 | 0x6e23d8 | 0x6e23dc | 1 | 1 |
| 20 | 0x6e246c | 0x6e246c | 2 | 1 |
| 21 | 0x6e2470 | 0x6e2490 | 4 | 1 |
| 22 | 0x6e226c | 0x6e2270 | 1 | 1 |
| 23 | 0x6e2494 | 0x6e24a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2248\n0x6e226b"]
    BB1["Block 1\n0x6e226c\n0x6e2273"]
    BB2["Block 2\n0x6e2274\n0x6e227b"]
    BB3["Block 3\n0x6e227c\n0x6e2287"]
    BB4["Block 4\n0x6e2288\n0x6e228f"]
    BB5["Block 5\n0x6e2290\n0x6e22f3"]
    BB6["Block 6\n0x6e22f4\n0x6e22ff"]
    BB7["Block 7\n0x6e2300\n0x6e233f"]
    BB8["Block 8\n0x6e2340\n0x6e2343"]
    BB9["Block 9\n0x6e2344\n0x6e234f"]
    BB10["Block 10\n0x6e2350\n0x6e23d7"]
    BB11["Block 11\n0x6e23d8\n0x6e23df"]
    BB12["Block 12\n0x6e23e0\n0x6e2433"]
    BB13["Block 13\n0x6e2434\n0x6e244f"]
    BB14["Block 14\n0x6e2450\n0x6e246b"]
    BB15["Block 15\n0x6e246c\n0x6e246f"]
    BB16["Block 16\n0x6e2470\n0x6e2493"]
    BB17["Block 17\n0x6e2494\n0x6e24a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB17
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2248 | 0x6e226b | 9 |
| 1 | 0x6e226c | 0x6e2273 | 2 |
| 2 | 0x6e2274 | 0x6e227b | 2 |
| 3 | 0x6e227c | 0x6e2287 | 3 |
| 4 | 0x6e2288 | 0x6e228f | 2 |
| 5 | 0x6e2290 | 0x6e22f3 | 25 |
| 6 | 0x6e22f4 | 0x6e22ff | 3 |
| 7 | 0x6e2300 | 0x6e233f | 16 |
| 8 | 0x6e2340 | 0x6e2343 | 1 |
| 9 | 0x6e2344 | 0x6e234f | 3 |
| 10 | 0x6e2350 | 0x6e23d7 | 34 |
| 11 | 0x6e23d8 | 0x6e23df | 2 |
| 12 | 0x6e23e0 | 0x6e2433 | 21 |
| 13 | 0x6e2434 | 0x6e244f | 7 |
| 14 | 0x6e2450 | 0x6e246b | 7 |
| 15 | 0x6e246c | 0x6e246f | 1 |
| 16 | 0x6e2470 | 0x6e2493 | 9 |
| 17 | 0x6e2494 | 0x6e24a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 8 | 9 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 12 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleChoking * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e2280` | No | Yes | IsPlayer |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e22f8` | No | Yes | atan2f |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e235c` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e2370` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e2384` | No | Yes | SetFinishCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e23a0` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e23f0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e2404` | No | Yes | SetFinishCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e240c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e2450` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x6e248c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eed8` | — | — | INDIRECTION | No | Yes |
| `0x8eb5a8` | — | — | DATA | No | Yes |
| `0x933b90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
