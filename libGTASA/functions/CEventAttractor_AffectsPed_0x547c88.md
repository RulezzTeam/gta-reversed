# Function: `AffectsPed`

> **Qualified Name:** `CEventAttractor::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547c88` |
| **Signature** | `bool AffectsPed(CEventAttractor * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x547c88` .. `0x547f5f` |

## Function Metadata

**Comment:**

Events.cpp:4625
DWARF DIE: 7b87fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547c88
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: bool AffectsPed(CEventAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: PedMICanBeCreatedAtThisAttractor @ 0x328230 | CPopulation
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CTask * | CTask
 * TYPE: CEventAttractor * | CEventAttractor
 * TYPE: CWanted * | CWanted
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
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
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
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4625
   DWARF DIE: 7b87fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventAttractor * this, CPed * pPed) */

bool __thiscall CEventAttractor::AffectsPed(CEventAttractor *this,CPed *pPed)

{
  bool bVar1;
  bool bVar2;
  bool8 bVar3;
  int iVar4;
  uint uVar5;
  C2dEffect *pCVar6;
  CTask *pCVar7;
  CWanted *pCVar8;
  CMatrix *m;
  CBaseModelInfo *this_00;
  CEntity *this_01;
  C2dEffect *pCVar9;
  CVector CVar10;
  RwV3d local_60;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  bVar2 = CPed::IsAlive(pPed);
  if (!bVar2) {
    return false;
  }
  iVar4 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this);
  if ((iVar4 == 0x1b) && (this->m_pEntity == (CEntity *)0x0)) {
    return false;
  }
  iVar4 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this);
  if (iVar4 == 0x1b) {
                    /* Begin: inline bool IsEffectActive(CEntity * pEntity, C2dEffect * pEffect)
                       Unresolved local var: bool b@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_00 = CModelInfo::ms_modelInfoPtrs[this->m_pEntity->m_nModelIndex];
                    /* Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
    if (this_00->m_num2dEffects == '\0') {
      return false;
    }
    pCVar9 = this->m_pEffect;
    bVar2 = false;
    iVar4 = 0;
    do {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: C2dEffect * p@[???] */
      pCVar6 = CBaseModelInfo::Get2dEffect(this_00,iVar4);
      bVar1 = pCVar6 == pCVar9 && pCVar9->m_type == '\x03';
      bVar2 = (bool)(bVar2 | bVar1);
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)this_00->m_num2dEffects);
    if (!bVar2) {
      return false;
    }
  }
  pCVar7 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x4bf);
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
                    /* Begin: inline bool IsRaining(void) */
  if ((((pCVar7 == (CTask *)0x0) &&
       (((pPed->m_nPedType != 6 ||
         (iVar4 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this),
         iVar4 != 0x1b)) ||
        ((pCVar8 = FindPlayerWanted(-1), pCVar8->m_WantedLevel == WANTED_CLEAN &&
         (((this->m_pEffect->attr).q.m_type == '\x05' &&
          (bVar2 = CPopulation::PedMICanBeCreatedAtThisAttractor
                             ((int)(pPed->super_CPhysical).super_CEntity.m_nModelIndex,
                              (this->m_pEffect->attr).q.m_scriptName), bVar2)))))))) &&
      ((pCVar7 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
       pCVar7 == (CTask *)0x0 ||
       ((this->m_forceUse != '\0' || (iVar4 = (*pCVar7->_vptr_CTask[5])(), iVar4 != 0xe9)))))) &&
     (((this->m_pEffect->attr).q.m_type != '\x04' || (0.2 <= CWeather::Rain)))) {
    if (this->m_forceUse != '\0') {
      return true;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    if ((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) <
        (int)(uint)(this->m_pEffect->attr).q.m_interest) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
      if ((int)(uint)(this->m_pEffect->attr).q.m_lookAt <=
          (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0)) {
        return true;
      }
      bVar3 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
      if (bVar3 == '\0') {
                    /* Begin: lexical_block_9
                       Unresolved local var: int32 time@[???]
                       Unresolved local var: CVector effectPos@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar5 = rand();
        this_01 = this->m_pEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        m = (this_01->super_CPlaceable).m_pMat;
        if (m == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(this_01->super_CPlaceable).m_transform,(this_01->super_CPlaceable).m_pMat);
          m = (this_01->super_CPlaceable).m_pMat;
        }
        CVar10 = operator*(m,&this->m_pEffect->m_posn);
        local_60.z = CVar10.super_RwV3d.z;
        local_60.y = CVar10.super_RwV3d.y;
        local_60.x = CVar10.super_RwV3d.x;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CEventAttractor",pPed,(CEntity *)0x0,
                   (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 2000.0) + 2000,-1,&local_60,'\0',
                   0.25,500,3,'\0');
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547cb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x547cb0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x547cb4` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x1000035d, 1)` | Conditional branch based on boolean condition |
| 3 | `0x547cb4` | **BOOL_NEGATE** | `(unique, 0x1000035d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x547cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 5 | `0x547cb8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547cb8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x547cb8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x547cc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x547cc4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x547cc4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x547cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 13 | `0x547ccc` | **CBRANCH** | `` | `(ram, 0x547cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x547cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x547cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x547cd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x547cd4` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x547cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 19 | `0x547cd8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x547cd8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x547cd8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x547ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x547ce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x547ce4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x547ce4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x547ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 27 | `0x547cec` | **CBRANCH** | `` | `(ram, 0x547d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x547cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x547cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x547cf8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x547cf8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x547cf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x547d00` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x547d00` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x547d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x547d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x547d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x547d08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x547d08` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x547d0c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x547d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x547d10` | **COPY** | `(unique, 0x1000010a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x547d14` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x547d18` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x547d18` | **MULTIEQUAL** | `(unique, 0x10000109, 1)` | `(unique, 0x1000010a, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x547d18` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x547d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a8, 8), (register, 0x40b0, 4)` | Direct function call |
| 48 | `0x547d20` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x547d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x547d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x547d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 52 | `0x547d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 53 | `0x547d38` | **BOOL_AND** | `(unique, 0x10000105, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 54 | `0x547d40` | **INT_OR** | `(unique, 0x10000363, 1)` | `(unique, 0x10000109, 1), (unique, 0x10000105, 1)` | Bitwise OR |
| 55 | `0x547d40` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000363, 1)` | Type cast without changing bit representation |
| 56 | `0x547d44` | **CBRANCH** | `` | `(ram, 0x547d58, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x547d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x547d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x547d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x547d50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x547d54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000364, 4)` | Signed integer less-than (<) |
| 62 | `0x547d54` | **CBRANCH** | `` | `(ram, 0x547d18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x547d54` | **CAST** | `(unique, 0x10000364, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 64 | `0x547d58` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x10000362, 1)` | Conditional branch based on boolean condition |
| 65 | `0x547d58` | **BOOL_NEGATE** | `(unique, 0x10000362, 1)` | `(unique, 0x5a100, 1)` | Boolean NOT (logical negation) |
| 66 | `0x547d5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x547d5c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x547d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x547d64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4)` | Direct function call |
| 70 | `0x547d64` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x547d68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x547d68` | **CBRANCH** | `` | `(ram, 0x547d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x547d6c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x547d70` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 75 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 78 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 80 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 83 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 86 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 89 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 92 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x547d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x547d88` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 95 | `0x547d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x547d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x547d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x547d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 99 | `0x547d94` | **CBRANCH** | `` | `(ram, 0x547de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x547d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 101 | `0x547d98` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x547d98` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x547d98` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x547da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x547da0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x547da4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x547da4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x547da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| 109 | `0x547dac` | **CBRANCH** | `` | `(ram, 0x547de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x547db4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 111 | `0x547db4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x547db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x547db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x547dbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x547dbc` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x547dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x547dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x547dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x547dc4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x547dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x547dc4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x547dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 123 | `0x547dcc` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x547dd0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x547dd0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x547dd0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x547dd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x547dd4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x547dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000370, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x547dd4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x547dd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328230, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 132 | `0x547dd8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x547dd8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x547ddc` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 135 | `0x547de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x547de0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x547de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x547de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x547de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x547de8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x547dec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x547dec` | **CBRANCH** | `` | `(ram, 0x547e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x547df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x547df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x547df4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x547df4` | **CBRANCH** | `` | `(ram, 0x547e0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 147 | `0x547df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 148 | `0x547df8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x547dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x547dfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x547e00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x547e00` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x547e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe9, 4)` | Integer inequality comparison (!=) |
| 154 | `0x547e08` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x547e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x547e0c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x547e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x547e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x547e10` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x547e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000378, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x547e10` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x547e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 163 | `0x547e18` | **CBRANCH** | `` | `(ram, 0x547e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x547e30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xe21720, 4)` | Floating-point less-than-or-equal |
| 165 | `0x547e34` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x547e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x547e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x547e3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x547e3c` | **CBRANCH** | `` | `(ram, 0x547e48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x547e48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 171 | `0x547e48` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x547e50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x547e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x547e60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 175 | `0x547e64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 176 | `0x547e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x547e68` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x547e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000380, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x547e68` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x547e6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 181 | `0x547e70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 182 | `0x547e74` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 183 | `0x547e78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x547e7c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x10000388, 4)` | Signed integer less-than (<) |
| 185 | `0x547e7c` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 186 | `0x547e7c` | **CAST** | `(unique, 0x10000388, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 187 | `0x547e80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 188 | `0x547e80` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x547e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x547e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x547e88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 192 | `0x547e8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 193 | `0x547e90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 194 | `0x547e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x547e94` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x547e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x547e94` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x547e98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 199 | `0x547e9c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 200 | `0x547ea0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x547ea4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x10000394, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 202 | `0x547ea4` | **CBRANCH** | `` | `(ram, 0x547e40, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 203 | `0x547ea4` | **CAST** | `(unique, 0x10000394, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 204 | `0x547eb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000012b, 8), (register, 0x4008, 8)` | Direct function call |
| 205 | `0x547eb4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x547eb4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x547ebc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 208 | `0x547ebc` | **CBRANCH** | `` | `(ram, 0x547d6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 209 | `0x547ec0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 210 | `0x547ec0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x547ec4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x547ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x547ed0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 214 | `0x547ed4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 215 | `0x547ed8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x547ed8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x547ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x547edc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 219 | `0x547ee0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 220 | `0x547ee4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 221 | `0x547ee8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7d0, 4)` | Integer addition |
| 222 | `0x547eec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x547eec` | **CBRANCH** | `` | `(ram, 0x547f08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x547ef4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000398, 8)` | Direct function call |
| 225 | `0x547ef4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x547ef4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x547ef8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x547ef8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x547ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x547efc` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x547efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x547f00` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 233 | `0x547f00` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x547f04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x547f04` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x547f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x547f08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x547f08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x547f08` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x547f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x547f0c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003a0, 8)` | Direct function call |
| 242 | `0x547f0c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x547f0c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x547f0c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x547f0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x547f0c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x547f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x547f58` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000133, 8), (unique, 0x1000011b, 8),...` | Direct function call |
| 249 | `0x547f58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x547f58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x547f58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x547f58` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x547f58` | **COPY** | `(unique, 0x1000011b, 8)` | `(const, 0x844a2a, 8)` | Direct copy/assignment of a value |
| 254 | `0x547f58` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x547f5c` | **BRANCH** | `` | `(ram, 0x547d6c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 560 | 1156 | 596 |
| m | (register, 0x4000, 8) | ? | — | 519 | 1156 | 637 |
| m | (register, 0x4000, 8) | ? | — | 556 | 1156 | 600 |
| this_00 | (register, 0x40a8, 8) | ? | — | 102 | 2536 | 2434 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 187 | 188 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 322 | 2554 | 2232 |
| this | (register, 0x4000, 8) | ? | — | 53 | 2578 | 2525 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 272 | 2540 | 2268 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 560 | 664 | 104 |
| this_01 | (register, 0x40b0, 8) | ? | — | 503 | 2641 | 2138 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 109 | 2535 | 2426 |
| pPed | (register, 0x4008, 8) | ? | — | 40 | 2551 | 2511 |
| bVar1 | (unique, 0x10000105, 1) | ? | — | 156 | 2056 | 1900 |
| bVar2 | (unique, 0x5a100, 1) | ? | — | 2059 | 2632 | 573 |
| bVar2 | (unique, 0x10000109, 1) | ? | — | 2056 | 2059 | 3 |
| bVar2 | (unique, 0x1000010a, 1) | ? | — | 2059 | 2060 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 40 | 2602 | 2562 |
| bVar2 | (register, 0x4000, 1) | ? | — | 306 | 311 | 5 |
| local_60 | (register, 0x5000, 4) | ? | — | 664 | 2156 | 1492 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2156 | 2156 | 0 |
| uVar5 | (register, 0x4000, 4) | ? | — | 403 | 420 | 17 |
| uVar5 | (register, 0x4000, 4) | ? | — | 454 | 457 | 3 |
| uVar5 | (register, 0x4000, 4) | ? | — | 501 | 511 | 10 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 117 | 136 | 19 |
| bVar3 | (register, 0x4000, 1) | ? | — | 495 | 498 | 3 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 163 | 2005 | 1842 |
| iVar4 | (register, 0x4000, 4) | ? | — | 53 | 59 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 257 | 263 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 336 | 342 | 6 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 117 | 2005 | 1888 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 2004 | 2005 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| m | (register, 0x4000, 8) | 0x547f08 | CALL@0x547f0c |
| bVar2 | (unique, 0x10000109, 1) | 0x547d18 | INT_OR@0x547d40 |
| iVar4 | (register, 0x40b0, 4) | 0x547d18 | CALL@0x547d20, INT_ADD@0x547d4c |

### SSA Def-Use Graph

Nodes: 32 | Edges: 98

## Decompiler AST

Nodes: 547 | Edges: 546

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547c88 | — |
| block_1 | BlockNode | B1 | 0x547d6c | — |
| block_2 | BlockNode | B2 | 0x547cb8 | — |
| block_3 | BlockNode | B3 | 0x547cd0 | — |
| block_4 | BlockNode | B4 | 0x547d6c | — |
| block_5 | BlockNode | B5 | 0x547cd8 | — |
| block_6 | BlockNode | B6 | 0x547cf0 | — |
| block_7 | BlockNode | B7 | 0x547d6c | — |
| block_8 | BlockNode | B8 | 0x547d0c | — |
| block_9 | BlockNode | B9 | 0x547d18 | — |
| block_10 | BlockNode | B10 | 0x547d48 | — |
| block_11 | BlockNode | B11 | 0x547d58 | — |
| block_12 | BlockNode | B12 | 0x547d6c | — |
| block_13 | BlockNode | B13 | 0x547d5c | — |
| block_14 | BlockNode | B14 | 0x547d8c | — |
| block_15 | BlockNode | B15 | 0x547d98 | — |
| block_16 | BlockNode | B16 | 0x547db0 | — |
| block_17 | BlockNode | B17 | 0x547dc0 | — |
| block_18 | BlockNode | B18 | 0x547dd0 | — |
| block_19 | BlockNode | B19 | 0x547de0 | — |
| block_20 | BlockNode | B20 | 0x547df0 | — |
| block_21 | BlockNode | B21 | 0x547df8 | — |
| block_22 | BlockNode | B22 | 0x547e0c | — |
| block_23 | BlockNode | B23 | 0x547e1c | — |
| block_24 | BlockNode | B24 | 0x547e38 | — |
| block_25 | BlockNode | B25 | 0x547d70 | — |
| block_26 | BlockNode | B26 | 0x547e48 | — |
| block_27 | BlockNode | B27 | 0x547e80 | — |
| block_28 | BlockNode | B28 | 0x547d70 | — |
| block_29 | BlockNode | B29 | 0x547ea8 | — |
| block_30 | BlockNode | B30 | 0x547ec0 | — |
| block_31 | BlockNode | B31 | 0x547ef0 | — |
| block_32 | BlockNode | B32 | 0x547f08 | — |
| block_33 | BlockNode | B33 | 0x547d6c | — |
| stmt_0 | StmtNode | call | 0x547cb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x547cb0 | 1 |
| expr_3 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x547cb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x1000035d, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x547cb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000035d, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x547cb8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547cb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x547cb8 | 6 |
| expr_13 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547cb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x547cc0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547cc0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x547cc4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x547cc4 | 11 |
| expr_23 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x547cc8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x547ccc | 13 |
| expr_27 | ExprNode | None (ram, 0x547cd8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x547cd0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x547cd0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547cd4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x547cd4 | 17 |
| expr_35 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x547cd8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x547cd8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x547cd8 | 20 |
| expr_41 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x547cd8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x547ce0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x547ce0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x547ce4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x547ce4 | 25 |
| expr_51 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x547ce8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x547cec | 27 |
| expr_55 | ExprNode | None (ram, 0x547d5c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x547cf0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x547cf0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | load | 0x547cf8 | 30 |
| expr_61 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x547cf8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x547cf8 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_66 | StmtNode | load | 0x547d00 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x547d00 | 34 |
| expr_69 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x547d00 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | load | 0x547d04 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x547d04 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x27, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x547d08 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x547d08 | 39 |
| expr_79 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x547d0c | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x547d0c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x547d10 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010a, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x547d14 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x547d18 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x547d18 | 45 |
| expr_91 | ExprNode | (unique, 0x10000109, 1) (unique, 0x1000010a, 1), (unique, 0x5a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x547d18 | 46 |
| expr_93 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_94 | StmtNode | call | 0x547d20 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x547d20 | 48 |
| expr_97 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | load | 0x547d24 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x547d24 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x547d28 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x547d30 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x547d38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000105, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x547d40 | 54 |
| expr_109 | ExprNode | (unique, 0x10000363, 1) (unique, 0x10000109, 1), (unique, 0x10000105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x547d40 | 55 |
| expr_111 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000363, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x547d44 | 56 |
| expr_113 | ExprNode | None (ram, 0x547d58, 1), (unique, 0x10000105, 1) | — | — |
| stmt_114 | StmtNode | load | 0x547d48 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x547d48 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x27, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x547d4c | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x547d50 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x547d54 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000364, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x547d54 | 62 |
| expr_125 | ExprNode | None (ram, 0x547d18, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x547d54 | 63 |
| expr_127 | ExprNode | (unique, 0x10000364, 4) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x547d58 | 64 |
| expr_129 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x10000362, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x547d58 | 65 |
| expr_131 | ExprNode | (unique, 0x10000362, 1) (unique, 0x5a100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x547d5c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x547d5c | 67 |
| expr_135 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x547d5c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x547d64 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_140 | StmtNode | assignment | 0x547d64 | 70 |
| expr_141 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xbb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x547d68 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x547d68 | 72 |
| expr_145 | ExprNode | None (ram, 0x547d8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x547d6c | 73 |
| expr_147 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_148 | StmtNode | assignment | 0x547d70 | 74 |
| expr_149 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_150 | StmtNode | return | 0x547d88 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x547d88 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x547d88 | 77 |
| expr_155 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x547d88 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x547d88 | 79 |
| expr_159 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_160 | StmtNode | return | 0x547d88 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x547d88 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x547d88 | 82 |
| expr_165 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_166 | StmtNode | return | 0x547d88 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x547d88 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x547d88 | 85 |
| expr_171 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_172 | StmtNode | return | 0x547d88 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x547d88 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x547d88 | 88 |
| expr_177 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_178 | StmtNode | return | 0x547d88 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x547d88 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x547d88 | 91 |
| expr_183 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_184 | StmtNode | return | 0x547d88 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x547d88 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x547d88 | 94 |
| expr_189 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_190 | StmtNode | return | 0x547d88 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | load | 0x547d8c | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x547d8c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x547d90 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x547d94 | 99 |
| expr_199 | ExprNode | None (ram, 0x547de0, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x547d98 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x547d98 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x547d98 | 102 |
| expr_205 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x547d98 | 103 |
| expr_207 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x547da0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x547da0 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x547da4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x547da4 | 107 |
| expr_215 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x101, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x547da8 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x547dac | 109 |
| expr_219 | ExprNode | None (ram, 0x547de0, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | call | 0x547db4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x547db4 | 111 |
| expr_223 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x110, 4) | — | — |
| stmt_224 | StmtNode | load | 0x547db8 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x547db8 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x547dbc | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x547dbc | 115 |
| expr_231 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | load | 0x547dc0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x547dc0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | load | 0x547dc4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x547dc4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x547dc4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8), (const, 0x24, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x547dc4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x547dc8 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x547dcc | 123 |
| expr_247 | ExprNode | None (ram, 0x547d6c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x547dd0 | 124 |
| expr_249 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x547dd0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x547dd0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x547dd0 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d3, 8), (const, 0x32, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x547dd4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x547dd4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000370, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x547dd4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001eb, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x547dd8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x328230, 8), (register, 0x4000, 4), (unique, 0x2... | — | — |
| stmt_264 | StmtNode | assignment | 0x547dd8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x547dd8 | 133 |
| expr_267 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x132, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x547ddc | 134 |
| expr_269 | ExprNode | None (ram, 0x547d6c, 1), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | load | 0x547de0 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x547de0 | 136 |
| expr_273 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x547de0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x547de4 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x547de8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x547de8 | 140 |
| expr_281 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x142, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x547dec | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x547dec | 142 |
| expr_285 | ExprNode | None (ram, 0x547e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | load | 0x547df0 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x547df0 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x547df4 | 145 |
| expr_291 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x547df4 | 146 |
| expr_293 | ExprNode | None (ram, 0x547e0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_294 | StmtNode | load | 0x547df8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x547df8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x547dfc | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x547dfc | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x547e00 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x547e00 | 152 |
| expr_305 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x150, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x547e04 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe9, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x547e08 | 154 |
| expr_309 | ExprNode | None (ram, 0x547d6c, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x547e0c | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x547e0c | 156 |
| expr_313 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x547e0c | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | load | 0x547e10 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x547e10 | 159 |
| expr_319 | ExprNode | (unique, 0x10000223, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x547e10 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000378, 8), (const, 0x24, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x547e10 | 161 |
| expr_323 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x547e14 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x547e18 | 163 |
| expr_327 | ExprNode | None (ram, 0x547e38, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x547e30 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (ram, 0xe21720, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x547e34 | 165 |
| expr_331 | ExprNode | None (ram, 0x547d6c, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | load | 0x547e38 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x547e38 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x547e3c | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x547e3c | 169 |
| expr_339 | ExprNode | None (ram, 0x547e48, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | call | 0x547e48 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x547e48 | 171 |
| expr_343 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x193, 4) | — | — |
| stmt_344 | StmtNode | load | 0x547e50 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x547e50 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x547e60 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x547e64 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_352 | StmtNode | load | 0x547e68 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x547e68 | 177 |
| expr_355 | ExprNode | (unique, 0x10000243, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x547e68 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000380, 8), (const, 0x25, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x547e68 | 179 |
| expr_359 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x547e6c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x547e70 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x547e74 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x547e78 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x547e7c | 184 |
| expr_369 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 4), (unique, 0x10000388, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x547e7c | 185 |
| expr_371 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x547e7c | 186 |
| expr_373 | ExprNode | (unique, 0x10000388, 4) (register, 0x4040, 4) | — | — |
| stmt_374 | StmtNode | call | 0x547e80 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x547e80 | 188 |
| expr_377 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1c6, 4) | — | — |
| stmt_378 | StmtNode | load | 0x547e84 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x547e84 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x547e88 | 191 |
| expr_383 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x547e8c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x547e90 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_388 | StmtNode | load | 0x547e94 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x547e94 | 195 |
| expr_391 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x547e94 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038c, 8), (const, 0x26, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x547e94 | 197 |
| expr_395 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x1000025b, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x547e98 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x547e9c | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x547ea0 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x547ea4 | 201 |
| expr_403 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000394, 4), (register, 0x4048, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x547ea4 | 202 |
| expr_405 | ExprNode | None (ram, 0x547e40, 1), (unique, 0x2200, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x547ea4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000394, 4) (register, 0x4040, 4) | — | — |
| stmt_408 | StmtNode | call | 0x547eb4 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000012b, 8), (register,... | — | — |
| stmt_410 | StmtNode | assignment | 0x547eb4 | 205 |
| expr_411 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1ef, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x547eb4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x547ebc | 207 |
| expr_415 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x547ebc | 208 |
| expr_417 | ExprNode | None (ram, 0x547d6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_418 | StmtNode | call | 0x547ec0 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x547ec0 | 210 |
| expr_421 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1f5, 4) | — | — |
| stmt_422 | StmtNode | load | 0x547ec4 | 211 |
| expr_423 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x547ec4 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x547ed0 | 213 |
| expr_427 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x547ed4 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_430 | StmtNode | load | 0x547ed8 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x547ed8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000273, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x547ed8 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x547edc | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x547ee0 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x547ee4 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x547ee8 | 221 |
| expr_443 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7d0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x547eec | 222 |
| expr_445 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x547eec | 223 |
| expr_447 | ExprNode | None (ram, 0x547f08, 1), (unique, 0x31400, 1) | — | — |
| stmt_448 | StmtNode | call | 0x547ef4 | 224 |
| expr_449 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000398, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x547ef4 | 225 |
| expr_451 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x21f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x547ef4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000398, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | load | 0x547ef8 | 227 |
| expr_455 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x547ef8 | 228 |
| expr_457 | ExprNode | (unique, 0x1000028b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x547ef8 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028b, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x547efc | 230 |
| expr_461 | ExprNode | (unique, 0x100002a3, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x547efc | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x547f00 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547cb0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x547cb0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x28, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x28, 4) | inferred |
| 2 | 0x547cb4 | if ((unique, 0x1000035d, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x1000035d, 1) | inferred |
| 3 | 0x547cb4 | (unique, 0x1000035d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000035d, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x547cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 5 | 0x547cb8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x547cb8 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x547cb8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 8 | 0x547cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x547cc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x547cc4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x547cc4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x35, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x35, 4) | inferred |
| 12 | 0x547cc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b, 4) | inferred |
| 13 | 0x547ccc | if ((register, 0x108, 1)) goto (ram, 0x547cd8, 1) |  | (ram, 0x547cd8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x547cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x547cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x547cd4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x547cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x547cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 19 | 0x547cd8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x547cd8 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x547cd8 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 22 | 0x547ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x547ce0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x547ce4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x547ce4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x4d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x547ce8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b, 4) | inferred |
| 27 | 0x547cec | if ((register, 0x108, 1)) goto (ram, 0x547d5c, 1) |  | (ram, 0x547d5c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x547cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x547cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x547cf8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x547cf8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 32 | 0x547cf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 33 | 0x547d00 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x547d00 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 35 | 0x547d00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x547d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x547d04 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x27, 8) | inferred |
| 38 | 0x547d08 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x547d08 | if ((unique, 0x31500, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x547d0c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x547d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x547d10 | (unique, 0x1000010a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000010a, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x547d14 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x547d18 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 45 | 0x547d18 | (unique, 0x10000109, 1) = phi((unique, 0x1000010a, 1), (unique, 0x5a100, 1)) | (unique, 0x10000109, 1) | (unique, 0x1000010a, 1), (unique, 0x5a100, 1) | inferred |
| 46 | 0x547d18 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 47 | 0x547d20 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a8, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a8, 8), (register, 0x40b0, 4) | inferred |
| 48 | 0x547d20 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x75, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x75, 4) | inferred |
| 49 | 0x547d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x547d24 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 51 | 0x547d28 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 52 | 0x547d30 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 53 | 0x547d38 | (unique, 0x10000105, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000105, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 54 | 0x547d40 | (unique, 0x10000363, 1) = int_or((unique, 0x10000109, 1), (unique, 0x10000105, 1)) | (unique, 0x10000363, 1) | (unique, 0x10000109, 1), (unique, 0x10000105, 1) | inferred |
| 55 | 0x547d40 | (unique, 0x5a100, 1) = cast((unique, 0x10000363, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000363, 1) | inferred |
| 56 | 0x547d44 | if ((unique, 0x10000105, 1)) goto (ram, 0x547d58, 1) |  | (ram, 0x547d58, 1), (unique, 0x10000105, 1) | inferred |
| 57 | 0x547d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x547d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x27, 8) | inferred |
| 59 | 0x547d4c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 60 | 0x547d50 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x547d54 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000364, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000364, 4) | inferred |
| 62 | 0x547d54 | if ((unique, 0x2400, 1)) goto (ram, 0x547d18, 1) |  | (ram, 0x547d18, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x547d54 | (unique, 0x10000364, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000364, 4) | (register, 0x4040, 4) | inferred |
| 64 | 0x547d58 | if ((unique, 0x10000362, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x10000362, 1) | inferred |
| 65 | 0x547d58 | (unique, 0x10000362, 1) = bool_negate((unique, 0x5a100, 1)) | (unique, 0x10000362, 1) | (unique, 0x5a100, 1) | inferred |
| 66 | 0x547d5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x547d5c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 68 | 0x547d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 69 | 0x547d64 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4) | inferred |
| 70 | 0x547d64 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xbb, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xbb, 4) | inferred |
| 71 | 0x547d68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x547d68 | if ((unique, 0x31600, 1)) goto (ram, 0x547d8c, 1) |  | (ram, 0x547d8c, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x547d6c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 74 | 0x547d70 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 75 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 78 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 80 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 83 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 86 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 89 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 92 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x547d88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x547d88 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 95 | 0x547d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x547d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x547d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 98 | 0x547d90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 99 | 0x547d94 | if ((register, 0x108, 1)) goto (ram, 0x547de0, 1) |  | (ram, 0x547de0, 1), (register, 0x108, 1) | inferred |
| 100 | 0x547d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 101 | 0x547d98 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x547d98 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x547d98 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 104 | 0x547da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x547da0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 106 | 0x547da4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x547da4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x101, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x101, 4) | inferred |
| 108 | 0x547da8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b, 4) | inferred |
| 109 | 0x547dac | if ((register, 0x108, 1)) goto (ram, 0x547de0, 1) |  | (ram, 0x547de0, 1), (register, 0x108, 1) | inferred |
| 110 | 0x547db4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 111 | 0x547db4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x110, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x110, 4) | inferred |
| 112 | 0x547db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x547db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x547dbc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x547dbc | if ((unique, 0x31300, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x547dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x547dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x547dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x547dc4 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 120 | 0x547dc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x24, 8) | inferred |
| 121 | 0x547dc4 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (unique, 0x100001b3, 8), (const, 0x0, 4) | inferred |
| 122 | 0x547dc8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 123 | 0x547dcc | if ((register, 0x108, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x547dd0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x547dd0 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x547dd0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 127 | 0x547dd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d3, 8), (const, 0x32, 8) | inferred |
| 128 | 0x547dd4 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 129 | 0x547dd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000370, 8), (const, 0x28, 8) | inferred |
| 130 | 0x547dd4 | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x100001eb, 8), (const, 0x0, 4) | inferred |
| 131 | 0x547dd8 | (register, 0x4000, 1) = (ram, 0x328230, 8)((register, 0x4000, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x328230, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | inferred |
| 132 | 0x547dd8 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 133 | 0x547dd8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x132, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x132, 4) | inferred |
| 134 | 0x547ddc | if ((register, 0x4000, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (register, 0x4000, 1) | inferred |
| 135 | 0x547de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x547de0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 137 | 0x547de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 138 | 0x547de4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 139 | 0x547de8 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x547de8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x142, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x142, 4) | inferred |
| 141 | 0x547dec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x547dec | if ((unique, 0x31600, 1)) goto (ram, 0x547e0c, 1) |  | (ram, 0x547e0c, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x547df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x547df0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 145 | 0x547df4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 146 | 0x547df4 | if ((unique, 0x31300, 1)) goto (ram, 0x547e0c, 1) |  | (ram, 0x547e0c, 1), (unique, 0x31300, 1) | inferred |
| 147 | 0x547df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 148 | 0x547df8 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x547dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x547dfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x547e00 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 152 | 0x547e00 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x150, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x150, 4) | inferred |
| 153 | 0x547e04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xe9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe9, 4) | inferred |
| 154 | 0x547e08 | if ((register, 0x108, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x547e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x547e0c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 157 | 0x547e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 158 | 0x547e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x547e10 | (unique, 0x10000223, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000223, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 160 | 0x547e10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000378, 8), (const, 0x24, 8) | inferred |
| 161 | 0x547e10 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x10000223, 8), (const, 0x0, 4) | inferred |
| 162 | 0x547e14 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 163 | 0x547e18 | if ((register, 0x108, 1)) goto (ram, 0x547e38, 1) |  | (ram, 0x547e38, 1), (register, 0x108, 1) | inferred |
| 164 | 0x547e30 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (ram, 0xe21720, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (ram, 0xe21720, 4) | inferred |
| 165 | 0x547e34 | if ((register, 0x100, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (register, 0x100, 1) | inferred |
| 166 | 0x547e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x547e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 168 | 0x547e3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 169 | 0x547e3c | if ((unique, 0x31500, 1)) goto (ram, 0x547e48, 1) |  | (ram, 0x547e48, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x547e48 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 171 | 0x547e48 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x193, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x193, 4) | inferred |
| 172 | 0x547e50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x547e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 174 | 0x547e60 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 175 | 0x547e64 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 176 | 0x547e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x547e68 | (unique, 0x10000243, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000243, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 178 | 0x547e68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000380, 8), (const, 0x25, 8) | inferred |
| 179 | 0x547e68 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x10000243, 8), (const, 0x0, 4) | inferred |
| 180 | 0x547e6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 181 | 0x547e70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 182 | 0x547e74 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x547e78 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x547e7c | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (unique, 0x10000388, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (unique, 0x10000388, 4) | inferred |
| 185 | 0x547e7c | if ((unique, 0x2200, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x2200, 1) | inferred |
| 186 | 0x547e7c | (unique, 0x10000388, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000388, 4) | (register, 0x4040, 4) | inferred |
| 187 | 0x547e80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 188 | 0x547e80 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1c6, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1c6, 4) | inferred |
| 189 | 0x547e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x547e84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x547e88 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 192 | 0x547e8c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 193 | 0x547e90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 194 | 0x547e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x547e94 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 196 | 0x547e94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0x26, 8) | inferred |
| 197 | 0x547e94 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 4)) | (unique, 0x1000038c, 8) | (unique, 0x1000025b, 8), (const, 0x0, 4) | inferred |
| 198 | 0x547e98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 199 | 0x547e9c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x547ea0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 201 | 0x547ea4 | (unique, 0x2200, 1) = int_slessequal((unique, 0x10000394, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (unique, 0x10000394, 4), (register, 0x4048, 4) | inferred |
| 202 | 0x547ea4 | if ((unique, 0x2200, 1)) goto (ram, 0x547e40, 1) |  | (ram, 0x547e40, 1), (unique, 0x2200, 1) | inferred |
| 203 | 0x547ea4 | (unique, 0x10000394, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000394, 4) | (register, 0x4040, 4) | inferred |
| 204 | 0x547eb4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000012b, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000012b, 8), (register, 0x4008, 8) | inferred |
| 205 | 0x547eb4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1ef, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1ef, 4) | inferred |
| 206 | 0x547eb4 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 207 | 0x547ebc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 208 | 0x547ebc | if ((unique, 0x31300, 1)) goto (ram, 0x547d6c, 1) |  | (ram, 0x547d6c, 1), (unique, 0x31300, 1) | inferred |
| 209 | 0x547ec0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 210 | 0x547ec0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1f5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1f5, 4) | inferred |
| 211 | 0x547ec4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x547ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 213 | 0x547ed0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 214 | 0x547ed4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 215 | 0x547ed8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x547ed8 | (unique, 0x10000273, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 217 | 0x547ed8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x18, 8) | inferred |
| 218 | 0x547edc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 219 | 0x547ee0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x44fa0000, 4) | inferred |
| 220 | 0x547ee4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x547ee8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7d0, 4) | exact |
| 222 | 0x547eec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x547eec | if ((unique, 0x31400, 1)) goto (ram, 0x547f08, 1) |  | (ram, 0x547f08, 1), (unique, 0x31400, 1) | inferred |
| 224 | 0x547ef4 | (ram, 0x325610, 8)((unique, 0x10000398, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000398, 8) | inferred |
| 225 | 0x547ef4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x21f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x21f, 4) | inferred |
| 226 | 0x547ef4 | (unique, 0x10000398, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 227 | 0x547ef8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x547ef8 | (unique, 0x1000028b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x547ef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028b, 8), (const, 0x18, 8) | inferred |
| 230 | 0x547efc | (unique, 0x100002a3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 231 | 0x547efc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 232 | 0x547f00 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 233 | 0x547f00 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x22a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x22a, 4) | inferred |
| 234 | 0x547f04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x547f04 | (unique, 0x100002bb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x547f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bb, 8), (const, 0x18, 8) | inferred |
| 237 | 0x547f08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x547f08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x547f08 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 240 | 0x547f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 241 | 0x547f0c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003a0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003a0, 8) | inferred |
| 242 | 0x547f0c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 243 | 0x547f0c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 244 | 0x547f0c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 245 | 0x547f0c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x230, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x230, 4) | inferred |
| 246 | 0x547f0c | (unique, 0x100003a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 247 | 0x547f3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 248 | 0x547f58 | (ram, 0x31ff90, 8)((unique, 0x10000133, 8), (unique, 0x1000011b, 8), (register, 0x4008, 8), (const, 0x0, 8), (unique, 0x22f00, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000133, 8), (unique, 0x1000011b, 8... | inferred |
| 249 | 0x547f58 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x261, 4) | inferred |
| 250 | 0x547f58 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x261, 4) | inferred |
| 251 | 0x547f58 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x261, 4) | inferred |
| 252 | 0x547f58 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x261, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x261, 4) | inferred |
| 253 | 0x547f58 | (unique, 0x1000011b, 8) = copy((const, 0x844a2a, 8)) | (unique, 0x1000011b, 8) | (const, 0x844a2a, 8) | inferred |
| 254 | 0x547f58 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 255 | 0x547f5c | branch((ram, 0x547d6c, 1)) |  | (ram, 0x547d6c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x547c88\n0x547cb4"]
    BB1["Block 1\n0x547d6c\n0x547d88"]
    BB2["Block 2\n0x547cb8\n0x547ccc"]
    BB3["Block 3\n0x547cd0\n0x547cd4"]
    BB4["Block 4\n0x547d6c\n0x547d88"]
    BB5["Block 5\n0x547cd8\n0x547cec"]
    BB6["Block 6\n0x547cf0\n0x547d08"]
    BB7["Block 7\n0x547d6c\n0x547d88"]
    BB8["Block 8\n0x547d0c\n0x547d14"]
    BB9["Block 9\n0x547d18\n0x547d44"]
    BB10["Block 10\n0x547d48\n0x547d54"]
    BB11["Block 11\n0x547d58\n0x547d58"]
    BB12["Block 12\n0x547d6c\n0x547d88"]
    BB13["Block 13\n0x547d5c\n0x547d68"]
    BB14["Block 14\n0x547d8c\n0x547d94"]
    BB15["Block 15\n0x547d98\n0x547dac"]
    BB16["Block 16\n0x547db0\n0x547dbc"]
    BB17["Block 17\n0x547dc0\n0x547dcc"]
    BB18["Block 18\n0x547dd0\n0x547ddc"]
    BB19["Block 19\n0x547de0\n0x547dec"]
    BB20["Block 20\n0x547df0\n0x547df4"]
    BB21["Block 21\n0x547df8\n0x547e08"]
    BB22["Block 22\n0x547e0c\n0x547e18"]
    BB23["Block 23\n0x547e1c\n0x547e34"]
    BB24["Block 24\n0x547e38\n0x547e3c"]
    BB25["Block 25\n0x547d70\n0x547e44"]
    BB26["Block 26\n0x547e48\n0x547e7c"]
    BB27["Block 27\n0x547e80\n0x547ea4"]
    BB28["Block 28\n0x547d70\n0x547e44"]
    BB29["Block 29\n0x547ea8\n0x547ebc"]
    BB30["Block 30\n0x547ec0\n0x547eec"]
    BB31["Block 31\n0x547ef0\n0x547f04"]
    BB32["Block 32\n0x547f08\n0x547f5c"]
    BB33["Block 33\n0x547d6c\n0x547d88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB33
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB33
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB33
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547c88 | 0x547cb4 | 0 | 2 |
| 1 | 0x547d6c | 0x547d88 | 1 | 0 |
| 2 | 0x547cb8 | 0x547ccc | 1 | 2 |
| 3 | 0x547cd0 | 0x547cd4 | 1 | 2 |
| 4 | 0x547d6c | 0x547d88 | 1 | 0 |
| 5 | 0x547cd8 | 0x547cec | 2 | 2 |
| 6 | 0x547cf0 | 0x547d08 | 1 | 2 |
| 7 | 0x547d6c | 0x547d88 | 1 | 0 |
| 8 | 0x547d0c | 0x547d14 | 1 | 1 |
| 9 | 0x547d18 | 0x547d44 | 2 | 2 |
| 10 | 0x547d48 | 0x547d54 | 1 | 2 |
| 11 | 0x547d58 | 0x547d58 | 2 | 2 |
| 12 | 0x547d6c | 0x547d88 | 1 | 0 |
| 13 | 0x547d5c | 0x547d68 | 2 | 2 |
| 14 | 0x547d8c | 0x547d94 | 1 | 2 |
| 15 | 0x547d98 | 0x547dac | 1 | 2 |
| 16 | 0x547db0 | 0x547dbc | 1 | 2 |
| 17 | 0x547dc0 | 0x547dcc | 1 | 2 |
| 18 | 0x547dd0 | 0x547ddc | 1 | 2 |
| 19 | 0x547de0 | 0x547dec | 3 | 2 |
| 20 | 0x547df0 | 0x547df4 | 1 | 2 |
| 21 | 0x547df8 | 0x547e08 | 1 | 2 |
| 22 | 0x547e0c | 0x547e18 | 3 | 2 |
| 23 | 0x547e1c | 0x547e34 | 1 | 2 |
| 24 | 0x547e38 | 0x547e3c | 2 | 2 |
| 25 | 0x547d70 | 0x547e44 | 1 | 0 |
| 26 | 0x547e48 | 0x547e7c | 1 | 2 |
| 27 | 0x547e80 | 0x547ea4 | 1 | 2 |
| 28 | 0x547d70 | 0x547e44 | 1 | 0 |
| 29 | 0x547ea8 | 0x547ebc | 1 | 2 |
| 30 | 0x547ec0 | 0x547eec | 1 | 2 |
| 31 | 0x547ef0 | 0x547f04 | 1 | 1 |
| 32 | 0x547f08 | 0x547f5c | 2 | 1 |
| 33 | 0x547d6c | 0x547d88 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x547c88\n0x547cb7"]
    BB1["Block 1\n0x547cb8\n0x547ccf"]
    BB2["Block 2\n0x547cd0\n0x547cd7"]
    BB3["Block 3\n0x547cd8\n0x547cef"]
    BB4["Block 4\n0x547cf0\n0x547d0b"]
    BB5["Block 5\n0x547d0c\n0x547d17"]
    BB6["Block 6\n0x547d18\n0x547d47"]
    BB7["Block 7\n0x547d48\n0x547d57"]
    BB8["Block 8\n0x547d58\n0x547d5b"]
    BB9["Block 9\n0x547d5c\n0x547d6b"]
    BB10["Block 10\n0x547d6c\n0x547d6f"]
    BB11["Block 11\n0x547d70\n0x547d8b"]
    BB12["Block 12\n0x547d8c\n0x547d97"]
    BB13["Block 13\n0x547d98\n0x547daf"]
    BB14["Block 14\n0x547db0\n0x547dbf"]
    BB15["Block 15\n0x547dc0\n0x547dcf"]
    BB16["Block 16\n0x547dd0\n0x547ddf"]
    BB17["Block 17\n0x547de0\n0x547def"]
    BB18["Block 18\n0x547df0\n0x547df7"]
    BB19["Block 19\n0x547df8\n0x547e0b"]
    BB20["Block 20\n0x547e0c\n0x547e1b"]
    BB21["Block 21\n0x547e1c\n0x547e37"]
    BB22["Block 22\n0x547e38\n0x547e3f"]
    BB23["Block 23\n0x547e40\n0x547e47"]
    BB24["Block 24\n0x547e48\n0x547e7f"]
    BB25["Block 25\n0x547e80\n0x547ea7"]
    BB26["Block 26\n0x547ea8\n0x547ebf"]
    BB27["Block 27\n0x547ec0\n0x547eef"]
    BB28["Block 28\n0x547ef0\n0x547f07"]
    BB29["Block 29\n0x547f08\n0x547f5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB11
    BB24 -->|"CONDITIONAL JUMP"| BB10
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB10
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547c88 | 0x547cb7 | 12 |
| 1 | 0x547cb8 | 0x547ccf | 6 |
| 2 | 0x547cd0 | 0x547cd7 | 2 |
| 3 | 0x547cd8 | 0x547cef | 6 |
| 4 | 0x547cf0 | 0x547d0b | 7 |
| 5 | 0x547d0c | 0x547d17 | 3 |
| 6 | 0x547d18 | 0x547d47 | 12 |
| 7 | 0x547d48 | 0x547d57 | 4 |
| 8 | 0x547d58 | 0x547d5b | 1 |
| 9 | 0x547d5c | 0x547d6b | 4 |
| 10 | 0x547d6c | 0x547d6f | 1 |
| 11 | 0x547d70 | 0x547d8b | 7 |
| 12 | 0x547d8c | 0x547d97 | 3 |
| 13 | 0x547d98 | 0x547daf | 6 |
| 14 | 0x547db0 | 0x547dbf | 4 |
| 15 | 0x547dc0 | 0x547dcf | 4 |
| 16 | 0x547dd0 | 0x547ddf | 4 |
| 17 | 0x547de0 | 0x547def | 4 |
| 18 | 0x547df0 | 0x547df7 | 2 |
| 19 | 0x547df8 | 0x547e0b | 5 |
| 20 | 0x547e0c | 0x547e1b | 4 |
| 21 | 0x547e1c | 0x547e37 | 7 |
| 22 | 0x547e38 | 0x547e3f | 2 |
| 23 | 0x547e40 | 0x547e47 | 2 |
| 24 | 0x547e48 | 0x547e7f | 14 |
| 25 | 0x547e80 | 0x547ea7 | 10 |
| 26 | 0x547ea8 | 0x547ebf | 6 |
| 27 | 0x547ec0 | 0x547eef | 12 |
| 28 | 0x547ef0 | 0x547f07 | 6 |
| 29 | 0x547f08 | 0x547f5f | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x328230, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    Get2dEffect_callee["Get2dEffect"]
    AffectsPed -->|"call"| Get2dEffect_callee
    FindTaskByType_callee["FindTaskByType"]
    AffectsPed -->|"call"| FindTaskByType_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    AffectsPed -->|"call"| FindPlayerWanted_callee
    PedMICanBeCreatedAtThisAttractor_callee["PedMICanBeCreatedAtThisAttractor"]
    AffectsPed -->|"call"| PedMICanBeCreatedAtThisAttractor_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    rand_callee["rand"]
    AffectsPed -->|"call"| rand_callee
    rand_callee["rand"]
    AffectsPed -->|"call"| rand_callee
    IsLooking_callee["IsLooking"]
    AffectsPed -->|"call"| IsLooking_callee
    rand_callee["rand"]
    AffectsPed -->|"call"| rand_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AffectsPed -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AffectsPed -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    AffectsPed -->|"call"| operator__callee
    LookAt_callee["LookAt"]
    AffectsPed -->|"call"| LookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x547cb0` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547cc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547ce4` | Yes | No |  |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x547d20` | No | Yes | Get2dEffect |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x547d64` | No | Yes | FindTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547da4` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x547db4` | No | Yes | FindPlayerWanted |
| `PedMICanBeCreatedAtThisAttractor` | `CPopulation` | `0x328230` | `0x547dd8` | No | Yes | PedMICanBeCreatedAtThisAttractor |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x547de8` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547e00` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x547e48` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x547e80` | No | Yes | rand |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x547eb4` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x547ec0` | No | Yes | rand |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x547ef4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x547f00` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x547f0c` | No | Yes | operator* |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x547f58` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874548` | — | — | INDIRECTION | No | Yes |
| `0x8bfab8` | — | — | DATA | No | Yes |
| `0x932f10` | — | — | DATA | No | Yes |
| `0x92da70` | — | — | DATA | No | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
