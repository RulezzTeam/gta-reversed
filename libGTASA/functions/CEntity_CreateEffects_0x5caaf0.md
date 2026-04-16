# Function: `CreateEffects`

> **Qualified Name:** `CEntity::CreateEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5caaf0` |
| **Signature** | `void CreateEffects(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 376 |
| **Body Range** | `0x5caaf0` .. `0x5cb0cf` |

## Function Metadata

**Comment:**

Entity.cpp:246
DWARF DIE: 9ab71e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateEffects(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5caaf0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void CreateEffects(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: RequestAttractorScriptBrainWithThisName @ 0x321540 | CScriptsForBrains
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Roadsign_GetNumLinesFromFlags @ 0x32c560 | C2dEffect
 * CALLEE: Roadsign_GetNumLettersFromFlags @ 0x3318e0 | C2dEffect
 * CALLEE: Roadsign_GetPaletteIDFromFlags @ 0x323690 | C2dEffect
 * CALLEE: CreateRoadsignAtomic @ 0x320fc0 | CCustomRoadsignMgr
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RwFrameRotate @ 0x31c0f0 | (global)
 * CALLEE: RwFrameTranslate @ 0x322850 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: CreateEntityFx @ 0x327b30 | Fx_c
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: AddOne @ 0x321600 | CEntryExitManager
 * CALLEE: AddOne @ 0x3246c0 | CEscalators
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char * | char
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: undefined8 | undefined8
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: CBaseModelInfo * | CBaseModelInfo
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

/* Entity.cpp:246
   DWARF DIE: 9ab71e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateEffects(CEntity * this) */

void __thiscall CEntity::CreateEffects(CEntity *this)

{
  CSimpleTransform *t;
  byte bVar1;
  byte bVar2;
  float spawnx;
  float spawny;
  float spawnz;
  RwReal pz;
  uint16 uVar3;
  uint16 uVar4;
  uint16 uVar5;
  int32 iVar6;
  C2dEffect *v;
  RpAtomic *pRVar7;
  CMatrix *pCVar8;
  RwMatrix *parentMat;
  char *in_x7;
  uint uVar9;
  StorageType *pauVar10;
  long lVar11;
  uint i;
  RwFrame *frame;
  char *text1;
  CBaseModelInfo *this_00;
  RwReal RVar12;
  float fVar13;
  RwReal RVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float wx;
  float wy;
  CVector CVar18;
  char *local_100;
  RwReal local_f8;
  char *local_f0;
  RwReal local_e8;
  ulonglong local_e0;
  float local_d8;
  RwV3d local_d0;
  RwV3d local_c0;
  ulonglong local_b0;
  RwReal local_a8;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: int32 numEffects@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xfffffffffeffffff);
  this_00 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
  bVar1 = this_00->m_num2dEffects;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 C@[???] */
  if (bVar1 != 0) {
    i = 0;
    t = &(this->super_CPlaceable).m_transform;
    do {
      v = CBaseModelInfo::Get2dEffect(this_00,i);
      switch(v->m_type) {
      case '\0':
        this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x200000);
        break;
      case '\x01':
                    /* Begin: lexical_block_2_0_1 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
        if (this->m_pRwObject == (RwObject *)0x0) {
          parentMat = (RwMatrix *)0x0;
        }
        else {
          parentMat = (RwMatrix *)((long)this->m_pRwObject->parent + 0x20);
        }
        Fx_c::CreateEntityFx(&g_fx,this,(char *)&v->attr,(RwV3d *)v,parentMat);
        break;
      case '\x03':
        if ((v->attr).q.m_type == '\x05') {
          CScriptsForBrains::RequestAttractorScriptBrainWithThisName
                    (&CTheScripts::ScriptsForBrains,&(v->attr).e.openTime);
        }
        break;
      case '\x06':
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_d8 = (v->attr).q.m_useDir.z + (v->m_posn).super_RwV3d.z;
        local_e0._4_4_ = (v->attr).l.m_shadowSize + (v->m_posn).super_RwV3d.y;
        local_e0._0_4_ = (v->attr).l.m_coronaSize + (v->m_posn).super_RwV3d.x;
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        pCVar8 = (this->super_CPlaceable).m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
          TransformPoint(&local_d0,t,(RwV3d *)v);
          pCVar8 = (this->super_CPlaceable).m_pMat;
          if (pCVar8 == (CMatrix *)0x0) goto LAB_005cadf4;
LAB_005cac54:
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_c0.z = local_d8;
          local_c0.x = (RwReal)local_e0;
          local_c0.y = local_e0._4_4_;
          CVar18 = operator*(pCVar8,(CVector *)&local_c0);
          local_a8 = CVar18.super_RwV3d.z;
          local_b0 = CVar18.super_RwV3d._0_8_;
          RVar12 = CVar18.super_RwV3d.x;
          RVar14 = CVar18.super_RwV3d.y;
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_a8 = (v->m_posn).super_RwV3d.z;
          local_b0 = *(char **)&(v->m_posn).super_RwV3d;
          CVar18 = operator*(pCVar8,(CVector *)&local_b0);
          local_d0.z = CVar18.super_RwV3d.z;
          local_d0.y = CVar18.super_RwV3d.y;
          local_d0.x = CVar18.super_RwV3d.x;
                    /* Begin: inline RwV3d TransformIntoWorldSpace(CPlaceable * this, RwV3d * vec)
                       Unresolved local var: RwV3d v@[???] */
          pCVar8 = (this->super_CPlaceable).m_pMat;
          if (pCVar8 != (CMatrix *)0x0) goto LAB_005cac54;
LAB_005cadf4:
          TransformPoint((RwV3d *)&local_b0,t,(RwV3d *)&local_e0);
          RVar12 = (RwReal)local_b0;
          RVar14 = local_b0._4_4_;
        }
        local_e0 = (char *)CONCAT44(RVar14,RVar12);
        local_d8 = local_a8;
        if (((v->attr).e.extraFlags >> 2 & 1) != 0) {
                    /* Begin: lexical_block_2_0_0_4
                       Unresolved local var: uint32 day@[???] */
          bVar2 = (v->attr).e.shutTime;
          uVar9 = (uint)CClock::ms_nGameClockDays;
          if (bVar2 < (v->attr).e.openTime) {
                    /* Begin: inline uint8 GetGameClockHours(void) */
            uVar9 = uVar9 - (CClock::ms_nGameClockHours < bVar2);
          }
          srand(uVar9 - 1 & (uint)this);
        }
        pz = local_d0.z;
        RVar14 = local_d0.y;
        RVar12 = local_d0.x;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        pCVar8 = (this->super_CPlaceable).m_pMat;
        fVar15 = (v->attr).q.m_queueDir.x;
        if (pCVar8 == (CMatrix *)0x0) {
          fVar16 = (this->super_CPlaceable).m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar16 = atan2f(-pCVar8->xy,pCVar8->yy);
        }
        spawnz = local_d8;
        wx = (v->attr).l.m_lodDistance;
        wy = (v->attr).l.m_size;
        spawnx = (RwReal)local_e0;
        spawny = local_e0._4_4_;
        fVar17 = (v->attr).q.m_forwardDir.x;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        if (pCVar8 == (CMatrix *)0x0) {
          fVar13 = (this->super_CPlaceable).m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar13 = atan2f(-pCVar8->xy,pCVar8->yy);
        }
        iVar6 = CEntryExitManager::AddOne
                          ((CEntryExitManager *)(long)(v->attr).e.areacode,RVar12,RVar14,pz,
                           fVar15 + (fVar16 * 180.0) / 3.1415927,wx,wy,0.0,spawnx,spawny,spawnz,
                           fVar17 + (fVar13 * 180.0) / 3.1415927,
                           (uint)CONCAT11((v->attr).q.m_scriptName[2],(v->attr).i.m_seed),
                           (uint)(v->attr).i.m_status,(uint)(v->attr).e.openTime,
                           (uint)(v->attr).e.shutTime,0,(int)v + 0x30,in_x7);
        if (iVar6 != -1) {
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
          if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar6] < '\0') {
            pauVar10 = (StorageType *)0x0;
            lVar11 = lRam0000000000000038;
                    /* Begin: lexical_block_2_0
                       Unresolved local var: C2dEffect * pEffect@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: int32 eeIndex@[???]
                       Unresolved local var: CEntryExitAttr * ee@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector spawn@[???]
                       Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: CEntryExit * pEE@[???] */
          }
          else {
            pauVar10 = CEntryExitManager::mp_poolEntryExits->m_aStorage + iVar6;
            lVar11 = *(long *)(*pauVar10 + 0x38);
          }
          if ((lVar11 != 0) && ((*(byte *)(lVar11 + 0x31) >> 6 & 1) == 0)) {
            *(ushort *)(*pauVar10 + 0x30) = *(ushort *)(*pauVar10 + 0x30) & 0xbfff;
          }
        }
        break;
      case '\a':
                    /* Begin: lexical_block_2_0_2
                       Unresolved local var: char * pText1@[???]
                       Unresolved local var: char * textTabPtr@[???]
                       Unresolved local var: char * pText2@[???]
                       Unresolved local var: char * pText3@[???]
                       Unresolved local var: char * pText4@[???]
                       Unresolved local var: RpAtomic * rsAtomic@[???]
                       Unresolved local var: RwFrame * rsFrame@[???]
                       Unresolved local var: RwV3d trans@[???] */
        this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x1000000);
        text1 = (v->attr).rs.textTabPtr;
        fVar15 = (v->attr).e.prot;
        fVar16 = (v->attr).l.m_lodDistance;
        uVar3 = C2dEffect::Roadsign_GetNumLinesFromFlags((CRoadsignAttrFlags)(v->attr).l.m_flags);
        uVar4 = C2dEffect::Roadsign_GetNumLettersFromFlags((CRoadsignAttrFlags)(v->attr).l.m_flags);
        uVar5 = C2dEffect::Roadsign_GetPaletteIDFromFlags((CRoadsignAttrFlags)(v->attr).l.m_flags);
        pRVar7 = CCustomRoadsignMgr::CreateRoadsignAtomic
                           (fVar15,fVar16,(uint)uVar3,text1,text1 + 0x10,text1 + 0x20,text1 + 0x30,
                            (uint)uVar4,(uint8)uVar5);
        frame = (pRVar7->object).object.parent;
        RwFrameSetIdentity(frame);
        RwFrameRotate(frame,&CreateEffects::axisZ,(v->attr).q.m_useDir.y,rwCOMBINEREPLACE);
        RwFrameRotate(frame,&CreateEffects::axisX,(v->attr).q.m_queueDir.z,rwCOMBINEPOSTCONCAT);
        RwFrameRotate(frame,&CreateEffects::axisY,(v->attr).q.m_useDir.x,rwCOMBINEPOSTCONCAT);
        local_b0 = *(char **)&(v->m_posn).super_RwV3d;
        local_a8 = (v->m_posn).super_RwV3d.z;
        RwFrameTranslate(frame,(RwV3d *)&local_b0,rwCOMBINEPOSTCONCAT);
        RwFrameUpdateObjects(frame);
        (v->attr).rs.m_rsAtomic = pRVar7;
        break;
      case '\n':
                    /* Begin: lexical_block_2_0_3 - Disjoint
                       Unresolved local var: CVector vCrs4@[???]
                       Unresolved local var: CVector vCrs3@[???]
                       Unresolved local var: CVector vCrs2@[???]
                       Unresolved local var: CVector vCrs1@[???]
                       Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        pCVar8 = (this->super_CPlaceable).m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
          TransformPoint(&local_c0,t,(RwV3d *)v);
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_a8 = (v->m_posn).super_RwV3d.z;
          local_b0 = *(char **)&(v->m_posn).super_RwV3d;
          CVar18 = operator*(pCVar8,(CVector *)&local_b0);
          local_c0.z = CVar18.super_RwV3d.z;
          local_c0._0_8_ = CVar18.super_RwV3d._0_8_;
        }
        local_e0 = *(char **)&v->attr;
        local_d8 = (v->attr).l.m_size;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        pCVar8 = (this->super_CPlaceable).m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
          TransformPoint(&local_d0,t,(RwV3d *)&local_e0);
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_b0 = local_e0;
          local_a8 = local_d8;
          CVar18 = operator*(pCVar8,(CVector *)&local_b0);
          local_d0.z = CVar18.super_RwV3d.z;
          local_d0.y = CVar18.super_RwV3d.y;
          local_d0.x = CVar18.super_RwV3d.x;
        }
        local_f0 = *(char **)((long)&v->attr + 0xc);
        local_e8 = (v->attr).q.m_useDir.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        pCVar8 = (this->super_CPlaceable).m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
          TransformPoint((RwV3d *)&local_e0,t,(RwV3d *)&local_f0);
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_b0 = local_f0;
          local_a8 = local_e8;
          CVar18 = operator*(pCVar8,(CVector *)&local_b0);
          local_d8 = CVar18.super_RwV3d.z;
          local_e0 = CVar18.super_RwV3d._0_8_;
        }
        local_100 = (v->attr).rs.textTabPtr;
        local_f8 = (v->attr).q.m_forwardDir.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        pCVar8 = (this->super_CPlaceable).m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
          TransformPoint((RwV3d *)&local_f0,t,(RwV3d *)&local_100);
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_b0 = local_100;
          local_a8 = local_f8;
          CVar18 = operator*(pCVar8,(CVector *)&local_b0);
          local_e8 = CVar18.super_RwV3d.z;
          local_f0 = CVar18.super_RwV3d._0_8_;
        }
        CEscalators::AddOne((CVector *)&local_c0,(CVector *)&local_d0,(CVector *)&local_e0,
                            (CVector *)&local_f0,(v->attr).q.m_type == '\0',this);
      }
      i = i + 1;
    } while (bVar1 != i);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cab24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cab24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cab2c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100009d2, 8), (const, 0xfffffffffeffffff, 8)` | Bitwise AND |
| 3 | `0x5cab2c` | **CAST** | `(unique, 0x100009d2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x5cab30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009da, 8)` | Store value to memory address |
| 5 | `0x5cab30` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5cab30` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5cab30` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5cab30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5cab30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5cab30` | **CAST** | `(unique, 0x100009da, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x5cab34` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x5cab34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x5cab34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cab3c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x5cab3c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cab3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5cab40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x5cab40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cab44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x5cab44` | **CBRANCH** | `` | `(ram, 0x5cb0a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5cab58` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5cab64` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cab64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cab7c` | **BRANCH** | `` | `(ram, 0x5cab90, 1)` | Unconditional jump to target address |
| 25 | `0x5cab80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x5cab88` | **INT_NOTEQUAL** | `(unique, 0x10000699, 1)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5cab88` | **CBRANCH** | `` | `(ram, 0x5caff8, 1), (unique, 0x10000699, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5cab88` | **MULTIEQUAL** | `(unique, 0x10000691, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5cab88` | **MULTIEQUAL** | `(unique, 0x1000069a, 8)` | `(unique, 0x100009ca, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5cab88` | **COPY** | `(unique, 0x100009ca, 8)` | `(ram, 0x38, 8)` | Direct copy/assignment of a value |
| 31 | `0x5cab90` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5cab90` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5cab90` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5cab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5cab90` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5cab90` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5cab90` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5cab98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40c8, 8), (register, 0x40a8, 4)` | Direct function call |
| 51 | `0x5cab98` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5cab98` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5cab98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5cab98` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5cab98` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5cab98` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5caba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x5caba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5cabb4` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 72 | `0x5cabb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x5cabb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5cabbc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c21, 8), (const, 0x200000, 8)` | Bitwise OR |
| 75 | `0x5cabbc` | **CAST** | `(unique, 0x10000c21, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 76 | `0x5cabc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c29, 8)` | Store value to memory address |
| 77 | `0x5cabc0` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5cabc0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5cabc0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5cabc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5cabc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5cabc0` | **CAST** | `(unique, 0x10000c29, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x5cabc4` | **BRANCH** | `` | `(ram, 0x5cb094, 1)` | Unconditional jump to target address |
| 84 | `0x5cabc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x5cabc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5cabcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5cabd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x5cabd0` | **CBRANCH** | `` | `(ram, 0x5cadc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5cabd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x5cabd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5cabd8` | **INT_ADD** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000c01, 8), (const, 0x20, 8)` | Integer addition |
| 92 | `0x5cabd8` | **CAST** | `(unique, 0x10000c01, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 93 | `0x5cabd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c09, 8)` | Type cast without changing bit representation |
| 94 | `0x5cabdc` | **BRANCH** | `` | `(ram, 0x5cadc4, 1)` | Unconditional jump to target address |
| 95 | `0x5cabe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x5cabe0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5cabe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5cabe0` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x5cabe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 100 | `0x5cabe8` | **CBRANCH** | `` | `(ram, 0x5cb094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5cabf4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5cabf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bf9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5cabf4` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x5cabf8` | **CALL** | `` | `(ram, 0x321540, 8), (unique, 0x100001e1, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x5cabf8` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5cabf8` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5cabf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5cabf8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5cabf8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5cabf8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5cabf8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5cabfc` | **BRANCH** | `` | `(ram, 0x5cb094, 1)` | Unconditional jump to target address |
| 125 | `0x5cac00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 126 | `0x5cac00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x5cac00` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5cac00` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5cac00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b10, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5cac00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5cac00` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x5cac00` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x5cac04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x5cac04` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5cac04` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x10000b20, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5cac04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5cac04` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x5cac08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090e, 8)` | Load value from memory address |
| 139 | `0x5cac08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x5cac08` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5cac08` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5cac08` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5cac08` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5cac08` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5cac08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5cac0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x5cac0c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5cac0c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5cac0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5cac10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 151 | `0x5cac14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 152 | `0x5cac18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 153 | `0x5cac1c` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 154 | `0x5cac1c` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 155 | `0x5cac1c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 156 | `0x5cac24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5cac24` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5cac24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5cac28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x5cac28` | **CBRANCH** | `` | `(ram, 0x5caddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5cac2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x5cac2c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5cac2c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5cac2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5cac30` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5cac30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b30, 8)` | Type cast without changing bit representation |
| 167 | `0x5cac38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b38, 8)` | Load value from memory address |
| 168 | `0x5cac38` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5cac38` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5cac38` | **CAST** | `(unique, 0x10000b38, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 171 | `0x5cac40` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x5cac40` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x5cac40` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x5cac40` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x5cac40` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5cac40` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5cac40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5cac40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5cac40` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5cac40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5cac4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x5cac4c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5cac4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000309, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5cac50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x5cac50` | **CBRANCH** | `` | `(ram, 0x5cadf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5cac54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5cac54` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5cac54` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5cac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5cac54` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5cac54` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5cac54` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5cac5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5cac60` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 217 | `0x5cac64` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x5cac64` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x5cac64` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 220 | `0x5cac64` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 221 | `0x5cac64` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 222 | `0x5cac68` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b50, 8)` | Direct function call |
| 223 | `0x5cac68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x5cac68` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x5cac68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x5cac68` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5cac68` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5cac68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5cac68` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5cac68` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5cac68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5cac68` | **CAST** | `(unique, 0x10000b50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 245 | `0x5cac6c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x5cac74` | **BRANCH** | `` | `(ram, 0x5cae0c, 1)` | Unconditional jump to target address |
| 247 | `0x5cac74` | **COPY** | `(unique, 0x1000098e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 248 | `0x5cac74` | **COPY** | `(unique, 0x10000996, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 249 | `0x5cac78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x5cac78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5cac7c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000a9a, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 252 | `0x5cac7c` | **CAST** | `(unique, 0x10000a9a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 253 | `0x5cac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000aa2, 8)` | Store value to memory address |
| 254 | `0x5cac80` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5cac80` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5cac80` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5cac80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5cac80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5cac80` | **CAST** | `(unique, 0x10000aa2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 260 | `0x5cac8c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x5cac8c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5cac8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5cac8c` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x5cac90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x5cac90` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5cac90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ab2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5cac90` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x5cac94` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 269 | `0x5cac94` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 270 | `0x5cac94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5cac94` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000aba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5cac94` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5cac94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ac2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5cac94` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x5cac94` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x5cac98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5cac9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5caca0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x5caca4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32c560, 8), (unique, 0x10000aca, 2)` | Direct function call |
| 280 | `0x5caca4` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5caca4` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5caca4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5caca4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5caca4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5caca4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5caca4` | **CAST** | `(unique, 0x10000aca, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 299 | `0x5caca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 300 | `0x5caca8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5caca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000acc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5caca8` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x5cacb4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3318e0, 8), (unique, 0x10000ad4, 2)` | Direct function call |
| 304 | `0x5cacb4` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5cacb4` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5cacb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5cacb4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5cacb4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5cacb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5cacb4` | **CAST** | `(unique, 0x10000ad4, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 323 | `0x5cacb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 324 | `0x5cacb8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5cacb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ad6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5cacb8` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x5cacc4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323690, 8), (unique, 0x10000ade, 2)` | Direct function call |
| 328 | `0x5cacc4` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5cacc4` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5cacc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5cacc4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5cacc4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5cacc4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5cacc4` | **CAST** | `(unique, 0x10000ade, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 347 | `0x5cacf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 348 | `0x5cacf8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 349 | `0x5cacf8` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 350 | `0x5cacf8` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x5cacf8` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5cacf8` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5cacf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5cacf8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5cacf8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5cacf8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5cad00` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x5cad00` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5cad00` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5cad00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000754, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5cad08` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x40b8, 8)` | Direct function call |
| 374 | `0x5cad08` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5cad08` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5cad08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5cad08` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5cad08` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5cad08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5cad0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x5cad0c` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5cad0c` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000ae0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5cad0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000764, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5cad0c` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x5cad20` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x40b8, 8), (unique, 0x100001d9, 8), (...` | Direct function call |
| 398 | `0x5cad20` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5cad20` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5cad20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5cad20` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5cad20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5cad20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5cad20` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0x850018, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5cad24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x5cad24` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5cad24` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x10000ae8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5cad24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000774, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5cad24` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 422 | `0x5cad38` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x40b8, 8), (unique, 0x100001c9, 8), (...` | Direct function call |
| 423 | `0x5cad38` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5cad38` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5cad38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5cad38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5cad38` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5cad38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5cad38` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0x850000, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5cad3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000784, 8)` | Load value from memory address |
| 443 | `0x5cad3c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5cad3c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5cad3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5cad3c` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x5cad50` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x40b8, 8), (unique, 0x100001d1, 8), (...` | Direct function call |
| 448 | `0x5cad50` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5cad50` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5cad50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5cad50` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5cad50` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5cad50` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5cad50` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x85000c, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5cad58` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5cad58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000af8, 8)` | Type cast without changing bit representation |
| 469 | `0x5cad68` | **LOAD** | `(unique, 0x100001c1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b00, 8)` | Load value from memory address |
| 470 | `0x5cad68` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5cad68` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5cad68` | **CAST** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 473 | `0x5cad70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 474 | `0x5cad70` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5cad70` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5cad70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5cad78` | **CALL** | `` | `(ram, 0x322850, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 478 | `0x5cad78` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5cad78` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100001c1, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5cad78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5cad78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5cad78` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5cad78` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5cad88` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b8, 8)` | Direct function call |
| 497 | `0x5cad88` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5cad88` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5cad88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5cad88` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5cad88` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5cad88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5cad8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 516 | `0x5cad8c` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5cad8c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5cad8c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5cad8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5cad8c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5cad8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b08, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5cad8c` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 523 | `0x5cad90` | **BRANCH** | `` | `(ram, 0x5cb094, 1)` | Unconditional jump to target address |
| 524 | `0x5cad94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x5cad94` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5cad94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5cad98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 528 | `0x5cad98` | **CBRANCH** | `` | `(ram, 0x5cae88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 529 | `0x5cad9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 530 | `0x5cad9c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5cad9c` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5cad9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5cada0` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5cada0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009ea, 8)` | Type cast without changing bit representation |
| 535 | `0x5cada8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 536 | `0x5cada8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5cada8` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5cada8` | **CAST** | `(unique, 0x100009f2, 8)` | `(unique, 0x100007cc, 8)` | Type cast without changing bit representation |
| 539 | `0x5cadb0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 540 | `0x5cadb0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x5cadb0` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5cadb0` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5cadb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5cadb0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5cadb0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5cadb0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5cadb4` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x5cadbc` | **BRANCH** | `` | `(ram, 0x5cae98, 1)` | Unconditional jump to target address |
| 561 | `0x5cadc0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 562 | `0x5cadc4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5cadd4` | **CALL** | `` | `(ram, 0x327b30, 8), (unique, 0x100001e9, 8), (register, 0x4000, 8), (...` | Direct function call |
| 564 | `0x5cadd4` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5cadd4` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5cadd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5cadd4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5cadd4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5cadd4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5cadd4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5cadd4` | **CAST** | `(unique, 0x10000c11, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 584 | `0x5cadd4` | **CAST** | `(unique, 0x10000c19, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 585 | `0x5cadd8` | **BRANCH** | `` | `(ram, 0x5cb094, 1)` | Unconditional jump to target address |
| 586 | `0x5caddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5cade8` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 588 | `0x5cade8` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5cade8` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5cade8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5cade8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5cade8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5cade8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5cade8` | **CAST** | `(unique, 0x10000b28, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 607 | `0x5cadec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x5cadec` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5cadec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000439, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5cadf0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 611 | `0x5cadf0` | **CBRANCH** | `` | `(ram, 0x5cac54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 612 | `0x5cadf4` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5cadf4` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5cadf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5cadf4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5cadf4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5cadf4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5cadf4` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5cadf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b40, 8)` | Type cast without changing bit representation |
| 632 | `0x5cadf8` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5cadf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b48, 8)` | Type cast without changing bit representation |
| 634 | `0x5cae00` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 635 | `0x5cae00` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5cae00` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5cae00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5cae00` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5cae00` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5cae00` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5cae04` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x5cae04` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 655 | `0x5cae08` | **COPY** | `(unique, 0x10000992, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 656 | `0x5cae08` | **COPY** | `(unique, 0x1000099a, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 657 | `0x5cae0c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5cae0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000098e, 4), (unique, 0x10000992, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5cae0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000996, 4), (unique, 0x1000099a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5cae0c` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5cae0c` | **PIECE** | `(unique, 0x10000b58, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 666 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5cae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5cae0c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5cae0c` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5cae0c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5cae0c` | **CAST** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000b58, 8)` | Type cast without changing bit representation |
| 677 | `0x5cae14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x5cae14` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5cae14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b60, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5cae14` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 681 | `0x5cae18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000182, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 682 | `0x5cae18` | **CBRANCH** | `` | `(ram, 0x5cae5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 683 | `0x5cae18` | **INT_RIGHT** | `(unique, 0x10000181, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 684 | `0x5cae18` | **INT_AND** | `(unique, 0x10000182, 1)` | `(unique, 0x10000181, 1), (const, 0x1, 1)` | Bitwise AND |
| 685 | `0x5cae18` | **COPY** | `(unique, 0x100009a2, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 686 | `0x5cae20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 687 | `0x5cae20` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5cae20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b68, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5cae20` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x5cae24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 691 | `0x5cae24` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5cae24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b70, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5cae24` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 694 | `0x5cae30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 695 | `0x5cae34` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 696 | `0x5cae34` | **CBRANCH** | `` | `(ram, 0x5cae50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 697 | `0x5cae44` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcbbc1a, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 698 | `0x5cae4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 699 | `0x5cae4c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 700 | `0x5cae50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 701 | `0x5cae50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5cae54` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (register, 0x4098, 4)` | Bitwise AND |
| 703 | `0x5cae54` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 704 | `0x5cae58` | **CALL** | `` | `(ram, 0x31cb20, 8), (unique, 0x24900, 4)` | Direct function call |
| 705 | `0x5cae58` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5cae58` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100009a2, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5cae58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5cae58` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5cae58` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5cae58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5cae5c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5cae5c` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100009a2, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5cae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5cae5c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5cae5c` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5cae5c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5cae5c` | **COPY** | `(unique, 0x10000982, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 742 | `0x5cae5c` | **COPY** | `(unique, 0x10000986, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 743 | `0x5cae5c` | **COPY** | `(unique, 0x1000098a, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 744 | `0x5cae6c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 745 | `0x5cae6c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5cae6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000489, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5cae70` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 748 | `0x5cae70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5cae70` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000b78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x5cae70` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5cae70` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 752 | `0x5cae74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 753 | `0x5cae74` | **CBRANCH** | `` | `(ram, 0x5caed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 754 | `0x5cae78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 755 | `0x5cae78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 756 | `0x5cae78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5cae78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5cae7c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 759 | `0x5cae80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 760 | `0x5cae80` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5cae80` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5cae80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5cae80` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5cae80` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5cae80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5cae84` | **BRANCH** | `` | `(ram, 0x5caed8, 1)` | Unconditional jump to target address |
| 779 | `0x5cae88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5cae94` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 781 | `0x5cae94` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5cae94` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5cae94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5cae94` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5cae94` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5cae94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5cae94` | **CAST** | `(unique, 0x100009e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 800 | `0x5cae98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009fa, 8)` | Load value from memory address |
| 801 | `0x5cae98` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5cae98` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5cae98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5cae98` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5cae98` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5cae98` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5cae98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5cae98` | **CAST** | `(unique, 0x100009fa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 819 | `0x5cae9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 820 | `0x5cae9c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5cae9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5cae9c` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 823 | `0x5caea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 824 | `0x5caea8` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5caea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5caeac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 827 | `0x5caeac` | **CBRANCH** | `` | `(ram, 0x5caf10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 828 | `0x5caeb8` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5caeb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a12, 8)` | Type cast without changing bit representation |
| 830 | `0x5caec4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 831 | `0x5caec4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x5caec4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x5caec4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 834 | `0x5caec4` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5caec4` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100009a6, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5caec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100009be, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5caec4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5caec4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5caec4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5caec4` | **COPY** | `(unique, 0x100009a6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 853 | `0x5caec4` | **COPY** | `(unique, 0x100009be, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 854 | `0x5caed0` | **BRANCH** | `` | `(ram, 0x5caf20, 1)` | Unconditional jump to target address |
| 855 | `0x5caed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 856 | `0x5caed4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5caed4` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x100004f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5caed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000814, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x5caed8` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5caed8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5caed8` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5caed8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x5caed8` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5caed8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x5caed8` | **COPY** | `(unique, 0x1000097e, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 879 | `0x5caedc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 880 | `0x5caedc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 881 | `0x5caedc` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x5caedc` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5caedc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b80, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5caedc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5caedc` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 886 | `0x5caedc` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 887 | `0x5caee0` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 888 | `0x5caee0` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 889 | `0x5caee0` | **COPY** | `(unique, 0x10000976, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 890 | `0x5caee0` | **COPY** | `(unique, 0x1000097a, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 891 | `0x5caee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 892 | `0x5caef0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 893 | `0x5caef0` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5caef0` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5caef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x5caef0` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x5caef4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 898 | `0x5caef8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 899 | `0x5caefc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 900 | `0x5caefc` | **CBRANCH** | `` | `(ram, 0x5caf5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 901 | `0x5caf00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 902 | `0x5caf00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 903 | `0x5caf00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5caf00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5caf04` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 906 | `0x5caf08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 907 | `0x5caf08` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5caf08` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5caf08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5caf08` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5caf08` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5caf08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5caf0c` | **BRANCH** | `` | `(ram, 0x5caf60, 1)` | Unconditional jump to target address |
| 926 | `0x5caf10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x5caf14` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x5caf14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a0a, 8)` | Type cast without changing bit representation |
| 929 | `0x5caf1c` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 930 | `0x5caf1c` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5caf1c` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5caf1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5caf1c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5caf1c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5caf1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5caf20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 949 | `0x5caf20` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5caf20` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5caf20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5caf20` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5caf20` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5caf20` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5caf20` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5caf20` | **INT_ADD** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000a1a, 8), (const, 0xc, 8)` | Integer addition |
| 967 | `0x5caf20` | **CAST** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000551, 8)` | Type cast without changing bit representation |
| 968 | `0x5caf20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a22, 8)` | Type cast without changing bit representation |
| 969 | `0x5caf24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x5caf24` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5caf24` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x10000a2a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5caf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000844, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5caf24` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 974 | `0x5caf30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 975 | `0x5caf30` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5caf30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000571, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5caf34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 978 | `0x5caf34` | **CBRANCH** | `` | `(ram, 0x5cb014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 979 | `0x5caf40` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5caf40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a42, 8)` | Type cast without changing bit representation |
| 981 | `0x5caf4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 982 | `0x5caf4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 983 | `0x5caf4c` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5caf4c` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100009ae, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100009c2, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5caf4c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5caf4c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5caf4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5caf4c` | **COPY** | `(unique, 0x100009ae, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1002 | `0x5caf4c` | **COPY** | `(unique, 0x100009c2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1003 | `0x5caf50` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x5caf58` | **BRANCH** | `` | `(ram, 0x5cb024, 1)` | Unconditional jump to target address |
| 1005 | `0x5caf5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1006 | `0x5caf5c` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x5caf5c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x5caf5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x5caf60` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x5caf60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x5caf60` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5caf60` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5caf60` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5caf60` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5caf64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1029 | `0x5caf64` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5caf64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b98, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5caf64` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5caf68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1033 | `0x5caf68` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5caf68` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x10000ba0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5caf68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000874, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x5caf68` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5caf6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1038 | `0x5caf6c` | **INT_SEXT** | `(unique, 0x10000bb0, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1039 | `0x5caf6c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5caf6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ba8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5caf6c` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1042 | `0x5caf6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bb0, 8)` | Type cast without changing bit representation |
| 1043 | `0x5caf70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1044 | `0x5caf78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1045 | `0x5caf78` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5caf78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb8, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x5caf78` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1048 | `0x5caf7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1049 | `0x5caf7c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x5caf7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5caf7c` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5caf80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1053 | `0x5caf80` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5caf80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc8, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5caf80` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5caf84` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 1057 | `0x5caf88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1058 | `0x5caf94` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000199, 2)` | Zero-extend integer to a larger bit-width |
| 1059 | `0x5caf94` | **PIECE** | `(unique, 0x10000199, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1060 | `0x5caf98` | **INT_ADD** | `(register, 0x4030, 4)` | `(unique, 0x10000183, 4), (const, 0x30, 4)` | Integer addition |
| 1061 | `0x5cafc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321600, 8), (register, 0x4000, 8), (unique, 0x10000982, 4), (...` | Direct function call |
| 1062 | `0x5cafc0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1063 | `0x5cafc0` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1064 | `0x5cafc0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1065 | `0x5cafc0` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5cafc0` | **SUBPIECE** | `(unique, 0x10000183, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x5cafc0` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5cafc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5cafc0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5cafc0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5cafc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5cafc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1085 | `0x5cafc8` | **CBRANCH** | `` | `(ram, 0x5cb094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x5cafd4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1087 | `0x5cafd4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1088 | `0x5cafdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1089 | `0x5cafdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x5cafe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x5cafe0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1092 | `0x5cafe4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000bd0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1093 | `0x5cafe4` | **CBRANCH** | `` | `(ram, 0x5cab80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x5cafe4` | **CAST** | `(unique, 0x10000bd0, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 1095 | `0x5cafe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 1096 | `0x5cafe8` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x5cafec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x5caff0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd1, 8)` | Load value from memory address |
| 1099 | `0x5caff0` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5caff0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008ac, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x5caff0` | **CAST** | `(unique, 0x10000bd1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1102 | `0x5caff8` | **INT_ADD** | `(unique, 0x10000bd9, 8)` | `(unique, 0x1000069a, 8), (const, 0x31, 8)` | Integer addition |
| 1103 | `0x5caff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1104 | `0x5caff8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bd9, 8)` | Type cast without changing bit representation |
| 1105 | `0x5caffc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000190, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1106 | `0x5caffc` | **CBRANCH** | `` | `(ram, 0x5cb094, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x5caffc` | **INT_RIGHT** | `(unique, 0x1000018f, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1108 | `0x5caffc` | **INT_AND** | `(unique, 0x10000190, 1)` | `(unique, 0x1000018f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1109 | `0x5cb000` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000be1, 8)` | Load value from memory address |
| 1110 | `0x5cb000` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5cb000` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100008bc, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x5cb000` | **CAST** | `(unique, 0x10000be1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1113 | `0x5cb008` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xbfff, 2)` | Bitwise AND |
| 1114 | `0x5cb00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be9, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 1115 | `0x5cb00c` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5cb00c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5cb00c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5cb00c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5cb00c` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5cb00c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100008cc, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x5cb00c` | **CAST** | `(unique, 0x10000be9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1122 | `0x5cb010` | **BRANCH** | `` | `(ram, 0x5cb094, 1)` | Unconditional jump to target address |
| 1123 | `0x5cb014` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x5cb014` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a32, 8)` | Type cast without changing bit representation |
| 1125 | `0x5cb018` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5cb018` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a3a, 8)` | Type cast without changing bit representation |
| 1127 | `0x5cb020` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1128 | `0x5cb020` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5cb020` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5cb020` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5cb020` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5cb020` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5cb020` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5cb024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1147 | `0x5cb024` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5cb024` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5cb024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5cb024` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5cb024` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5cb024` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5cb024` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x5cb024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5cb024` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1166 | `0x5cb028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1167 | `0x5cb028` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x5cb028` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x10000a52, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5cb028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x5cb028` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1171 | `0x5cb034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1172 | `0x5cb034` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5cb034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000639, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x5cb038` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1175 | `0x5cb038` | **CBRANCH** | `` | `(ram, 0x5cb060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x5cb044` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x5cb044` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6a, 8)` | Type cast without changing bit representation |
| 1178 | `0x5cb050` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1179 | `0x5cb050` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x5cb050` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5cb050` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x4040, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x48f00, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100009b6, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5cb050` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100009c6, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5cb050` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5cb050` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5cb050` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5cb050` | **COPY** | `(unique, 0x100009b6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1199 | `0x5cb050` | **COPY** | `(unique, 0x100009c6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1200 | `0x5cb054` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1201 | `0x5cb05c` | **BRANCH** | `` | `(ram, 0x5cb070, 1)` | Unconditional jump to target address |
| 1202 | `0x5cb060` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5cb060` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a5a, 8)` | Type cast without changing bit representation |
| 1204 | `0x5cb064` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x5cb064` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a62, 8)` | Type cast without changing bit representation |
| 1206 | `0x5cb06c` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1207 | `0x5cb06c` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5cb06c` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x4040, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x48f00, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5cb06c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5cb06c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5cb06c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5cb06c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5cb070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1226 | `0x5cb070` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5cb070` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5cb070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5cb070` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5cb070` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5cb070` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5cb070` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x5cb070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a72, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5cb070` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1247 | `0x5cb074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5cb078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x5cb07c` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x5cb07c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a7a, 8)` | Type cast without changing bit representation |
| 1251 | `0x5cb080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1252 | `0x5cb088` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x5cb088` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a82, 8)` | Type cast without changing bit representation |
| 1254 | `0x5cb090` | **CALL** | `` | `(ram, 0x3246c0, 8), (unique, 0x10000a8a, 8), (unique, 0x10000a92, 8),...` | Direct function call |
| 1255 | `0x5cb090` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5cb090` | **INDIRECT** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5cb090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5cb090` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5cb090` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5cb090` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5cb090` | **CAST** | `(unique, 0x10000a8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1274 | `0x5cb090` | **CAST** | `(unique, 0x10000a92, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1275 | `0x5cb094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1276 | `0x5cb094` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8), (register, 0x4038, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5cb094` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1278 | `0x5cb094` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8), (ram, 0x38, 8), (ram, 0x38, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x5cb094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5cb094` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5cb094` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5cb094` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5cb098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 1296 | `0x5cb09c` | **CBRANCH** | `` | `(ram, 0x5cab90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x5cb0a0` | **MULTIEQUAL** | `(ram, 0x38, 8)` | `(ram, 0x38, 8), (ram, 0x38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5cb0a0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5cb0a0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5cb0a0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x5cb0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1302 | `0x5cb0cc` | **COPY** | `(ram, 0x38, 8)` | `(ram, 0x38, 8)` | Direct copy/assignment of a value |
| 1303 | `0x5cb0cc` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 1304 | `0x5cb0cc` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1305 | `0x5cb0cc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 450 | 7945 | 7495 |
| t | (unique, 0x23700, 8) | ? | — | 467 | 7961 | 7494 |
| spawny | (unique, 0x1000097a, 4) | ? | — | 1118 | 8063 | 6945 |
| spawnx | (unique, 0x10000976, 4) | ? | — | 1118 | 8062 | 6944 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 826 | 851 | 25 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 78 | 5574 | 5496 |
| uVar4 | (register, 0x4000, 2) | ? | — | 567 | 2359 | 1792 |
| uVar3 | (register, 0x4000, 2) | ? | — | 559 | 2129 | 1570 |
| pz | (unique, 0x1000098a, 4) | ? | — | 1118 | 8067 | 6949 |
| spawnz | (unique, 0x1000097e, 4) | ? | — | 1118 | 8064 | 6946 |
| local_f0 | (register, 0x4040, 8) | ? | — | 331 | 8075 | 7744 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6315 | 6315 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6273 | 6315 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6273 | 6303 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6301 | 6303 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6294 | 6312 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6296 | 6312 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6296 | 6310 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6283 | 6284 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6284 | 6285 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6285 | 6286 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6286 | 6287 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6287 | 6288 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6288 | 6289 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6289 | 6290 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6290 | 6291 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6291 | 6292 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6292 | 6303 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6275 | 6313 | 38 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6302 | 6303 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6293 | 6312 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6295 | 6311 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6295 | 6310 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6297 | 6310 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6297 | 6307 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6298 | 6307 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6298 | 6306 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6274 | 6313 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6276 | 6313 | 37 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6277 | 6277 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6299 | 6306 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6299 | 6304 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6276 | 6276 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6279 | 6308 | 29 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6300 | 6304 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6300 | 6303 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6278 | 6308 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6280 | 6308 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6281 | 6281 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6272 | 6305 | 33 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6280 | 6305 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6282 | 6305 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6282 | 6303 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6303 | 6315 | 12 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 594 | 7860 | 7266 |
| local_e8 | (unique, 0x48f00, 4) | ? | — | 333 | 8078 | 7745 |
| local_e8 | (register, 0x5040, 4) | ? | — | 1401 | 6348 | 4947 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6358 | 6358 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6316 | 6358 | 42 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6316 | 6346 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6344 | 6346 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6337 | 6355 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6339 | 6355 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6339 | 6353 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6326 | 6327 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6327 | 6328 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6328 | 6329 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6329 | 6330 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6330 | 6331 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6331 | 6332 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6332 | 6333 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6333 | 6334 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6334 | 6335 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6335 | 6346 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6318 | 6356 | 38 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6345 | 6346 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6336 | 6355 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6338 | 6354 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6338 | 6353 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6340 | 6353 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6340 | 6350 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6341 | 6350 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6341 | 6349 | 8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6317 | 6356 | 39 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6319 | 6356 | 37 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6320 | 6320 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6342 | 6349 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6342 | 6347 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6319 | 6319 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6322 | 6351 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6343 | 6347 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6343 | 6346 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6321 | 6351 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6323 | 6351 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6324 | 6324 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6323 | 6348 | 25 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6325 | 6348 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6325 | 6346 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6346 | 6358 | 12 |
| v | (register, 0x4000, 8) | ? | — | 127 | 8157 | 8030 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1118 | 8061 | 6943 |
| local_100 | (register, 0x4040, 8) | ? | — | 369 | 8076 | 7707 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6225 | 6225 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6183 | 6225 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6183 | 6213 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6211 | 6213 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6204 | 6222 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6206 | 6222 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6206 | 6220 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6193 | 6194 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6194 | 6195 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6195 | 6196 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6196 | 6197 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6197 | 6198 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6198 | 6199 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6199 | 6200 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6200 | 6201 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6201 | 6202 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6202 | 6213 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6185 | 6223 | 38 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6212 | 6213 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6203 | 6222 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6205 | 6221 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6205 | 6220 | 15 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6207 | 6220 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6207 | 6217 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6208 | 6217 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6208 | 6216 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6184 | 6223 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6186 | 6223 | 37 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6187 | 6219 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6209 | 6216 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6209 | 6214 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6186 | 6219 | 33 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6188 | 6219 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6189 | 6189 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6210 | 6214 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6210 | 6213 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6188 | 6188 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6191 | 6215 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6190 | 6215 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6192 | 6215 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6192 | 6213 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 6213 | 6225 | 12 |
| local_f8 | (unique, 0x48f00, 4) | ? | — | 371 | 8079 | 7708 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6268 | 6268 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6226 | 6268 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6226 | 6256 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6254 | 6256 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6247 | 6265 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6249 | 6265 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6249 | 6263 | 14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6236 | 6237 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6237 | 6238 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6238 | 6239 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6239 | 6240 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6240 | 6241 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6241 | 6242 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6242 | 6243 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6243 | 6244 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6244 | 6245 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6245 | 6256 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6228 | 6266 | 38 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6255 | 6256 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6246 | 6265 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6248 | 6264 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6248 | 6263 | 15 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6250 | 6263 | 13 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6250 | 6260 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6251 | 6260 | 9 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6251 | 6259 | 8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6227 | 6266 | 39 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6229 | 6266 | 37 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6230 | 6262 | 32 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6252 | 6259 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6252 | 6257 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6229 | 6262 | 33 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6231 | 6262 | 31 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6232 | 6232 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6253 | 6257 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6253 | 6256 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6231 | 6231 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6234 | 6258 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6233 | 6258 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6235 | 6258 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6235 | 6256 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 6256 | 6268 | 12 |
| uVar5 | (register, 0x4000, 2) | ? | — | 575 | 2404 | 1829 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1396 | 6495 | 5099 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1384 | 6498 | 5114 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6501 | 6501 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6459 | 6501 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6459 | 6489 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6487 | 6489 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6480 | 6480 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6482 | 6498 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6482 | 6496 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6469 | 6470 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6470 | 6471 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6471 | 6472 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6472 | 6473 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6473 | 6474 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6474 | 6475 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6475 | 6476 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6476 | 6477 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6477 | 6478 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6478 | 6489 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6461 | 6499 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6488 | 6489 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6479 | 6498 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6481 | 6497 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6481 | 6496 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6483 | 6496 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6483 | 6493 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6484 | 8065 | 1581 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6484 | 6492 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6460 | 6499 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6462 | 6499 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6463 | 6463 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6485 | 6492 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6485 | 6490 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6462 | 6495 | 33 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6464 | 6495 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6465 | 6494 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6486 | 6490 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6486 | 6489 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6464 | 6494 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6466 | 6494 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6467 | 6491 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6466 | 6491 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6468 | 6491 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6468 | 6489 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6489 | 6501 | 12 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 862 | 5587 | 4725 |
| uVar9 | (register, 0x4040, 4) | ? | — | 864 | 5587 | 4723 |
| uVar9 | (register, 0x4040, 4) | ? | — | 841 | 5587 | 4746 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2479 | 2491 | 12 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2478 | 2479 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2477 | 2479 | 2 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2470 | 2488 | 18 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2469 | 2488 | 19 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2468 | 2479 | 11 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2467 | 2468 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2466 | 2467 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2465 | 2466 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2464 | 2465 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2463 | 2464 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2462 | 2463 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2461 | 2462 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2460 | 2461 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2459 | 2460 | 1 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2451 | 2489 | 38 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2450 | 2489 | 39 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2449 | 2479 | 30 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2449 | 2491 | 42 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2458 | 2479 | 21 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2458 | 2481 | 23 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2476 | 2479 | 3 |
| in_x7 | (register, 0x4038, 8) | ? | — | 1118 | 2480 | 1362 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2475 | 2480 | 5 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2475 | 2482 | 7 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2457 | 2481 | 24 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2456 | 2481 | 25 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2456 | 2484 | 28 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2474 | 2482 | 8 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2474 | 2483 | 9 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2473 | 2483 | 10 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2473 | 2486 | 13 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2455 | 2484 | 29 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2454 | 2484 | 30 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2454 | 2485 | 31 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2453 | 2485 | 32 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2452 | 2485 | 33 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2452 | 2489 | 37 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2472 | 2486 | 14 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2472 | 2488 | 16 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2471 | 2486 | 15 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2471 | 2487 | 16 |
| in_x7 | (register, 0x4038, 8) | ? | — | 2491 | 2491 | 0 |
| local_e0 | (register, 0x4040, 8) | ? | — | 293 | 8074 | 7781 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6415 | 6415 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6373 | 6415 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6373 | 6403 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6401 | 6403 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6368 | 6394 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6394 | 6412 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6396 | 8056 | 1660 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6396 | 6396 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6383 | 6384 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6384 | 6385 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6385 | 6386 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6386 | 6387 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6387 | 6388 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6388 | 6389 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6389 | 6390 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6390 | 6391 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6391 | 6392 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6392 | 6403 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6375 | 6375 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6402 | 6403 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6393 | 6412 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6395 | 6411 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6395 | 6395 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6397 | 8132 | 1735 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6397 | 6407 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6398 | 6407 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6398 | 6406 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6374 | 6374 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6377 | 6409 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6359 | 6406 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6399 | 6404 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6376 | 6409 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6378 | 6409 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6379 | 6379 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6372 | 6408 | 36 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6400 | 6404 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6400 | 6403 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6378 | 6408 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6380 | 6408 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6381 | 6405 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6380 | 6405 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6382 | 6405 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6382 | 6403 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6403 | 6415 | 12 |
| parentMat | (unique, 0x23700, 8) | ? | — | 2356 | 8155 | 5799 |
| parentMat | (register, 0x4020, 8) | ? | — | 1304 | 2356 | 1052 |
| parentMat | (register, 0x4020, 8) | ? | — | 1306 | 2356 | 1050 |
| local_d8 | (unique, 0x48f00, 4) | ? | — | 295 | 8077 | 7782 |
| local_d8 | (unique, 0x100009a2, 4) | ? | — | 6440 | 8073 | 1633 |
| local_d8 | (register, 0x5040, 4) | ? | — | 739 | 6437 | 5698 |
| local_d8 | (register, 0x5040, 4) | ? | — | 1397 | 6451 | 5054 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6458 | 6458 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6416 | 6458 | 42 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6416 | 6446 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6444 | 6446 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6437 | 6455 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 795 | 6455 | 5660 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6439 | 6439 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6426 | 6427 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6427 | 6428 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6428 | 6429 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6429 | 6430 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6430 | 6431 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6431 | 6432 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6432 | 6433 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6433 | 6434 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6434 | 6435 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6435 | 6446 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6418 | 6418 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6445 | 6446 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6436 | 6455 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6438 | 6454 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6438 | 6438 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6440 | 6450 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6441 | 6450 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6441 | 6449 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6417 | 6417 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6420 | 6452 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6442 | 8064 | 1622 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6442 | 6447 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6419 | 6452 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6421 | 6452 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6422 | 6422 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6443 | 6447 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6443 | 6446 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6421 | 6451 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6423 | 6451 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6424 | 6448 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6423 | 6448 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6425 | 6448 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6425 | 6446 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 6446 | 6458 | 12 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 264 | 284 | 20 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 302 | 322 | 20 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 340 | 360 | 20 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 378 | 398 | 20 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 751 | 771 | 20 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 799 | 2172 | 1373 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 779 | 2172 | 1393 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1246 | 2172 | 926 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 893 | 7913 | 7020 |
| frame | (register, 0x40b8, 8) | ? | — | 597 | 689 | 92 |
| i | (unique, 0x22f00, 4) | ? | — | 163 | 5509 | 5346 |
| i | (register, 0x40a8, 4) | ? | — | 127 | 5509 | 5382 |
| i | (register, 0x40a8, 4) | ? | — | 5508 | 5509 | 1 |
| local_b0 | (unique, 0x100001c1, 8) | ? | — | 6706 | 7655 | 949 |
| local_b0 | (unique, 0x100009a6, 8) | ? | — | 6692 | 8074 | 1382 |
| local_b0 | (unique, 0x100009ae, 8) | ? | — | 6694 | 8075 | 1381 |
| local_b0 | (unique, 0x100009b6, 8) | ? | — | 6696 | 8076 | 1380 |
| local_b0 | (register, 0x4040, 8) | ? | — | 767 | 6709 | 5942 |
| local_b0 | (register, 0x4040, 8) | ? | — | 280 | 6690 | 6410 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6730 | 6730 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6688 | 6730 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6688 | 6718 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6716 | 6718 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6709 | 6727 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6711 | 6727 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6711 | 6711 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6685 | 6725 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6698 | 6699 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6699 | 6700 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6700 | 6701 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6701 | 6702 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6702 | 6703 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6703 | 6704 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6704 | 6705 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6705 | 6705 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6706 | 6707 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6707 | 6718 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6690 | 6728 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6717 | 6718 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6708 | 6727 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6710 | 6726 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6678 | 6725 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6712 | 6725 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6712 | 6722 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6713 | 6722 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6713 | 6721 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6689 | 6728 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6691 | 6728 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6692 | 6724 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6714 | 6721 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6714 | 6719 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6691 | 6724 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6693 | 6724 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6694 | 6723 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6715 | 6719 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6715 | 6718 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6693 | 6723 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6695 | 6723 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6696 | 6720 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6695 | 6720 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6697 | 6720 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6697 | 6718 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6718 | 6730 | 12 |
| lVar11 | (unique, 0x1000069a, 8) | ? | — | 1163 | 7958 | 6795 |
| lVar11 | (unique, 0x100009ca, 8) | ? | — | 7958 | 8080 | 122 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1160 | 7958 | 6798 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6634 | 6634 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6592 | 6634 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6592 | 6622 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6620 | 6622 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6613 | 6630 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6615 | 8057 | 1442 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6615 | 6629 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6602 | 6603 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6603 | 6604 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6604 | 6605 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6605 | 6606 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6606 | 6607 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6607 | 6608 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6608 | 6609 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6609 | 6610 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6610 | 6611 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6611 | 6622 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6594 | 6594 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6591 | 6632 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6621 | 6622 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6612 | 6630 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6614 | 6630 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6614 | 6629 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6616 | 6629 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6616 | 6626 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6617 | 6626 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6617 | 6625 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6593 | 6632 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6595 | 6632 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6596 | 6628 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6618 | 6625 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6618 | 6623 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6595 | 6628 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6597 | 6628 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6598 | 6627 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6619 | 6623 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6619 | 6622 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6597 | 6627 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6599 | 6627 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6600 | 6624 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6599 | 6624 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6601 | 6624 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6601 | 6622 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6622 | 6634 | 12 |
| pauVar10 | (unique, 0x24100, 8) | ? | — | 7956 | 8026 | 70 |
| pauVar10 | (unique, 0x10000691, 8) | ? | — | 7956 | 8030 | 74 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 1181 | 7956 | 6775 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1022 | 5648 | 4626 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1005 | 5648 | 4643 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1188 | 5648 | 4460 |
| RVar12 | (unique, 0x10000982, 4) | ? | — | 1118 | 8065 | 6947 |
| RVar12 | (unique, 0x1000098e, 4) | ? | — | 5539 | 8068 | 2529 |
| RVar12 | (unique, 0x10000992, 4) | ? | — | 5539 | 8069 | 2530 |
| RVar12 | (register, 0x5000, 4) | ? | — | 5539 | 6370 | 831 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 755 | 6752 | 5997 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 676 | 6749 | 6073 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 268 | 6733 | 6465 |
| local_a8 | (unique, 0x100009be, 4) | ? | — | 6735 | 8077 | 1342 |
| local_a8 | (unique, 0x100009c2, 4) | ? | — | 6737 | 8078 | 1341 |
| local_a8 | (unique, 0x100009c6, 4) | ? | — | 6739 | 8079 | 1340 |
| local_a8 | (register, 0x5040, 4) | ? | — | 1385 | 6768 | 5383 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 6773 | 6773 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cae5c | COPY@0x5cae5c, INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| uVar9 | (register, 0x4040, 4) | 0x5cae50 | INT_SUB@0x5cae50 |
| in_x7 | (register, 0x4038, 8) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| in_x7 | (register, 0x4038, 8) | 0x5cab90 | INDIRECT@0x5cab98 |
| in_x7 | (register, 0x4038, 8) | 0x5cb070 | INDIRECT@0x5cb090 |
| in_x7 | (register, 0x4038, 8) | 0x5caf60 | INDIRECT@0x5cafc0, CALL@0x5cafc0 |
| in_x7 | (register, 0x4038, 8) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| in_x7 | (register, 0x4038, 8) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| in_x7 | (register, 0x4038, 8) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| in_x7 | (register, 0x4038, 8) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| in_x7 | (register, 0x4038, 8) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| in_x7 | (register, 0x4038, 8) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| in_x7 | (register, 0x4038, 8) | 0x5cac54 | INDIRECT@0x5cac68 |
| in_x7 | (register, 0x4038, 8) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cac54 | SUBPIECE@0x5cac64, SUBPIECE@0x5cac64, INDIRECT@0x5cac68 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5caed8 | SUBPIECE@0x5caee0, SUBPIECE@0x5caee0, INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| parentMat | (register, 0x4020, 8) | 0x5cadc4 | CALL@0x5cadd4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cac54 | COPY@0x5cac60, INDIRECT@0x5cac68 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5caed8 | COPY@0x5caed8, INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| pCVar8 | (register, 0x4000, 8) | 0x5cac54 | CALL@0x5cac68 |
| i | (register, 0x40a8, 4) | 0x5cab90 | CALL@0x5cab98, INT_ADD@0x5cb094 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cae98 | INDIRECT@0x5caf1c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5caf20 | INDIRECT@0x5cb020 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cb024 | INDIRECT@0x5cb06c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| lVar11 | (unique, 0x1000069a, 8) | 0x5cab88 | INT_NOTEQUAL@0x5cab88, INT_ADD@0x5caff8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cae0c | INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cae98 | INDIRECT@0x5caf1c, INDIRECT@0x5caec4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5caf20 | INDIRECT@0x5cb020, INDIRECT@0x5caf4c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cb024 | INDIRECT@0x5cb06c, INDIRECT@0x5cb050 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| pauVar10 | (unique, 0x10000691, 8) | 0x5cab88 | PTRSUB@0x5cb000, PTRSUB@0x5cb00c |
| fVar13 | (register, 0x5000, 4) | 0x5caf60 | FLOAT_MULT@0x5caf70 |
| RVar12 | (register, 0x5000, 4) | 0x5cae0c | PIECE@0x5cae0c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cab90 | INDIRECT@0x5cab98 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cac54 | INDIRECT@0x5cac68 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cadf4 | INDIRECT@0x5cae00 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cae0c | COPY@0x5cae18, INDIRECT@0x5cae58, MULTIEQUAL@0x5cae5c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cae5c | INDIRECT@0x5cae80, MULTIEQUAL@0x5caed8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cae98 | INDIRECT@0x5caf1c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5caed8 | INDIRECT@0x5caf08, MULTIEQUAL@0x5caf60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5caf20 | INDIRECT@0x5cb020 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5caf60 | INDIRECT@0x5cafc0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cb024 | INDIRECT@0x5cb06c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cb070 | INDIRECT@0x5cb090 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cb094 | MULTIEQUAL@0x5cab90 |
| fVar16 | (register, 0x5000, 4) | 0x5caed8 | FLOAT_MULT@0x5caee8 |
| RVar14 | (register, 0x5020, 4) | 0x5cae0c | PIECE@0x5cae0c |

### SSA Def-Use Graph

Nodes: 563 | Edges: 1427

## Decompiler AST

Nodes: 2661 | Edges: 2660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5caaf0 | — |
| block_1 | BlockNode | B1 | 0x5cab48 | — |
| block_2 | BlockNode | B2 | 0x5cab90 | — |
| block_3 | BlockNode | B3 | 0x5cad94 | — |
| block_4 | BlockNode | B4 | 0x5cae88 | — |
| block_5 | BlockNode | B5 | 0x5cad9c | — |
| block_6 | BlockNode | B6 | 0x5cae98 | — |
| block_7 | BlockNode | B7 | 0x5caf10 | — |
| block_8 | BlockNode | B8 | 0x5caeb0 | — |
| block_9 | BlockNode | B9 | 0x5caf20 | — |
| block_10 | BlockNode | B10 | 0x5cb014 | — |
| block_11 | BlockNode | B11 | 0x5caf38 | — |
| block_12 | BlockNode | B12 | 0x5cb024 | — |
| block_13 | BlockNode | B13 | 0x5cb060 | — |
| block_14 | BlockNode | B14 | 0x5cb03c | — |
| block_15 | BlockNode | B15 | 0x5cb070 | — |
| block_16 | BlockNode | B16 | 0x5cac78 | — |
| block_17 | BlockNode | B17 | 0x5cac00 | — |
| block_18 | BlockNode | B18 | 0x5caddc | — |
| block_19 | BlockNode | B19 | 0x5cac2c | — |
| block_20 | BlockNode | B20 | 0x5cadf4 | — |
| block_21 | BlockNode | B21 | 0x5cac54 | — |
| block_22 | BlockNode | B22 | 0x5cae0c | — |
| block_23 | BlockNode | B23 | 0x5cae1c | — |
| block_24 | BlockNode | B24 | 0x5cae38 | — |
| block_25 | BlockNode | B25 | 0x5cae50 | — |
| block_26 | BlockNode | B26 | 0x5cae5c | — |
| block_27 | BlockNode | B27 | 0x5caed4 | — |
| block_28 | BlockNode | B28 | 0x5cae78 | — |
| block_29 | BlockNode | B29 | 0x5caed8 | — |
| block_30 | BlockNode | B30 | 0x5caf5c | — |
| block_31 | BlockNode | B31 | 0x5caf00 | — |
| block_32 | BlockNode | B32 | 0x5caf60 | — |
| block_33 | BlockNode | B33 | 0x5cafcc | — |
| block_34 | BlockNode | B34 | 0x5cab80 | — |
| block_35 | BlockNode | B35 | 0x5cafe8 | — |
| block_36 | BlockNode | B36 | 0x5cab88 | — |
| block_37 | BlockNode | B37 | 0x5caff8 | — |
| block_38 | BlockNode | B38 | 0x5cb000 | — |
| block_39 | BlockNode | B39 | 0x5cabe0 | — |
| block_40 | BlockNode | B40 | 0x5cabec | — |
| block_41 | BlockNode | B41 | 0x5cabc8 | — |
| block_42 | BlockNode | B42 | 0x5cadc0 | — |
| block_43 | BlockNode | B43 | 0x5cabd4 | — |
| block_44 | BlockNode | B44 | 0x5cadc4 | — |
| block_45 | BlockNode | B45 | 0x5cabb8 | — |
| block_46 | BlockNode | B46 | 0x5cb094 | — |
| block_47 | BlockNode | B47 | 0x5cb0a0 | — |
| stmt_0 | StmtNode | load | 0x5cab24 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cab24 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cab2c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100009d2, 8), (const, 0xfffffffffeffffff, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cab2c | 3 |
| expr_7 | ExprNode | (unique, 0x100009d2, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5cab30 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009da, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cab30 | 5 |
| expr_11 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cab30 | 6 |
| expr_13 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cab30 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cab30 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cab30 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cab30 | 10 |
| expr_21 | ExprNode | (unique, 0x100009da, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5cab34 | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cab34 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cab34 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5cab3c | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cab3c | 15 |
| expr_31 | ExprNode | (unique, 0x100001f1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cab3c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x5cab40 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cab40 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x27, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cab44 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5cab44 | 20 |
| expr_41 | ExprNode | None (ram, 0x5cb0a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cab58 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cab64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cab64 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5cab7c | 24 |
| expr_49 | ExprNode | None (ram, 0x5cab90, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cab80 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cab88 | 26 |
| expr_53 | ExprNode | (unique, 0x10000699, 1) (unique, 0x1000069a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5cab88 | 27 |
| expr_55 | ExprNode | None (ram, 0x5caff8, 1), (unique, 0x10000699, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cab88 | 28 |
| expr_57 | ExprNode | (unique, 0x10000691, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cab88 | 29 |
| expr_59 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x100009ca, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cab88 | 30 |
| expr_61 | ExprNode | (unique, 0x100009ca, 8) (ram, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cab90 | 31 |
| expr_63 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (register, 0x4038, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cab90 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cab90 | 33 |
| expr_67 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (ram, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cab90 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x5cab90 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x5cab90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x5cab90 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x5cab90 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x5cab90 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x5cab90 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x5cab90 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x5cab90 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x5cab90 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x5cab90 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x5cab90 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x5cab90 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5cab90 | 47 |
| expr_95 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cab90 | 48 |
| expr_97 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cab90 | 49 |
| expr_99 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5cab98 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40c8, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x5cab98 | 51 |
| expr_103 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x7f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cab98 | 52 |
| expr_105 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (const, 0x7f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cab98 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x7f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cab98 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cab98 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cab98 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cab98 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cab98 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cab98 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cab98 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cab98 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cab98 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cab98 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cab98 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cab98 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cab98 | 66 |
| expr_133 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cab98 | 67 |
| expr_135 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cab98 | 68 |
| expr_137 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | load | 0x5caba0 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5caba0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5cabb4 | 71 |
| expr_143 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5cabb8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cabb8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cabbc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x10000c21, 8), (const, 0x200000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cabbc | 75 |
| expr_151 | ExprNode | (unique, 0x10000c21, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5cabc0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c29, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cabc0 | 77 |
| expr_155 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (const, 0x51f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cabc0 | 78 |
| expr_157 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x51f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cabc0 | 79 |
| expr_159 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x51f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cabc0 | 80 |
| expr_161 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x51f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cabc0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cabc0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000c29, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x5cabc4 | 83 |
| expr_167 | ExprNode | None (ram, 0x5cb094, 1) | — | — |
| stmt_168 | StmtNode | load | 0x5cabc8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cabc8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cabcc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cabd0 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x5cabd0 | 88 |
| expr_177 | ExprNode | None (ram, 0x5cadc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5cabd4 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cabd4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cabd8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000c09, 8) (unique, 0x10000c01, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cabd8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000c01, 8) (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cabd8 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c09, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x5cabdc | 94 |
| expr_189 | ExprNode | None (ram, 0x5cadc4, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5cabe0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cabe0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cabe0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000bf1, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cabe0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000bf1, 8) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cabe4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x5cabe8 | 100 |
| expr_201 | ExprNode | None (ram, 0x5cb094, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cabf4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cabf4 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000bf9, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cabf4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000bf9, 8) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x5cabf8 | 104 |
| expr_209 | ExprNode | None (ram, 0x321540, 8), (unique, 0x100001e1, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cabf8 | 105 |
| expr_211 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x4fb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cabf8 | 106 |
| expr_213 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (const, 0x4fb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cabf8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x4fb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cabf8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x4fb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cabf8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x4fb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cabf8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cabf8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x4fb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cabf8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cabf8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cabf8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cabf8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cabf8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4fb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cabf8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cabf8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4fb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cabf8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4fb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cabf8 | 120 |
| expr_241 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x4fb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cabf8 | 121 |
| expr_243 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x4fb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cabf8 | 122 |
| expr_245 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x4fb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cabf8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001e1, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x5cabfc | 124 |
| expr_249 | ExprNode | None (ram, 0x5cb094, 1) | — | — |
| stmt_250 | StmtNode | load | 0x5cac00 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5cac00 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cac00 | 127 |
| expr_255 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cac00 | 128 |
| expr_257 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cac00 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000b10, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cac00 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000b18, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cac00 | 131 |
| expr_263 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cac00 | 132 |
| expr_265 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x5cac04 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cac04 | 134 |
| expr_269 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cac04 | 135 |
| expr_271 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x10000b20, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cac04 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cc, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cac04 | 137 |
| expr_275 | ExprNode | (unique, 0x10000b20, 8) (unique, 0x100002a1, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5cac08 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000090e, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5cac08 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cac08 | 140 |
| expr_281 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cac08 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cac08 | 142 |
| expr_285 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cac08 | 143 |
| expr_287 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cac08 | 144 |
| expr_289 | ExprNode | (unique, 0x1000090e, 8) (unique, 0x100006dc, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5cac08 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006e4, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5cac0c | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cac0c | 147 |
| expr_295 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cac0c | 148 |
| expr_297 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cac0c | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f4, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cac10 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cac14 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cac18 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cac1c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x5cac1c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cac1c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | load | 0x5cac24 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cac24 | 157 |
| expr_315 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cac24 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d9, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cac28 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x5cac28 | 160 |
| expr_321 | ExprNode | None (ram, 0x5caddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x5cac2c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cac2c | 162 |
| expr_325 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cac2c | 163 |
| expr_327 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5cac2c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000070c, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cac30 | 165 |
| expr_331 | ExprNode | (unique, 0x10000b30, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cac30 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b30, 8) | — | — |
| stmt_334 | StmtNode | load | 0x5cac38 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000b38, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cac38 | 168 |
| expr_337 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cac38 | 169 |
| expr_339 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cac38 | 170 |
| expr_341 | ExprNode | (unique, 0x10000b38, 8) (unique, 0x1000071c, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5cac40 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_344 | StmtNode | assignment | 0x5cac40 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cac40 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cac40 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5cac40 | 175 |
| expr_351 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x303, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cac40 | 176 |
| expr_353 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (const, 0x303, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cac40 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x303, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cac40 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x303, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cac40 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x303, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cac40 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x303, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cac40 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x303, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cac40 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5040, 4), (const, 0x303, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cac40 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x303, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5cac40 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x303, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cac40 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x303, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5cac40 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x303, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cac40 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x303, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cac40 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4040, 8), (const, 0x303, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cac40 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x303, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5cac40 | 190 |
| expr_381 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x303, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cac40 | 191 |
| expr_383 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x303, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cac40 | 192 |
| expr_385 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x303, 4) | — | — |
| stmt_386 | StmtNode | load | 0x5cac4c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cac4c | 194 |
| expr_389 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5cac4c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000309, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cac50 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x5cac50 | 197 |
| expr_395 | ExprNode | None (ram, 0x5cadf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5cac54 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cac54 | 199 |
| expr_399 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (register, 0x4038, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cac54 | 200 |
| expr_401 | ExprNode | (ram, 0x38, 8) (ram, 0x38, 8), (ram, 0x38, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5cac54 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x5cac54 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x5cac54 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x5cac54 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x5cac54 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x5cac54 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x5cac54 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x5cac54 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x5cac54 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x5cac54 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x5cac54 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x5cac54 | 212 |
| expr_425 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5cac54 | 213 |
| expr_427 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5cac54 | 214 |
| expr_429 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5cac5c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5cac60 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5cac64 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5cac64 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff20, 8), (const, 0x4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5cac64 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x5cac64 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5cac64 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_444 | StmtNode | call | 0x5cac68 | 222 |
| expr_445 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_446 | StmtNode | assignment | 0x5cac68 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5cac68 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5cac68 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cab24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cab24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x5cab2c | (register, 0x4040, 8) = int_and((unique, 0x100009d2, 8), (const, 0xfffffffffeffffff, 8)) | (register, 0x4040, 8) | (unique, 0x100009d2, 8), (const, 0xfffffffffeffffff, 8) | inferred |
| 3 | 0x5cab2c | (unique, 0x100009d2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009d2, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x5cab30 | *((unique, 0xc200, 8)) = (unique, 0x100009da, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009da, 8) | exact |
| 5 | 0x5cab30 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x42, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x42, 4) | inferred |
| 6 | 0x5cab30 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x42, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x42, 4) | inferred |
| 7 | 0x5cab30 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x42, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x42, 4) | inferred |
| 8 | 0x5cab30 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x42, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x42, 4) | inferred |
| 9 | 0x5cab30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x5cab30 | (unique, 0x100009da, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009da, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x5cab34 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x5cab34 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x5cab34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 14 | 0x5cab3c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x5cab3c | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 16 | 0x5cab3c | (unique, 0xe300, 8) = ptradd((unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5cab40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x5cab40 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x27, 8) | inferred |
| 19 | 0x5cab44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x5cab44 | if ((unique, 0x31500, 1)) goto (ram, 0x5cb0a0, 1) |  | (ram, 0x5cb0a0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x5cab58 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5cab64 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5cab64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5cab7c | branch((ram, 0x5cab90, 1)) |  | (ram, 0x5cab90, 1) | inferred |
| 25 | 0x5cab80 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x5cab88 | (unique, 0x10000699, 1) = int_notequal((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x10000699, 1) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cab88 | if ((unique, 0x10000699, 1)) goto (ram, 0x5caff8, 1) |  | (ram, 0x5caff8, 1), (unique, 0x10000699, 1) | inferred |
| 28 | 0x5cab88 | (unique, 0x10000691, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x10000691, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x5cab88 | (unique, 0x1000069a, 8) = phi((unique, 0x100009ca, 8), (register, 0x4048, 8)) | (unique, 0x1000069a, 8) | (unique, 0x100009ca, 8), (register, 0x4048, 8) | inferred |
| 30 | 0x5cab88 | (unique, 0x100009ca, 8) = copy((ram, 0x38, 8)) | (unique, 0x100009ca, 8) | (ram, 0x38, 8) | inferred |
| 31 | 0x5cab90 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (register, 0x4038, 8) | inferred |
| 32 | 0x5cab90 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x5cab90 | (ram, 0x38, 8) = phi((ram, 0x38, 8), (ram, 0x38, 8)) | (ram, 0x38, 8) | (ram, 0x38, 8), (ram, 0x38, 8) | inferred |
| 34 | 0x5cab90 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 35 | 0x5cab90 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 36 | 0x5cab90 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 37 | 0x5cab90 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 38 | 0x5cab90 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 39 | 0x5cab90 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 40 | 0x5cab90 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 41 | 0x5cab90 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 42 | 0x5cab90 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 43 | 0x5cab90 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 44 | 0x5cab90 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 45 | 0x5cab90 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 46 | 0x5cab90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 47 | 0x5cab90 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 48 | 0x5cab90 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 49 | 0x5cab90 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 50 | 0x5cab98 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40c8, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40c8, 8), (register, 0x40a8, 4) | inferred |
| 51 | 0x5cab98 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x7f, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x7f, 4) | inferred |
| 52 | 0x5cab98 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x7f, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x7f, 4) | inferred |
| 53 | 0x5cab98 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x7f, 4) | inferred |
| 54 | 0x5cab98 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x7f, 4) | inferred |
| 55 | 0x5cab98 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x7f, 4) | inferred |
| 56 | 0x5cab98 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x7f, 4) | inferred |
| 57 | 0x5cab98 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x7f, 4) | inferred |
| 58 | 0x5cab98 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7f, 4) | inferred |
| 59 | 0x5cab98 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7f, 4) | inferred |
| 60 | 0x5cab98 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x5cab98 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7f, 4) | inferred |
| 62 | 0x5cab98 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7f, 4) | inferred |
| 63 | 0x5cab98 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7f, 4) | inferred |
| 64 | 0x5cab98 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | inferred |
| 65 | 0x5cab98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | inferred |
| 66 | 0x5cab98 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7f, 4) | inferred |
| 67 | 0x5cab98 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x7f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x7f, 4) | inferred |
| 68 | 0x5cab98 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7f, 4) | inferred |
| 69 | 0x5caba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x5caba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 71 | 0x5cabb4 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 72 | 0x5cabb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x5cabb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x5cabbc | (register, 0x4040, 8) = int_or((unique, 0x10000c21, 8), (const, 0x200000, 8)) | (register, 0x4040, 8) | (unique, 0x10000c21, 8), (const, 0x200000, 8) | inferred |
| 75 | 0x5cabbc | (unique, 0x10000c21, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c21, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x5cabc0 | *((unique, 0xc200, 8)) = (unique, 0x10000c29, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c29, 8) | exact |
| 77 | 0x5cabc0 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x51f, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x51f, 4) | inferred |
| 78 | 0x5cabc0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x51f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x51f, 4) | inferred |
| 79 | 0x5cabc0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x51f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x51f, 4) | inferred |
| 80 | 0x5cabc0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x51f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x51f, 4) | inferred |
| 81 | 0x5cabc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 82 | 0x5cabc0 | (unique, 0x10000c29, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c29, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x5cabc4 | branch((ram, 0x5cb094, 1)) |  | (ram, 0x5cb094, 1) | inferred |
| 84 | 0x5cabc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x5cabc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x5cabcc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 87 | 0x5cabd0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5cabd0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cadc0, 1) |  | (ram, 0x5cadc0, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x5cabd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x5cabd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5cabd8 | (unique, 0x10000c09, 8) = (unique, 0x10000c01, 8) + (const, 0x20, 8) | (unique, 0x10000c09, 8) | (unique, 0x10000c01, 8), (const, 0x20, 8) | exact |
| 92 | 0x5cabd8 | (unique, 0x10000c01, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c01, 8) | (register, 0x4040, 8) | inferred |
| 93 | 0x5cabd8 | (unique, 0x23700, 8) = cast((unique, 0x10000c09, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c09, 8) | inferred |
| 94 | 0x5cabdc | branch((ram, 0x5cadc4, 1)) |  | (ram, 0x5cadc4, 1) | inferred |
| 95 | 0x5cabe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x5cabe0 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x5cabe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bf1, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bf1, 8), (const, 0x24, 8) | inferred |
| 98 | 0x5cabe0 | (unique, 0x10000bf1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 4)) | (unique, 0x10000bf1, 8) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 99 | 0x5cabe4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 100 | 0x5cabe8 | if ((register, 0x108, 1)) goto (ram, 0x5cb094, 1) |  | (ram, 0x5cb094, 1), (register, 0x108, 1) | inferred |
| 101 | 0x5cabf4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x5cabf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000bf9, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bf9, 8), (const, 0x28, 8) | inferred |
| 103 | 0x5cabf4 | (unique, 0x10000bf9, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 4)) | (unique, 0x10000bf9, 8) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 104 | 0x5cabf8 | (ram, 0x321540, 8)((unique, 0x100001e1, 8), (unique, 0x23700, 8)) |  | (ram, 0x321540, 8), (unique, 0x100001e1, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x5cabf8 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x4fb, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x4fb, 4) | inferred |
| 106 | 0x5cabf8 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x4fb, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x4fb, 4) | inferred |
| 107 | 0x5cabf8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x4fb, 4) | inferred |
| 108 | 0x5cabf8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x4fb, 4) | inferred |
| 109 | 0x5cabf8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4fb, 4) | inferred |
| 110 | 0x5cabf8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4) | inferred |
| 111 | 0x5cabf8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4fb, 4) | inferred |
| 112 | 0x5cabf8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4) | inferred |
| 113 | 0x5cabf8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4) | inferred |
| 114 | 0x5cabf8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4) | inferred |
| 115 | 0x5cabf8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4) | inferred |
| 116 | 0x5cabf8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4fb, 4) | inferred |
| 117 | 0x5cabf8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4) | inferred |
| 118 | 0x5cabf8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4fb, 4) | inferred |
| 119 | 0x5cabf8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4fb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4fb, 4) | inferred |
| 120 | 0x5cabf8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x4fb, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x4fb, 4) | inferred |
| 121 | 0x5cabf8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x4fb, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x4fb, 4) | inferred |
| 122 | 0x5cabf8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x4fb, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x4fb, 4) | inferred |
| 123 | 0x5cabf8 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 124 | 0x5cabfc | branch((ram, 0x5cb094, 1)) |  | (ram, 0x5cb094, 1) | inferred |
| 125 | 0x5cac00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 126 | 0x5cac00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x5cac00 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 128 | 0x5cac00 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x5cac00 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b10, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b10, 8), (const, 0xc, 8) | inferred |
| 130 | 0x5cac00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b18, 8), (const, 0x10, 8) | inferred |
| 131 | 0x5cac00 | (unique, 0x10000b10, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 4)) | (unique, 0x10000b10, 8) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 132 | 0x5cac00 | (unique, 0x10000b18, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 4)) | (unique, 0x10000b18, 8) | (unique, 0x10000291, 8), (const, 0x0, 4) | inferred |
| 133 | 0x5cac04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x5cac04 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x5cac04 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x10000b20, 8), (const, 0xc, 8)) | (unique, 0x100006cc, 8) | (unique, 0x10000b20, 8), (const, 0xc, 8) | inferred |
| 136 | 0x5cac04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cc, 8), (const, 0x8, 8) | inferred |
| 137 | 0x5cac04 | (unique, 0x10000b20, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 4)) | (unique, 0x10000b20, 8) | (unique, 0x100002a1, 8), (const, 0x0, 4) | inferred |
| 138 | 0x5cac08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000090e, 8) | exact |
| 139 | 0x5cac08 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x5cac08 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5cac08 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5cac08 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5cac08 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5cac08 | (unique, 0x1000090e, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5cac08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e4, 8), (const, 0x4, 8) | inferred |
| 146 | 0x5cac0c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x5cac0c | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5cac0c | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5cac0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f4, 8), (const, 0x8, 8) | inferred |
| 150 | 0x5cac10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x5cac14 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x5cac18 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 153 | 0x5cac1c | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 154 | 0x5cac1c | (stack, 0xffffffffffffff24, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4) | inferred |
| 155 | 0x5cac1c | (stack, 0xffffffffffffff20, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x5cac24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5cac24 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5cac24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d9, 8), (const, 0x18, 8) | inferred |
| 159 | 0x5cac28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5cac28 | if ((unique, 0x31600, 1)) goto (ram, 0x5caddc, 1) |  | (ram, 0x5caddc, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x5cac2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x5cac2c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5cac2c | (unique, 0x1000070c, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5cac2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070c, 8), (const, 0x8, 8) | inferred |
| 165 | 0x5cac30 | (unique, 0x10000b30, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000b30, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 166 | 0x5cac30 | (unique, 0x23700, 8) = cast((unique, 0x10000b30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b30, 8) | inferred |
| 167 | 0x5cac38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b38, 8) | exact |
| 168 | 0x5cac38 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5cac38 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5cac38 | (unique, 0x10000b38, 8) = cast((unique, 0x1000071c, 8)) | (unique, 0x10000b38, 8) | (unique, 0x1000071c, 8) | inferred |
| 171 | 0x5cac40 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x5cac40 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 173 | 0x5cac40 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 174 | 0x5cac40 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 175 | 0x5cac40 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x303, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x303, 4) | inferred |
| 176 | 0x5cac40 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x303, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x303, 4) | inferred |
| 177 | 0x5cac40 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x303, 4) | inferred |
| 178 | 0x5cac40 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x303, 4) | inferred |
| 179 | 0x5cac40 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x303, 4) | inferred |
| 180 | 0x5cac40 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x303, 4) | inferred |
| 181 | 0x5cac40 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x303, 4) | inferred |
| 182 | 0x5cac40 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5040, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4), (const, 0x303, 4) | inferred |
| 183 | 0x5cac40 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x303, 4) | inferred |
| 184 | 0x5cac40 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x303, 4) | inferred |
| 185 | 0x5cac40 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x303, 4) | inferred |
| 186 | 0x5cac40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x303, 4) | inferred |
| 187 | 0x5cac40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x303, 4) | inferred |
| 188 | 0x5cac40 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x303, 4) | inferred |
| 189 | 0x5cac40 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x303, 4) | inferred |
| 190 | 0x5cac40 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x303, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x303, 4) | inferred |
| 191 | 0x5cac40 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x303, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x303, 4) | inferred |
| 192 | 0x5cac40 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x303, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x303, 4) | inferred |
| 193 | 0x5cac4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x5cac4c | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5cac4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000309, 8), (const, 0x18, 8) | inferred |
| 196 | 0x5cac50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5cac50 | if ((unique, 0x31600, 1)) goto (ram, 0x5cadf4, 1) |  | (ram, 0x5cadf4, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x5cac54 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 199 | 0x5cac54 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (register, 0x4038, 8) | inferred |
| 200 | 0x5cac54 | (ram, 0x38, 8) = phi((ram, 0x38, 8), (ram, 0x38, 8)) | (ram, 0x38, 8) | (ram, 0x38, 8), (ram, 0x38, 8) | inferred |
| 201 | 0x5cac54 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 202 | 0x5cac54 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 203 | 0x5cac54 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 204 | 0x5cac54 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 205 | 0x5cac54 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 206 | 0x5cac54 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 207 | 0x5cac54 | (stack, 0xffffffffffffff30, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 208 | 0x5cac54 | (stack, 0xffffffffffffff34, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 209 | 0x5cac54 | (stack, 0xffffffffffffff38, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 210 | 0x5cac54 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 211 | 0x5cac54 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 212 | 0x5cac54 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 213 | 0x5cac54 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 214 | 0x5cac54 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 215 | 0x5cac5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 216 | 0x5cac60 | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 217 | 0x5cac64 | (stack, 0xffffffffffffff20, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x0, 4) | inferred |
| 218 | 0x5cac64 | (stack, 0xffffffffffffff24, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x4, 4) | inferred |
| 219 | 0x5cac64 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 220 | 0x5cac64 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff20, 4) | inferred |
| 221 | 0x5cac64 | (stack, 0xffffffffffffff44, 4) = copy((stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff24, 4) | inferred |
| 222 | 0x5cac68 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000b50, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b50, 8) | inferred |
| 223 | 0x5cac68 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 224 | 0x5cac68 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 225 | 0x5cac68 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 226 | 0x5cac68 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x31f, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x31f, 4) | inferred |
| 227 | 0x5cac68 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x31f, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x31f, 4) | inferred |
| 228 | 0x5cac68 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x31f, 4) | inferred |
| 229 | 0x5cac68 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x31f, 4) | inferred |
| 230 | 0x5cac68 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x31f, 4) | inferred |
| 231 | 0x5cac68 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x31f, 4) | inferred |
| 232 | 0x5cac68 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x31f, 4) | inferred |
| 233 | 0x5cac68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x31f, 4) | inferred |
| 234 | 0x5cac68 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x31f, 4) | inferred |
| 235 | 0x5cac68 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x31f, 4) | inferred |
| 236 | 0x5cac68 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x31f, 4) | inferred |
| 237 | 0x5cac68 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x31f, 4) | inferred |
| 238 | 0x5cac68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x31f, 4) | inferred |
| 239 | 0x5cac68 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x31f, 4) | inferred |
| 240 | 0x5cac68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x31f, 4) | inferred |
| 241 | 0x5cac68 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x31f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x31f, 4) | inferred |
| 242 | 0x5cac68 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x31f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x31f, 4) | inferred |
| 243 | 0x5cac68 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x31f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x31f, 4) | inferred |
| 244 | 0x5cac68 | (unique, 0x10000b50, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b50, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x5cac6c | (stack, 0xffffffffffffff50, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 246 | 0x5cac74 | branch((ram, 0x5cae0c, 1)) |  | (ram, 0x5cae0c, 1) | inferred |
| 247 | 0x5cac74 | (unique, 0x1000098e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000098e, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x5cac74 | (unique, 0x10000996, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000996, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x5cac78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x5cac78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 251 | 0x5cac7c | (register, 0x4040, 8) = int_or((unique, 0x10000a9a, 8), (const, 0x1000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000a9a, 8), (const, 0x1000000, 8) | inferred |
| 252 | 0x5cac7c | (unique, 0x10000a9a, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a9a, 8) | (register, 0x4040, 8) | inferred |
| 253 | 0x5cac80 | *((unique, 0xc200, 8)) = (unique, 0x10000aa2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000aa2, 8) | exact |
| 254 | 0x5cac80 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x205, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x205, 4) | inferred |
| 255 | 0x5cac80 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x205, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x205, 4) | inferred |
| 256 | 0x5cac80 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x205, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x205, 4) | inferred |
| 257 | 0x5cac80 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x205, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x205, 4) | inferred |
| 258 | 0x5cac80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 259 | 0x5cac80 | (unique, 0x10000aa2, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000aa2, 8) | (register, 0x4040, 8) | inferred |
| 260 | 0x5cac8c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x5cac8c | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 262 | 0x5cac8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aaa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aaa, 8), (const, 0x18, 8) | inferred |
| 263 | 0x5cac8c | (unique, 0x10000aaa, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 4)) | (unique, 0x10000aaa, 8) | (unique, 0x10000331, 8), (const, 0x0, 4) | inferred |
| 264 | 0x5cac90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x5cac90 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 266 | 0x5cac90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ab2, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ab2, 8), (const, 0x14, 8) | inferred |
| 267 | 0x5cac90 | (unique, 0x10000ab2, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 4)) | (unique, 0x10000ab2, 8) | (unique, 0x10000341, 8), (const, 0x0, 4) | inferred |
| 268 | 0x5cac94 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 269 | 0x5cac94 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 270 | 0x5cac94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 271 | 0x5cac94 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000aba, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000aba, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5cac94 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 273 | 0x5cac94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ac2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ac2, 8), (const, 0x4, 8) | inferred |
| 274 | 0x5cac94 | (unique, 0x10000aba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000aba, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 275 | 0x5cac94 | (unique, 0x10000ac2, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 4)) | (unique, 0x10000ac2, 8) | (unique, 0x10000361, 8), (const, 0x0, 4) | inferred |
| 276 | 0x5cac98 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 277 | 0x5cac9c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 278 | 0x5caca0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 279 | 0x5caca4 | (register, 0x4000, 2) = (ram, 0x32c560, 8)((unique, 0x10000aca, 2)) | (register, 0x4000, 2) | (ram, 0x32c560, 8), (unique, 0x10000aca, 2) | inferred |
| 280 | 0x5caca4 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x22f, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x22f, 4) | inferred |
| 281 | 0x5caca4 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x22f, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x22f, 4) | inferred |
| 282 | 0x5caca4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x22f, 4) | inferred |
| 283 | 0x5caca4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x22f, 4) | inferred |
| 284 | 0x5caca4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x22f, 4) | inferred |
| 285 | 0x5caca4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x22f, 4) | inferred |
| 286 | 0x5caca4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x22f, 4) | inferred |
| 287 | 0x5caca4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x22f, 4) | inferred |
| 288 | 0x5caca4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x22f, 4) | inferred |
| 289 | 0x5caca4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x22f, 4) | inferred |
| 290 | 0x5caca4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x22f, 4) | inferred |
| 291 | 0x5caca4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x22f, 4) | inferred |
| 292 | 0x5caca4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x22f, 4) | inferred |
| 293 | 0x5caca4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22f, 4) | inferred |
| 294 | 0x5caca4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x22f, 4) | inferred |
| 295 | 0x5caca4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x22f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x22f, 4) | inferred |
| 296 | 0x5caca4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x22f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x22f, 4) | inferred |
| 297 | 0x5caca4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x22f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x22f, 4) | inferred |
| 298 | 0x5caca4 | (unique, 0x10000aca, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000aca, 2) | (unique, 0x4a500, 2) | inferred |
| 299 | 0x5caca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 300 | 0x5caca8 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 301 | 0x5caca8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000acc, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000acc, 8), (const, 0x14, 8) | inferred |
| 302 | 0x5caca8 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 4)) | (unique, 0x10000acc, 8) | (unique, 0x10000371, 8), (const, 0x0, 4) | inferred |
| 303 | 0x5cacb4 | (register, 0x4000, 2) = (ram, 0x3318e0, 8)((unique, 0x10000ad4, 2)) | (register, 0x4000, 2) | (ram, 0x3318e0, 8), (unique, 0x10000ad4, 2) | inferred |
| 304 | 0x5cacb4 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x237, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x237, 4) | inferred |
| 305 | 0x5cacb4 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x237, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x237, 4) | inferred |
| 306 | 0x5cacb4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x237, 4) | inferred |
| 307 | 0x5cacb4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x237, 4) | inferred |
| 308 | 0x5cacb4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x237, 4) | inferred |
| 309 | 0x5cacb4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x237, 4) | inferred |
| 310 | 0x5cacb4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x237, 4) | inferred |
| 311 | 0x5cacb4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x237, 4) | inferred |
| 312 | 0x5cacb4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x237, 4) | inferred |
| 313 | 0x5cacb4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x237, 4) | inferred |
| 314 | 0x5cacb4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x237, 4) | inferred |
| 315 | 0x5cacb4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x237, 4) | inferred |
| 316 | 0x5cacb4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x237, 4) | inferred |
| 317 | 0x5cacb4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x237, 4) | inferred |
| 318 | 0x5cacb4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x237, 4) | inferred |
| 319 | 0x5cacb4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x237, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x237, 4) | inferred |
| 320 | 0x5cacb4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x237, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x237, 4) | inferred |
| 321 | 0x5cacb4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x237, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x237, 4) | inferred |
| 322 | 0x5cacb4 | (unique, 0x10000ad4, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ad4, 2) | (unique, 0x4a500, 2) | inferred |
| 323 | 0x5cacb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 324 | 0x5cacb8 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 325 | 0x5cacb8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ad6, 8), (const, 0x14, 8) | inferred |
| 326 | 0x5cacb8 | (unique, 0x10000ad6, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 4)) | (unique, 0x10000ad6, 8) | (unique, 0x10000381, 8), (const, 0x0, 4) | inferred |
| 327 | 0x5cacc4 | (register, 0x4000, 2) = (ram, 0x323690, 8)((unique, 0x10000ade, 2)) | (register, 0x4000, 2) | (ram, 0x323690, 8), (unique, 0x10000ade, 2) | inferred |
| 328 | 0x5cacc4 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x23f, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x23f, 4) | inferred |
| 329 | 0x5cacc4 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x23f, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x23f, 4) | inferred |
| 330 | 0x5cacc4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x23f, 4) | inferred |
| 331 | 0x5cacc4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x23f, 4) | inferred |
| 332 | 0x5cacc4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x23f, 4) | inferred |
| 333 | 0x5cacc4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x23f, 4) | inferred |
| 334 | 0x5cacc4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x23f, 4) | inferred |
| 335 | 0x5cacc4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x23f, 4) | inferred |
| 336 | 0x5cacc4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23f, 4) | inferred |
| 337 | 0x5cacc4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x23f, 4) | inferred |
| 338 | 0x5cacc4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23f, 4) | inferred |
| 339 | 0x5cacc4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23f, 4) | inferred |
| 340 | 0x5cacc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x23f, 4) | inferred |
| 341 | 0x5cacc4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23f, 4) | inferred |
| 342 | 0x5cacc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23f, 4) | inferred |
| 343 | 0x5cacc4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x23f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x23f, 4) | inferred |
| 344 | 0x5cacc4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x23f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x23f, 4) | inferred |
| 345 | 0x5cacc4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x23f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x23f, 4) | inferred |
| 346 | 0x5cacc4 | (unique, 0x10000ade, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ade, 2) | (unique, 0x4a500, 2) | inferred |
| 347 | 0x5cacf8 | (register, 0x4000, 8) = (ram, 0x320fc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 4), (register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4028, 4), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x320fc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 348 | 0x5cacf8 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 349 | 0x5cacf8 | (register, 0x4028, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4028, 4) | (register, 0x4000, 2) | inferred |
| 350 | 0x5cacf8 | (register, 0x4030, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (register, 0x4030, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 351 | 0x5cacf8 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x252, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x252, 4) | inferred |
| 352 | 0x5cacf8 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x252, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x252, 4) | inferred |
| 353 | 0x5cacf8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x252, 4) | inferred |
| 354 | 0x5cacf8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x252, 4) | inferred |
| 355 | 0x5cacf8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x252, 4) | inferred |
| 356 | 0x5cacf8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x252, 4) | inferred |
| 357 | 0x5cacf8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x252, 4) | inferred |
| 358 | 0x5cacf8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x252, 4) | inferred |
| 359 | 0x5cacf8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x252, 4) | inferred |
| 360 | 0x5cacf8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x252, 4) | inferred |
| 361 | 0x5cacf8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x252, 4) | inferred |
| 362 | 0x5cacf8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x252, 4) | inferred |
| 363 | 0x5cacf8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x252, 4) | inferred |
| 364 | 0x5cacf8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x252, 4) | inferred |
| 365 | 0x5cacf8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x252, 4) | inferred |
| 366 | 0x5cacf8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x252, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x252, 4) | inferred |
| 367 | 0x5cacf8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x252, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x252, 4) | inferred |
| 368 | 0x5cacf8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x252, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x252, 4) | inferred |
| 369 | 0x5cad00 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x5cad00 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x5cad00 | (unique, 0x10000754, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5cad00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000754, 8), (const, 0x8, 8) | inferred |
| 373 | 0x5cad08 | (ram, 0x324900, 8)((register, 0x40b8, 8)) |  | (ram, 0x324900, 8), (register, 0x40b8, 8) | inferred |
| 374 | 0x5cad08 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x258, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x258, 4) | inferred |
| 375 | 0x5cad08 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x258, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x258, 4) | inferred |
| 376 | 0x5cad08 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x258, 4) | inferred |
| 377 | 0x5cad08 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x258, 4) | inferred |
| 378 | 0x5cad08 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x258, 4) | inferred |
| 379 | 0x5cad08 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x258, 4) | inferred |
| 380 | 0x5cad08 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x258, 4) | inferred |
| 381 | 0x5cad08 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x258, 4) | inferred |
| 382 | 0x5cad08 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x258, 4) | inferred |
| 383 | 0x5cad08 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x258, 4) | inferred |
| 384 | 0x5cad08 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x258, 4) | inferred |
| 385 | 0x5cad08 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x258, 4) | inferred |
| 386 | 0x5cad08 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x258, 4) | inferred |
| 387 | 0x5cad08 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x258, 4) | inferred |
| 388 | 0x5cad08 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x258, 4) | inferred |
| 389 | 0x5cad08 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x258, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x258, 4) | inferred |
| 390 | 0x5cad08 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x258, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x258, 4) | inferred |
| 391 | 0x5cad08 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x258, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x258, 4) | inferred |
| 392 | 0x5cad0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x5cad0c | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 394 | 0x5cad0c | (unique, 0x10000764, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0xc, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000ae0, 8), (const, 0xc, 8) | inferred |
| 395 | 0x5cad0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000764, 8), (const, 0x4, 8) | inferred |
| 396 | 0x5cad0c | (unique, 0x10000ae0, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 4)) | (unique, 0x10000ae0, 8) | (unique, 0x100003a1, 8), (const, 0x0, 4) | inferred |
| 397 | 0x5cad20 | (ram, 0x31c0f0, 8)((register, 0x40b8, 8), (unique, 0x100001d9, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x40b8, 8), (unique, 0x100001d9, 8),... | inferred |
| 398 | 0x5cad20 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x26b, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x26b, 4) | inferred |
| 399 | 0x5cad20 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x26b, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x26b, 4) | inferred |
| 400 | 0x5cad20 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x26b, 4) | inferred |
| 401 | 0x5cad20 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x26b, 4) | inferred |
| 402 | 0x5cad20 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x26b, 4) | inferred |
| 403 | 0x5cad20 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x26b, 4) | inferred |
| 404 | 0x5cad20 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x26b, 4) | inferred |
| 405 | 0x5cad20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x26b, 4) | inferred |
| 406 | 0x5cad20 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x26b, 4) | inferred |
| 407 | 0x5cad20 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x26b, 4) | inferred |
| 408 | 0x5cad20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x26b, 4) | inferred |
| 409 | 0x5cad20 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x26b, 4) | inferred |
| 410 | 0x5cad20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x26b, 4) | inferred |
| 411 | 0x5cad20 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x26b, 4) | inferred |
| 412 | 0x5cad20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x26b, 4) | inferred |
| 413 | 0x5cad20 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x26b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x26b, 4) | inferred |
| 414 | 0x5cad20 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x26b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x26b, 4) | inferred |
| 415 | 0x5cad20 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x26b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x26b, 4) | inferred |
| 416 | 0x5cad20 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0x850018, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0x850018, 8) | inferred |
| 417 | 0x5cad24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x5cad24 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 419 | 0x5cad24 | (unique, 0x10000774, 8) = ptrsub((unique, 0x10000ae8, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0x10000ae8, 8), (const, 0x0, 8) | inferred |
| 420 | 0x5cad24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000774, 8), (const, 0x8, 8) | inferred |
| 421 | 0x5cad24 | (unique, 0x10000ae8, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 4)) | (unique, 0x10000ae8, 8) | (unique, 0x100003b1, 8), (const, 0x0, 4) | inferred |
| 422 | 0x5cad38 | (ram, 0x31c0f0, 8)((register, 0x40b8, 8), (unique, 0x100001c9, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x40b8, 8), (unique, 0x100001c9, 8),... | inferred |
| 423 | 0x5cad38 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x27d, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x27d, 4) | inferred |
| 424 | 0x5cad38 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x27d, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x27d, 4) | inferred |
| 425 | 0x5cad38 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x27d, 4) | inferred |
| 426 | 0x5cad38 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x27d, 4) | inferred |
| 427 | 0x5cad38 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x27d, 4) | inferred |
| 428 | 0x5cad38 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x27d, 4) | inferred |
| 429 | 0x5cad38 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x27d, 4) | inferred |
| 430 | 0x5cad38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x27d, 4) | inferred |
| 431 | 0x5cad38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x27d, 4) | inferred |
| 432 | 0x5cad38 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x27d, 4) | inferred |
| 433 | 0x5cad38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27d, 4) | inferred |
| 434 | 0x5cad38 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x27d, 4) | inferred |
| 435 | 0x5cad38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27d, 4) | inferred |
| 436 | 0x5cad38 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x27d, 4) | inferred |
| 437 | 0x5cad38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x27d, 4) | inferred |
| 438 | 0x5cad38 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x27d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x27d, 4) | inferred |
| 439 | 0x5cad38 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x27d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x27d, 4) | inferred |
| 440 | 0x5cad38 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x27d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x27d, 4) | inferred |
| 441 | 0x5cad38 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0x850000, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0x850000, 8) | inferred |
| 442 | 0x5cad3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000784, 8) | exact |
| 443 | 0x5cad3c | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 444 | 0x5cad3c | (unique, 0x10000784, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5cad3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000af0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af0, 8), (const, 0xc, 8) | inferred |
| 446 | 0x5cad3c | (unique, 0x10000af0, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 4)) | (unique, 0x10000af0, 8) | (unique, 0x100003c1, 8), (const, 0x0, 4) | inferred |
| 447 | 0x5cad50 | (ram, 0x31c0f0, 8)((register, 0x40b8, 8), (unique, 0x100001d1, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x40b8, 8), (unique, 0x100001d1, 8),... | inferred |
| 448 | 0x5cad50 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x28f, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x28f, 4) | inferred |
| 449 | 0x5cad50 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x28f, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x28f, 4) | inferred |
| 450 | 0x5cad50 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x28f, 4) | inferred |
| 451 | 0x5cad50 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x28f, 4) | inferred |
| 452 | 0x5cad50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x28f, 4) | inferred |
| 453 | 0x5cad50 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x28f, 4) | inferred |
| 454 | 0x5cad50 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x28f, 4) | inferred |
| 455 | 0x5cad50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x28f, 4) | inferred |
| 456 | 0x5cad50 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x28f, 4) | inferred |
| 457 | 0x5cad50 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x28f, 4) | inferred |
| 458 | 0x5cad50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x28f, 4) | inferred |
| 459 | 0x5cad50 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x28f, 4) | inferred |
| 460 | 0x5cad50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x28f, 4) | inferred |
| 461 | 0x5cad50 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x28f, 4) | inferred |
| 462 | 0x5cad50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28f, 4) | inferred |
| 463 | 0x5cad50 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x28f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x28f, 4) | inferred |
| 464 | 0x5cad50 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x28f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x28f, 4) | inferred |
| 465 | 0x5cad50 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x28f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x28f, 4) | inferred |
| 466 | 0x5cad50 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x85000c, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x85000c, 8) | inferred |
| 467 | 0x5cad58 | (unique, 0x10000af8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000af8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 468 | 0x5cad58 | (unique, 0x23700, 8) = cast((unique, 0x10000af8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000af8, 8) | inferred |
| 469 | 0x5cad68 | (unique, 0x100001c1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c1, 8) | (const, 0x1b1, 4), (unique, 0x10000b00, 8) | exact |
| 470 | 0x5cad68 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5cad68 | (unique, 0x10000794, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 472 | 0x5cad68 | (unique, 0x10000b00, 8) = cast((unique, 0x10000794, 8)) | (unique, 0x10000b00, 8) | (unique, 0x10000794, 8) | inferred |
| 473 | 0x5cad70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 474 | 0x5cad70 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5cad70 | (unique, 0x1000079c, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 476 | 0x5cad70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079c, 8), (const, 0x8, 8) | inferred |
| 477 | 0x5cad78 | (ram, 0x322850, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x322850, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (c... | inferred |
| 478 | 0x5cad78 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x2a9, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x2a9, 4) | inferred |
| 479 | 0x5cad78 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x2a9, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x2a9, 4) | inferred |
| 480 | 0x5cad78 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2a9, 4) | inferred |
| 481 | 0x5cad78 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2a9, 4) | inferred |
| 482 | 0x5cad78 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2a9, 4) | inferred |
| 483 | 0x5cad78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2a9, 4) | inferred |
| 484 | 0x5cad78 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2a9, 4) | inferred |
| 485 | 0x5cad78 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2a9, 4) | inferred |
| 486 | 0x5cad78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2a9, 4) | inferred |
| 487 | 0x5cad78 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2a9, 4) | inferred |
| 488 | 0x5cad78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2a9, 4) | inferred |
| 489 | 0x5cad78 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2a9, 4) | inferred |
| 490 | 0x5cad78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4) | inferred |
| 491 | 0x5cad78 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x100001c1, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100001c1, 8), (const, 0x2a9, 4) | inferred |
| 492 | 0x5cad78 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x2a9, 4) | inferred |
| 493 | 0x5cad78 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2a9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2a9, 4) | inferred |
| 494 | 0x5cad78 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x2a9, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x2a9, 4) | inferred |
| 495 | 0x5cad78 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2a9, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2a9, 4) | inferred |
| 496 | 0x5cad88 | (ram, 0x321f90, 8)((register, 0x40b8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40b8, 8) | inferred |
| 497 | 0x5cad88 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x2b1, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x2b1, 4) | inferred |
| 498 | 0x5cad88 | (ram, 0x38, 8) = indirect((ram, 0x38, 8), (const, 0x2b1, 4)) | (ram, 0x38, 8) | (ram, 0x38, 8), (const, 0x2b1, 4) | inferred |
| 499 | 0x5cad88 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2b1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x5caaf0\n0x5cab44"]
    BB1["Block 1\n0x5cab48\n0x5cab7c"]
    BB2["Block 2\n0x5cab90\n0x5cabb4"]
    BB3["Block 3\n0x5cad94\n0x5cad98"]
    BB4["Block 4\n0x5cae88\n0x5cae94"]
    BB5["Block 5\n0x5cad9c\n0x5cadbc"]
    BB6["Block 6\n0x5cae98\n0x5caeac"]
    BB7["Block 7\n0x5caf10\n0x5caf1c"]
    BB8["Block 8\n0x5caeb0\n0x5caed0"]
    BB9["Block 9\n0x5caf20\n0x5caf34"]
    BB10["Block 10\n0x5cb014\n0x5cb020"]
    BB11["Block 11\n0x5caf38\n0x5caf58"]
    BB12["Block 12\n0x5cb024\n0x5cb038"]
    BB13["Block 13\n0x5cb060\n0x5cb06c"]
    BB14["Block 14\n0x5cb03c\n0x5cb05c"]
    BB15["Block 15\n0x5cb070\n0x5cb090"]
    BB16["Block 16\n0x5cac78\n0x5cad90"]
    BB17["Block 17\n0x5cac00\n0x5cac28"]
    BB18["Block 18\n0x5caddc\n0x5cadf0"]
    BB19["Block 19\n0x5cac2c\n0x5cac50"]
    BB20["Block 20\n0x5cadf4\n0x5cae08"]
    BB21["Block 21\n0x5cac54\n0x5cac74"]
    BB22["Block 22\n0x5cae0c\n0x5cae18"]
    BB23["Block 23\n0x5cae1c\n0x5cae34"]
    BB24["Block 24\n0x5cae38\n0x5cae4c"]
    BB25["Block 25\n0x5cae50\n0x5cae58"]
    BB26["Block 26\n0x5cae5c\n0x5cae74"]
    BB27["Block 27\n0x5caed4\n0x5caed4"]
    BB28["Block 28\n0x5cae78\n0x5cae84"]
    BB29["Block 29\n0x5caed8\n0x5caefc"]
    BB30["Block 30\n0x5caf5c\n0x5caf5c"]
    BB31["Block 31\n0x5caf00\n0x5caf0c"]
    BB32["Block 32\n0x5caf60\n0x5cafc8"]
    BB33["Block 33\n0x5cafcc\n0x5cafe4"]
    BB34["Block 34\n0x5cab80\n0x5cab88"]
    BB35["Block 35\n0x5cafe8\n0x5caff4"]
    BB36["Block 36\n0x5cab88\n0x5cab88"]
    BB37["Block 37\n0x5caff8\n0x5caffc"]
    BB38["Block 38\n0x5cb000\n0x5cb010"]
    BB39["Block 39\n0x5cabe0\n0x5cabe8"]
    BB40["Block 40\n0x5cabec\n0x5cabfc"]
    BB41["Block 41\n0x5cabc8\n0x5cabd0"]
    BB42["Block 42\n0x5cadc0\n0x5cadc0"]
    BB43["Block 43\n0x5cabd4\n0x5cabdc"]
    BB44["Block 44\n0x5cadc4\n0x5cadd8"]
    BB45["Block 45\n0x5cabb8\n0x5cabc4"]
    BB46["Block 46\n0x5cb094\n0x5cb09c"]
    BB47["Block 47\n0x5cb0a0\n0x5cb0cc"]
    BB0 -->|"branch false"| BB47
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB45
    BB2 -->|"switch case"| BB41
    BB2 -->|"switch case"| BB46
    BB2 -->|"switch case"| BB39
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB46
    BB16 -->|"fallthrough"| BB46
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5caaf0 | 0x5cab44 | 0 | 2 |
| 1 | 0x5cab48 | 0x5cab7c | 1 | 1 |
| 2 | 0x5cab90 | 0x5cabb4 | 2 | 7 |
| 3 | 0x5cad94 | 0x5cad98 | 1 | 2 |
| 4 | 0x5cae88 | 0x5cae94 | 1 | 1 |
| 5 | 0x5cad9c | 0x5cadbc | 1 | 1 |
| 6 | 0x5cae98 | 0x5caeac | 2 | 2 |
| 7 | 0x5caf10 | 0x5caf1c | 1 | 1 |
| 8 | 0x5caeb0 | 0x5caed0 | 1 | 1 |
| 9 | 0x5caf20 | 0x5caf34 | 2 | 2 |
| 10 | 0x5cb014 | 0x5cb020 | 1 | 1 |
| 11 | 0x5caf38 | 0x5caf58 | 1 | 1 |
| 12 | 0x5cb024 | 0x5cb038 | 2 | 2 |
| 13 | 0x5cb060 | 0x5cb06c | 1 | 1 |
| 14 | 0x5cb03c | 0x5cb05c | 1 | 1 |
| 15 | 0x5cb070 | 0x5cb090 | 2 | 1 |
| 16 | 0x5cac78 | 0x5cad90 | 1 | 1 |
| 17 | 0x5cac00 | 0x5cac28 | 1 | 2 |
| 18 | 0x5caddc | 0x5cadf0 | 1 | 2 |
| 19 | 0x5cac2c | 0x5cac50 | 1 | 2 |
| 20 | 0x5cadf4 | 0x5cae08 | 2 | 1 |
| 21 | 0x5cac54 | 0x5cac74 | 2 | 1 |
| 22 | 0x5cae0c | 0x5cae18 | 2 | 2 |
| 23 | 0x5cae1c | 0x5cae34 | 1 | 2 |
| 24 | 0x5cae38 | 0x5cae4c | 1 | 1 |
| 25 | 0x5cae50 | 0x5cae58 | 2 | 1 |
| 26 | 0x5cae5c | 0x5cae74 | 2 | 2 |
| 27 | 0x5caed4 | 0x5caed4 | 1 | 1 |
| 28 | 0x5cae78 | 0x5cae84 | 1 | 1 |
| 29 | 0x5caed8 | 0x5caefc | 2 | 2 |
| 30 | 0x5caf5c | 0x5caf5c | 1 | 1 |
| 31 | 0x5caf00 | 0x5caf0c | 1 | 1 |
| 32 | 0x5caf60 | 0x5cafc8 | 2 | 2 |
| 33 | 0x5cafcc | 0x5cafe4 | 1 | 2 |
| 34 | 0x5cab80 | 0x5cab88 | 1 | 1 |
| 35 | 0x5cafe8 | 0x5caff4 | 1 | 1 |
| 36 | 0x5cab88 | 0x5cab88 | 2 | 2 |
| 37 | 0x5caff8 | 0x5caffc | 1 | 2 |
| 38 | 0x5cb000 | 0x5cb010 | 1 | 1 |
| 39 | 0x5cabe0 | 0x5cabe8 | 1 | 2 |
| 40 | 0x5cabec | 0x5cabfc | 1 | 1 |
| 41 | 0x5cabc8 | 0x5cabd0 | 1 | 2 |
| 42 | 0x5cadc0 | 0x5cadc0 | 1 | 1 |
| 43 | 0x5cabd4 | 0x5cabdc | 1 | 1 |
| 44 | 0x5cadc4 | 0x5cadd8 | 2 | 1 |
| 45 | 0x5cabb8 | 0x5cabc4 | 1 | 1 |
| 46 | 0x5cb094 | 0x5cb09c | 11 | 2 |
| 47 | 0x5cb0a0 | 0x5cb0cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x5caaf0\n0x5cab47"]
    BB1["Block 1\n0x5cab48\n0x5cab7f"]
    BB2["Block 2\n0x5cab80\n0x5cab8b"]
    BB3["Block 3\n0x5cab8c\n0x5cab8f"]
    BB4["Block 4\n0x5cab90\n0x5cabab"]
    BB5["Block 5\n0x5cabac\n0x5cabb3"]
    BB6["Block 6\n0x5cabb4\n0x5cabb7"]
    BB7["Block 7\n0x5cabb8\n0x5cabc7"]
    BB8["Block 8\n0x5cabc8\n0x5cabd3"]
    BB9["Block 9\n0x5cabd4\n0x5cabdf"]
    BB10["Block 10\n0x5cabe0\n0x5cabeb"]
    BB11["Block 11\n0x5cabec\n0x5cabff"]
    BB12["Block 12\n0x5cac00\n0x5cac2b"]
    BB13["Block 13\n0x5cac2c\n0x5cac53"]
    BB14["Block 14\n0x5cac54\n0x5cac77"]
    BB15["Block 15\n0x5cac78\n0x5cad93"]
    BB16["Block 16\n0x5cad94\n0x5cad9b"]
    BB17["Block 17\n0x5cad9c\n0x5cadbf"]
    BB18["Block 18\n0x5cadc0\n0x5cadc3"]
    BB19["Block 19\n0x5cadc4\n0x5caddb"]
    BB20["Block 20\n0x5caddc\n0x5cadf3"]
    BB21["Block 21\n0x5cadf4\n0x5cae0b"]
    BB22["Block 22\n0x5cae0c\n0x5cae1b"]
    BB23["Block 23\n0x5cae1c\n0x5cae37"]
    BB24["Block 24\n0x5cae38\n0x5cae4f"]
    BB25["Block 25\n0x5cae50\n0x5cae5b"]
    BB26["Block 26\n0x5cae5c\n0x5cae77"]
    BB27["Block 27\n0x5cae78\n0x5cae87"]
    BB28["Block 28\n0x5cae88\n0x5cae97"]
    BB29["Block 29\n0x5cae98\n0x5caeaf"]
    BB30["Block 30\n0x5caeb0\n0x5caed3"]
    BB31["Block 31\n0x5caed4\n0x5caed7"]
    BB32["Block 32\n0x5caed8\n0x5caeff"]
    BB33["Block 33\n0x5caf00\n0x5caf0f"]
    BB34["Block 34\n0x5caf10\n0x5caf1f"]
    BB35["Block 35\n0x5caf20\n0x5caf37"]
    BB36["Block 36\n0x5caf38\n0x5caf5b"]
    BB37["Block 37\n0x5caf5c\n0x5caf5f"]
    BB38["Block 38\n0x5caf60\n0x5cafcb"]
    BB39["Block 39\n0x5cafcc\n0x5cafe7"]
    BB40["Block 40\n0x5cafe8\n0x5caff7"]
    BB41["Block 41\n0x5caff8\n0x5cafff"]
    BB42["Block 42\n0x5cb000\n0x5cb013"]
    BB43["Block 43\n0x5cb014\n0x5cb023"]
    BB44["Block 44\n0x5cb024\n0x5cb03b"]
    BB45["Block 45\n0x5cb03c\n0x5cb05f"]
    BB46["Block 46\n0x5cb060\n0x5cb06f"]
    BB47["Block 47\n0x5cb070\n0x5cb093"]
    BB48["Block 48\n0x5cb094\n0x5cb09f"]
    BB49["Block 49\n0x5cb0a0\n0x5cb0cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB49
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB41
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB48
    BB4 -->|"CONDITIONAL JUMP"| BB48
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB8
    BB6 -->|"COMPUTED JUMP"| BB48
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB12
    BB6 -->|"COMPUTED JUMP"| BB15
    BB6 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"UNCONDITIONAL JUMP"| BB48
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB48
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB48
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB48
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB48
    BB20 -->|"CONDITIONAL JUMP"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB4
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5caaf0 | 0x5cab47 | 22 |
| 1 | 0x5cab48 | 0x5cab7f | 14 |
| 2 | 0x5cab80 | 0x5cab8b | 3 |
| 3 | 0x5cab8c | 0x5cab8f | 1 |
| 4 | 0x5cab90 | 0x5cabab | 7 |
| 5 | 0x5cabac | 0x5cabb3 | 2 |
| 6 | 0x5cabb4 | 0x5cabb7 | 1 |
| 7 | 0x5cabb8 | 0x5cabc7 | 4 |
| 8 | 0x5cabc8 | 0x5cabd3 | 3 |
| 9 | 0x5cabd4 | 0x5cabdf | 3 |
| 10 | 0x5cabe0 | 0x5cabeb | 3 |
| 11 | 0x5cabec | 0x5cabff | 5 |
| 12 | 0x5cac00 | 0x5cac2b | 11 |
| 13 | 0x5cac2c | 0x5cac53 | 10 |
| 14 | 0x5cac54 | 0x5cac77 | 9 |
| 15 | 0x5cac78 | 0x5cad93 | 71 |
| 16 | 0x5cad94 | 0x5cad9b | 2 |
| 17 | 0x5cad9c | 0x5cadbf | 9 |
| 18 | 0x5cadc0 | 0x5cadc3 | 1 |
| 19 | 0x5cadc4 | 0x5caddb | 6 |
| 20 | 0x5caddc | 0x5cadf3 | 6 |
| 21 | 0x5cadf4 | 0x5cae0b | 6 |
| 22 | 0x5cae0c | 0x5cae1b | 4 |
| 23 | 0x5cae1c | 0x5cae37 | 7 |
| 24 | 0x5cae38 | 0x5cae4f | 6 |
| 25 | 0x5cae50 | 0x5cae5b | 3 |
| 26 | 0x5cae5c | 0x5cae77 | 7 |
| 27 | 0x5cae78 | 0x5cae87 | 4 |
| 28 | 0x5cae88 | 0x5cae97 | 4 |
| 29 | 0x5cae98 | 0x5caeaf | 6 |
| 30 | 0x5caeb0 | 0x5caed3 | 9 |
| 31 | 0x5caed4 | 0x5caed7 | 1 |
| 32 | 0x5caed8 | 0x5caeff | 10 |
| 33 | 0x5caf00 | 0x5caf0f | 4 |
| 34 | 0x5caf10 | 0x5caf1f | 4 |
| 35 | 0x5caf20 | 0x5caf37 | 6 |
| 36 | 0x5caf38 | 0x5caf5b | 9 |
| 37 | 0x5caf5c | 0x5caf5f | 1 |
| 38 | 0x5caf60 | 0x5cafcb | 27 |
| 39 | 0x5cafcc | 0x5cafe7 | 7 |
| 40 | 0x5cafe8 | 0x5caff7 | 4 |
| 41 | 0x5caff8 | 0x5cafff | 2 |
| 42 | 0x5cb000 | 0x5cb013 | 5 |
| 43 | 0x5cb014 | 0x5cb023 | 4 |
| 44 | 0x5cb024 | 0x5cb03b | 6 |
| 45 | 0x5cb03c | 0x5cb05f | 9 |
| 46 | 0x5cb060 | 0x5cb06f | 4 |
| 47 | 0x5cb070 | 0x5cb093 | 9 |
| 48 | 0x5cb094 | 0x5cb09f | 3 |
| 49 | 0x5cb0a0 | 0x5cb0cf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 2 | 16 |
| 2 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 2 | 39 |
| 39 | 40 |
| 2 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 2 | 45 |
| 2 | 46 |
| 0 | 47 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 45, 41, 46, 39, 17, 16, 3 | out_edges=7 |
| jump_table_candidate | 2 | 0x5cabb4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321540, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c560, 8) |
| call_arg | callee: (ram, 0x3318e0, 8) |
| call_arg | callee: (ram, 0x323690, 8) |
| call_arg | callee: (ram, 0x320fc0, 8) |
| call_arg | callee: (ram, 0x324900, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x322850, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x327b30, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x321600, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateEffects["CreateEffects"]
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> CreateEffects
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> CreateEffects
    Get2dEffect_callee["Get2dEffect"]
    CreateEffects -->|"call"| Get2dEffect_callee
    RequestAttractorScriptBrainWithThisName_callee["RequestAttractorScriptBrainWithThisName"]
    CreateEffects -->|"call"| RequestAttractorScriptBrainWithThisName_callee
    operator__callee["operator*"]
    CreateEffects -->|"call"| operator__callee
    operator__callee["operator*"]
    CreateEffects -->|"call"| operator__callee
    Roadsign_GetNumLinesFromFlags_callee["Roadsign_GetNumLinesFromFlags"]
    CreateEffects -->|"call"| Roadsign_GetNumLinesFromFlags_callee
    Roadsign_GetNumLettersFromFlags_callee["Roadsign_GetNumLettersFromFlags"]
    CreateEffects -->|"call"| Roadsign_GetNumLettersFromFlags_callee
    Roadsign_GetPaletteIDFromFlags_callee["Roadsign_GetPaletteIDFromFlags"]
    CreateEffects -->|"call"| Roadsign_GetPaletteIDFromFlags_callee
    CreateRoadsignAtomic_callee["CreateRoadsignAtomic"]
    CreateEffects -->|"call"| CreateRoadsignAtomic_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    CreateEffects -->|"call"| RwFrameSetIdentity_callee
    RwFrameRotate_callee["RwFrameRotate"]
    CreateEffects -->|"call"| RwFrameRotate_callee
    RwFrameRotate_callee["RwFrameRotate"]
    CreateEffects -->|"call"| RwFrameRotate_callee
    RwFrameRotate_callee["RwFrameRotate"]
    CreateEffects -->|"call"| RwFrameRotate_callee
    RwFrameTranslate_callee["RwFrameTranslate"]
    CreateEffects -->|"call"| RwFrameTranslate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    CreateEffects -->|"call"| RwFrameUpdateObjects_callee
    operator__callee["operator*"]
    CreateEffects -->|"call"| operator__callee
    CreateEntityFx_callee["CreateEntityFx"]
    CreateEffects -->|"call"| CreateEntityFx_callee
    TransformPoint_callee["TransformPoint"]
    CreateEffects -->|"call"| TransformPoint_callee
    TransformPoint_callee["TransformPoint"]
    CreateEffects -->|"call"| TransformPoint_callee
    srand_callee["srand"]
    CreateEffects -->|"call"| srand_callee
    atan2f_callee["atan2f"]
    CreateEffects -->|"call"| atan2f_callee
    TransformPoint_callee["TransformPoint"]
    CreateEffects -->|"call"| TransformPoint_callee
    operator__callee["operator*"]
    CreateEffects -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    CreateEffects -->|"call"| atan2f_callee
    TransformPoint_callee["TransformPoint"]
    CreateEffects -->|"call"| TransformPoint_callee
    operator__callee["operator*"]
    CreateEffects -->|"call"| operator__callee
    AddOne_callee["AddOne"]
    CreateEffects -->|"call"| AddOne_callee
    TransformPoint_callee["TransformPoint"]
    CreateEffects -->|"call"| TransformPoint_callee
    operator__callee["operator*"]
    CreateEffects -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    CreateEffects -->|"call"| TransformPoint_callee
    AddOne_callee["AddOne"]
    CreateEffects -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x5cab98` | No | Yes | Get2dEffect |
| `RequestAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x321540` | `0x5cabf8` | No | Yes | RequestAttractorScriptBrainWithThisName |
| `operator*` | `—` | `0x3272a0` | `0x5cac40` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5cac68` | No | Yes | operator* |
| `Roadsign_GetNumLinesFromFlags` | `C2dEffect` | `0x32c560` | `0x5caca4` | No | Yes | Roadsign_GetNumLinesFromFlags |
| `Roadsign_GetNumLettersFromFlags` | `C2dEffect` | `0x3318e0` | `0x5cacb4` | No | Yes | Roadsign_GetNumLettersFromFlags |
| `Roadsign_GetPaletteIDFromFlags` | `C2dEffect` | `0x323690` | `0x5cacc4` | No | Yes | Roadsign_GetPaletteIDFromFlags |
| `CreateRoadsignAtomic` | `CCustomRoadsignMgr` | `0x320fc0` | `0x5cacf8` | No | Yes | CreateRoadsignAtomic |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x5cad08` | No | Yes | RwFrameSetIdentity |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x5cad20` | No | Yes | RwFrameRotate |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x5cad38` | No | Yes | RwFrameRotate |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x5cad50` | No | Yes | RwFrameRotate |
| `RwFrameTranslate` | `—` | `0x322850` | `0x5cad78` | No | Yes | RwFrameTranslate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5cad88` | No | Yes | RwFrameUpdateObjects |
| `operator*` | `—` | `0x3272a0` | `0x5cadb0` | No | Yes | operator* |
| `CreateEntityFx` | `Fx_c` | `0x327b30` | `0x5cadd4` | No | Yes | CreateEntityFx |
| `TransformPoint` | `—` | `0x323900` | `0x5cade8` | No | Yes | TransformPoint |
| `TransformPoint` | `—` | `0x323900` | `0x5cae00` | No | Yes | TransformPoint |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x5cae58` | No | Yes | srand |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5cae80` | No | Yes | atan2f |
| `TransformPoint` | `—` | `0x323900` | `0x5cae94` | No | Yes | TransformPoint |
| `operator*` | `—` | `0x3272a0` | `0x5caec4` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5caf08` | No | Yes | atan2f |
| `TransformPoint` | `—` | `0x323900` | `0x5caf1c` | No | Yes | TransformPoint |
| `operator*` | `—` | `0x3272a0` | `0x5caf4c` | No | Yes | operator* |
| `AddOne` | `CEntryExitManager` | `0x321600` | `0x5cafc0` | No | Yes | AddOne |
| `TransformPoint` | `—` | `0x323900` | `0x5cb020` | No | Yes | TransformPoint |
| `operator*` | `—` | `0x3272a0` | `0x5cb050` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cb06c` | No | Yes | TransformPoint |
| `AddOne` | `CEscalators` | `0x3246c0` | `0x5cb090` | No | Yes | AddOne |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878290` | — | — | INDIRECTION | No | Yes |
| `0x8ceaa0` | — | — | DATA | No | Yes |
| `0x5cb458` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb5a8` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
