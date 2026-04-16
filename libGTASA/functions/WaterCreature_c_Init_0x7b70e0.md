# Function: `Init`

> **Qualified Name:** `WaterCreature_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b70e0` |
| **Signature** | `bool8 Init(WaterCreature_c * this, int32 id, CVector * pos, WaterCreature_c * pLeader, float waterLevel, float waterDepth)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `WaterCreature_c` |
| **Class** | `WaterCreature_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x7b70e0` .. `0x7b746f` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:84
DWARF DIE: 11dabf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(WaterCreature_c * this, int32 id, CVector * pos, WaterCreature_c * pLeader, float waterLevel, float waterDepth)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b70e0
 * Qualified namespace: WaterCreature_c
 * Class / struct (namespace): WaterCreature_c
 * Signature: bool8 Init(WaterCreature_c * this, int32 id, CVector * pos, WaterCreature_c * pLeader, float waterLevel, float waterDepth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: WaterCreature_c * | WaterCreature_c
 * TYPE: ushort * | ushort
 * TYPE: RwObject * | RwObject
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:84
   DWARF DIE: 11dabf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(WaterCreature_c * this, int32 id, CVector * pos,
   WaterCreature_c * pLeader, float waterLevel, float waterDepth) */

bool8 __thiscall
WaterCreature_c::Init
          (WaterCreature_c *this,int32 id,CVector *pos,WaterCreature_c *pLeader,float waterLevel,
          float waterDepth)

{
  RwMatrix *pMatrix;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CObject *pCVar5;
  CMatrix *pCVar6;
  RwObject *pRVar7;
  ushort *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: WaterCreatureInfo_t creatureInfo@[???] */
  if (CObject::nNoTempObjects < 0x96) {
    puVar8 = WaterCreatureManager_c::ms_waterCreatureInfos[id].pModelIndex;
    fVar13 = WaterCreatureManager_c::ms_waterCreatureInfos[id].minGrouping;
    fVar14 = WaterCreatureManager_c::ms_waterCreatureInfos[id].maxGrouping;
    fVar11 = WaterCreatureManager_c::ms_waterCreatureInfos[id].minSpeed;
    fVar12 = WaterCreatureManager_c::ms_waterCreatureInfos[id].maxSpeed;
    if (pLeader == (WaterCreature_c *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float topZ@[???]
                       Unresolved local var: float bottomZ@[???] */
      fVar9 = (waterLevel - waterDepth) + 2.0;
      fVar15 = waterLevel - WaterCreatureManager_c::ms_waterCreatureInfos[id].minDepth;
      if (fVar9 <= waterLevel + -50.0) {
        fVar9 = waterLevel + -50.0;
      }
      if (fVar15 < fVar9) {
        return '\0';
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar1 = rand();
      (pos->super_RwV3d).z = fVar9 + (float)iVar1 * 4.656613e-10 * (fVar15 - fVar9);
    }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CObject,_CCutsceneObject> *
                       this, bool b) */
    CPools::ms_pObjectPool->m_bDealWithNoMemory = true;
    pCVar5 = CObject::operator_new(0x1f8);
    CObject::CObject(pCVar5,(uint)*puVar8,false);
    this->m_pObject = pCVar5;
    CPools::ms_pObjectPool->m_bDealWithNoMemory = false;
    if (this->m_pObject != (CObject *)0x0) {
      (this->m_pObject->super_CPhysical).super_CEntity.m_areaCode = (uint8)CGame::currArea;
      (*(this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])
                (this->m_pObject,1);
      (this->m_pObject->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->m_pObject->super_CPhysical).super_CEntity.m_nFlags | 0x100000);
      (this->m_pObject->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(this->m_pObject->super_CPhysical).m_nPhysicalFlags & 0xfffffffd);
      (this->m_pObject->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->m_pObject->super_CPhysical).super_CEntity.m_nFlags &
                   0xfffffffffffffffe);
      this->m_pObject->ObjectCreatedBy = '\x05';
      if (id - 3U < 2) {
        (this->m_pObject->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->m_pObject->super_CPhysical).super_CEntity.m_nFlags | 0x4000);
      }
      this->m_id = (uint8)id;
      this->m_pLeader = pLeader;
      this->m_delete = '\0';
      if (pLeader == (WaterCreature_c *)0x0) {
        pCVar5 = this->m_pObject;
        (this->m_offsetPos).super_RwV3d.y = 0.0;
        (this->m_offsetPos).super_RwV3d.z = 0.0;
        (this->m_offsetPos).super_RwV3d.x = 0.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
        fVar13 = (pos->super_RwV3d).x;
        fVar14 = (pos->super_RwV3d).y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar9 = (pos->super_RwV3d).z;
        if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.x = fVar13;
          (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.y = fVar14;
          (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.z = fVar9;
        }
        else {
          pCVar6->tx = fVar13;
          ((pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar14;
          ((pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar9;
        }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar1 = rand();
        this->m_targetHeading = (float)iVar1 * 4.656613e-10 * 6.2831855 + -3.1415927;
      }
      else {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float radius@[???]
                       Unresolved local var: CVector offset@[???]
                       Unresolved local var: CVector newPos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar1 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar3 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar4 = rand();
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar9 = (pos->super_RwV3d).x;
        fVar15 = (pos->super_RwV3d).y;
        fVar10 = (pos->super_RwV3d).z;
        fVar13 = fVar13 + (float)iVar4 * 4.656613e-10 * (fVar14 - fVar13);
        pCVar5 = this->m_pObject;
        fVar14 = fVar9 + fVar13 * ((float)iVar1 * 4.656613e-10 * 2.0 + -1.0);
        fVar12 = fVar15 + fVar13 * ((float)iVar2 * 4.656613e-10 * 2.0 + -1.0);
        fVar13 = fVar10 + fVar13 * ((float)iVar3 * 4.656613e-10 + -0.5);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        (this->m_offsetPos).super_RwV3d.x = fVar9 - fVar14;
        (this->m_offsetPos).super_RwV3d.y = fVar15 - fVar12;
        (this->m_offsetPos).super_RwV3d.z = fVar10 - fVar13;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.x = fVar14;
          (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.y = fVar12;
          (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.z = fVar13;
        }
        else {
          pCVar6->tx = fVar14;
          ((pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar12;
          ((pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar13;
        }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        pCVar6 = (pLeader->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
          fVar13 = (pLeader->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                   m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar13 = atan2f(-pCVar6->xy,pCVar6->yy);
        }
        this->m_targetHeading = fVar13;
        fVar12 = pLeader->m_speed;
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar1 = rand();
      this->m_speedBurstMult = '\0';
      this->m_speed = fVar11 + (float)iVar1 * 4.656613e-10 * (fVar12 - fVar11);
      this->m_processingCollision = '\x01';
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar6 = (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar6 == (CMatrix *)0x0) {
        (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
             this->m_targetHeading;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar6,this->m_targetHeading);
      }
      pCVar5 = this->m_pObject;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar7 = (pCVar5->super_CPhysical).super_CEntity.m_pRwObject;
      if (pRVar7 != (RwObject *)0x0) {
                    /* Begin: lexical_block_11_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
        pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pMatrix = (RwMatrix *)((long)pRVar7->parent + 0x20);
        if (pCVar6 == (CMatrix *)0x0) {
          CSimpleTransform::UpdateRwMatrix
                    (&(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
        }
        else {
          CMatrix::UpdateRwMatrix(pCVar6,pMatrix);
        }
      }
      CEntity::UpdateRwFrame((CEntity *)this->m_pObject);
      CWorld::Add((CEntity *)this->m_pObject);
      CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7128` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xd32714, 2), (const, 0x96, 2)` | Unsigned integer less-than (<) |
| 1 | `0x7b7128` | **CBRANCH** | `` | `(ram, 0x7b7310, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b7138` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b7138` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000a8, 8), (unique, 0x10000a88, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7b7138` | **INT_SEXT** | `(unique, 0x10000a88, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7b7138` | **INT_SEXT** | `(unique, 0x10000a90, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7b7138` | **INT_SEXT** | `(unique, 0x10000a98, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7b7138` | **INT_SEXT** | `(unique, 0x10000aa0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x7b7138` | **INT_SEXT** | `(unique, 0x10000aa8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7b713c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a20, 8)` | Load value from memory address |
| 10 | `0x7b713c` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b7140` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x7b7140` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x7b7140` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b7140` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b7140` | **PTRADD** | `(unique, 0x100009d0, 8)` | `(unique, 0x100000c0, 8), (unique, 0x10000a90, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b7140` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b7140` | **PTRADD** | `(unique, 0x100009e0, 8)` | `(unique, 0x100000d0, 8), (unique, 0x10000a98, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b7140` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b7144` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x7b7144` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x7b7144` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b7144` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b7144` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(unique, 0x100000e0, 8), (unique, 0x10000aa0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7b7144` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009f0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b7144` | **PTRADD** | `(unique, 0x10000a00, 8)` | `(unique, 0x100000f0, 8), (unique, 0x10000aa8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b7144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a00, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b7148` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x7b7148` | **CBRANCH** | `` | `(ram, 0x7b71a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b714c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7b7160` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7b7160` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b7160` | **PTRADD** | `(unique, 0x10000a10, 8)` | `(unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7b7160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a10, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b7164` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 35 | `0x7b716c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 36 | `0x7b7170` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 37 | `0x7b7174` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 38 | `0x7b7178` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 39 | `0x7b7178` | **CBRANCH** | `` | `(ram, 0x7b717c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7b7178` | **COPY** | `(unique, 0x10000ae0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 41 | `0x7b7178` | **COPY** | `(unique, 0x10000ae4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 42 | `0x7b717c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000ae0, 4), (unique, 0x10000ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7b717c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 44 | `0x7b7180` | **CBRANCH** | `` | `(ram, 0x7b7310, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7b7184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x7b7184` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b7184` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7b7184` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7b7190` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 50 | `0x7b7194` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 51 | `0x7b7198` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 52 | `0x7b719c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x7b719c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x7b71a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x7b71a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7b71a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7b71a0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7b71a0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b71a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b71a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7b71a4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7b71a4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7b71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 64 | `0x7b71b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b71b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b71b8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7b71b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b71bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 69 | `0x7b71bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b71bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7b71bc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7b71c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 73 | `0x7b71cc` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 74 | `0x7b71cc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 75 | `0x7b71cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7b71cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7b71cc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7b71d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x7b71d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7b71d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b71d0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7b71d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b71d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x7b71d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b71d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7b71d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7b71d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b71dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7b71dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b71e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x7b71e0` | **CBRANCH** | `` | `(ram, 0x7b7310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7b71f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 93 | `0x7b71f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7b71f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b71f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7b71f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7b71f4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7b71f4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b71f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000178, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b71f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x7b71f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7b71fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a78, 8)` | Load value from memory address |
| 103 | `0x7b71fc` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b71fc` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b71fc` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000a28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b71fc` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000a60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b7200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x7b7200` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7b7204` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x7b7204` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7b7204` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7b7204` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7b7208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7b7208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b720c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x7b720c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b720c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b720c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b7210` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000ae8, 8), (const, 0x100000, 8)` | Bitwise OR |
| 120 | `0x7b7210` | **CAST** | `(unique, 0x10000ae8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 121 | `0x7b7214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af0, 8)` | Store value to memory address |
| 122 | `0x7b7214` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b7214` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b7214` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b7214` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7b7214` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7b7214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7b7214` | **CAST** | `(unique, 0x10000af0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 129 | `0x7b7218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x7b7218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7b721c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x7b721c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7b721c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7b7220` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000af8, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 135 | `0x7b7220` | **CAST** | `(unique, 0x10000af8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 136 | `0x7b7224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000afc, 4)` | Store value to memory address |
| 137 | `0x7b7224` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b7224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b7224` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7b7224` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7b7224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7b7224` | **CAST** | `(unique, 0x10000afc, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 143 | `0x7b7228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x7b7228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7b722c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x7b722c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b722c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7b722c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b7230` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000b00, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 150 | `0x7b7230` | **CAST** | `(unique, 0x10000b00, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 151 | `0x7b7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b08, 8)` | Store value to memory address |
| 152 | `0x7b7234` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7b7234` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7b7234` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b7234` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7b7234` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b7234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b7234` | **CAST** | `(unique, 0x10000b08, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 159 | `0x7b7238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x7b7238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7b723c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer subtraction |
| 162 | `0x7b7248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 163 | `0x7b7248` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7b7248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7b7248` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7b7248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b724c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 168 | `0x7b724c` | **CBRANCH** | `` | `(ram, 0x7b7260, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7b7250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x7b7250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b7254` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x7b7254` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b7254` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b7254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b7258` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000b10, 8), (const, 0x4000, 8)` | Bitwise OR |
| 176 | `0x7b7258` | **CAST** | `(unique, 0x10000b10, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 177 | `0x7b725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b18, 8)` | Store value to memory address |
| 178 | `0x7b725c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b725c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7b725c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b725c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7b725c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7b725c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b725c` | **CAST** | `(unique, 0x10000b18, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 185 | `0x7b7260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 186 | `0x7b7260` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x7b7260` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7b7260` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7b7260` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7b7260` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7b7260` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7b7260` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7b7260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7b7264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 195 | `0x7b7264` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7b7264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7b7264` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7b7264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b7268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x7b7268` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7b7268` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7b7268` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7b7268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b726c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 205 | `0x7b726c` | **CBRANCH** | `` | `(ram, 0x7b7318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x7b7270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 207 | `0x7b7270` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7b7270` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b7270` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b727c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 211 | `0x7b7288` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 212 | `0x7b728c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 213 | `0x7b728c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 214 | `0x7b7290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 215 | `0x7b7290` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7b7290` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7b7290` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7b7294` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 219 | `0x7b7298` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 220 | `0x7b729c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 221 | `0x7b729c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 222 | `0x7b72a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 223 | `0x7b72a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7b72a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7b72a0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7b72a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 227 | `0x7b72ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 228 | `0x7b72ac` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 229 | `0x7b72b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 230 | `0x7b72b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7b72b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7b72b0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7b72b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8)` | Load value from memory address |
| 234 | `0x7b72b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x7b72b4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7b72b4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b72b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7b72b4` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7b72b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7b72b8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7b72b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7b72bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 243 | `0x7b72c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 244 | `0x7b72c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 245 | `0x7b72c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 246 | `0x7b72c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x7b72cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x7b72cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7b72d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 250 | `0x7b72d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 251 | `0x7b72d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 252 | `0x7b72d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x7b72d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 254 | `0x7b72d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x7b72dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 256 | `0x7b72e0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 257 | `0x7b72e4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 258 | `0x7b72e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a38, 8), (register, 0x5060, 4)` | Store value to memory address |
| 259 | `0x7b72e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 260 | `0x7b72e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7b72e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7b72e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b72e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b72e8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b72e8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b72e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7b72e8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7b72e8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7b72e8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7b72e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000368, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7b72e8` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7b72ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 273 | `0x7b72ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7b72ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7b72ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b72ec` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7b72ec` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7b72ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7b72f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x7b72f0` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7b72f0` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7b72f0` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7b72f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7b72f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 285 | `0x7b72f4` | **CBRANCH** | `` | `(ram, 0x7b734c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7b72f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 287 | `0x7b72f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7b72f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7b72f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7b72f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7b72fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x7b72fc` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7b72fc` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7b72fc` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7b72fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000408, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7b7300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 297 | `0x7b7300` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7b7300` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7b7300` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7b7300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7b7304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x7b7304` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7b7304` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7b7304` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7b7304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000448, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7b7308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x7b7308` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7b7308` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7b7308` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7b7308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7b730c` | **BRANCH** | `` | `(ram, 0x7b7354, 1)` | Unconditional jump to target address |
| 312 | `0x7b7310` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7b7310` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7b7310` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7b7318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x7b7318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7b731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac0, 8), (const, 0x0, 4)` | Store value to memory address |
| 318 | `0x7b731c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7b731c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7b731c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7b731c` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7b731c` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7b731c` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0x10000ab8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7b731c` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7b731c` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7b731c` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(unique, 0x10000ad0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7b731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad8, 8), (const, 0x0, 4)` | Store value to memory address |
| 328 | `0x7b7320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a40, 8), (const, 0x0, 4)` | Store value to memory address |
| 329 | `0x7b7320` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7b7320` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7b7320` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7b7320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7b7320` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7b7320` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7b7324` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a48, 8)` | Load value from memory address |
| 336 | `0x7b7324` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 337 | `0x7b7324` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7b7324` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7b7324` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b7324` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7b7328` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x7b7328` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7b7328` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7b7328` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7b7328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7b732c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x7b732c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7b732c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7b7330` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 350 | `0x7b7330` | **CBRANCH** | `` | `(ram, 0x7b7380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x7b7334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 352 | `0x7b7334` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7b7334` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7b7334` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7b7334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7b7338` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x7b7338` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7b7338` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7b7338` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7b7338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000540, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7b733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 362 | `0x7b733c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7b733c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7b733c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7b733c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7b7340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x7b7340` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7b7340` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7b7340` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7b7340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7b7344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 372 | `0x7b7344` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7b7344` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7b7344` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7b7344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7b7348` | **BRANCH** | `` | `(ram, 0x7b7388, 1)` | Unconditional jump to target address |
| 377 | `0x7b734c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a68, 8), (register, 0x5040, 4)` | Store value to memory address |
| 378 | `0x7b734c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 379 | `0x7b734c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7b734c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7b734c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7b734c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7b734c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7b734c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7b734c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7b734c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7b734c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100005f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7b734c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7b734c` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7b734c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000630, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7b734c` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7b734c` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7b7350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 400 | `0x7b7350` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7b7350` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7b7350` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7b7350` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7b7350` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7b7350` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7b7350` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7b7350` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7b7350` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7b7350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7b7354` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x7b7354` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7b7354` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7b7354` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7b7354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7b7358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x7b7358` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7b7358` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7b7358` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7b7358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7b735c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 421 | `0x7b735c` | **CBRANCH** | `` | `(ram, 0x7b7370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7b7360` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 423 | `0x7b7360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 424 | `0x7b7360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7b7360` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7b7364` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 427 | `0x7b7368` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 428 | `0x7b7368` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7b7368` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7b7368` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7b736c` | **BRANCH** | `` | `(ram, 0x7b7374, 1)` | Unconditional jump to target address |
| 432 | `0x7b7370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x7b7370` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7b7370` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7b7370` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7b7370` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000720, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7b7370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000730, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7b7374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 439 | `0x7b7374` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7b7374` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7b7374` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7b7374` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7b7374` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7b7374` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7b7374` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7b7374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7b7378` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7b7378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7b737c` | **BRANCH** | `` | `(ram, 0x7b73b4, 1)` | Unconditional jump to target address |
| 450 | `0x7b7380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 451 | `0x7b7380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 452 | `0x7b7380` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7b7380` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7b7380` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7b7380` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7b7380` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7b7380` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7b7380` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7b7380` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7b7380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7b7380` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7b7380` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7b7380` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7b7380` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100007e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7b7380` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x10000a58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7b7384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 473 | `0x7b7384` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7b7384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7b7384` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7b7384` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7b7384` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7b7384` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7b7384` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000820, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7b7384` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7b7384` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7b7384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000850, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7b7388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 484 | `0x7b7388` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7b7388` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7b7388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7b7388` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7b7388` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7b7388` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7b73a4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 491 | `0x7b73a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 492 | `0x7b73ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 493 | `0x7b73ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 494 | `0x7b73b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 495 | `0x7b73b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7b73b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7b73b0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7b73b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7b73b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 500 | `0x7b73b4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7b73b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7b73b4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7b73b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7b73b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7b73b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7b73b4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7b73c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 508 | `0x7b73c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x7b73c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7b73c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 511 | `0x7b73cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 512 | `0x7b73d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 513 | `0x7b73d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x7b73d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 515 | `0x7b73d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7b73d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7b73d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7b73d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7b73dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 520 | `0x7b73dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7b73dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7b73dc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7b73dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7b73e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 525 | `0x7b73e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7b73e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7b73e0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7b73e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7b73e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x7b73e4` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7b73e4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7b73e4` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7b73e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7b73e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 535 | `0x7b73e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7b73ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 537 | `0x7b73ec` | **CBRANCH** | `` | `(ram, 0x7b73f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 538 | `0x7b73f0` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 539 | `0x7b73f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7b73f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7b73f0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7b73f4` | **BRANCH** | `` | `(ram, 0x7b73fc, 1)` | Unconditional jump to target address |
| 543 | `0x7b73f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 544 | `0x7b73f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7b73f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7b73f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7b73f8` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7b73f8` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x100008d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x7b73f8` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7b73f8` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x100008f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7b73f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000900, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7b73fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x7b73fc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7b73fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7b73fc` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7b73fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7b7400` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x7b7400` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7b7400` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x10000920, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7b7400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000930, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7b7404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 562 | `0x7b7404` | **CBRANCH** | `` | `(ram, 0x7b7428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 563 | `0x7b7408` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x7b7408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7b740c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x7b740c` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7b740c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7b740c` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x10000960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7b740c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000970, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7b7410` | **INT_ADD** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b20, 8), (const, 0x20, 8)` | Integer addition |
| 571 | `0x7b7410` | **CAST** | `(unique, 0x10000b20, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 572 | `0x7b7410` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 573 | `0x7b7414` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 574 | `0x7b7414` | **CBRANCH** | `` | `(ram, 0x7b7420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x7b7418` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 576 | `0x7b7418` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7b7418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7b7418` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7b741c` | **BRANCH** | `` | `(ram, 0x7b7428, 1)` | Unconditional jump to target address |
| 580 | `0x7b7420` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7b7420` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7b7420` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7b7420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7b7424` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 585 | `0x7b7424` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7b7424` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7b7424` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7b7428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x7b7428` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7b7428` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7b7428` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7b7428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7b742c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000b30, 8)` | Direct function call |
| 594 | `0x7b742c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7b742c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7b742c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7b742c` | **CAST** | `(unique, 0x10000b30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 598 | `0x7b7430` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x7b7430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7b7434` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000b38, 8)` | Direct function call |
| 601 | `0x7b7434` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7b7434` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7b7434` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7b7434` | **CAST** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 605 | `0x7b7440` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 606 | `0x7b7448` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 607 | `0x7b7448` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 608 | `0x7b7448` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 609 | `0x7b746c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 610 | `0x7b746c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 611 | `0x7b746c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 612 | `0x7b746c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 613 | `0x7b746c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 614 | `0x7b746c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 615 | `0x7b746c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 616 | `0x7b746c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 617 | `0x7b746c` | **COPY** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 618 | `0x7b746c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 619 | `0x7b746c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 620 | `0x7b746c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 621 | `0x7b746c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 622 | `0x7b746c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 623 | `0x7b746c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLeader | (register, 0x4018, 8) | ? | — | 106 | 3568 | 3462 |
| puVar8 | (register, 0x40b8, 8) | ? | — | 81 | 221 | 140 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 550 | 3631 | 3081 |
| pos | (register, 0x4010, 8) | ? | — | 3372 | 3494 | 122 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 395 | 435 | 40 |
| waterDepth | (register, 0x5020, 4) | ? | — | 127 | 127 | 0 |
| fVar9 | (unique, 0x48f00, 4) | ? | — | 698 | 757 | 59 |
| fVar9 | (unique, 0x10000ae0, 4) | ? | — | 2725 | 3703 | 978 |
| fVar9 | (unique, 0x10000ae4, 4) | ? | — | 2725 | 3704 | 979 |
| fVar9 | (register, 0x5020, 4) | ? | — | 137 | 3703 | 3566 |
| fVar9 | (register, 0x5060, 4) | ? | — | 383 | 425 | 42 |
| fVar9 | (register, 0x5180, 4) | ? | — | 197 | 2729 | 2532 |
| waterLevel | (register, 0x5000, 4) | ? | — | 127 | 147 | 20 |
| fVar12 | (register, 0x5020, 4) | ? | — | 422 | 675 | 253 |
| fVar12 | (register, 0x5120, 4) | ? | — | 512 | 2718 | 2206 |
| fVar12 | (register, 0x5120, 4) | ? | — | 490 | 2718 | 2228 |
| fVar12 | (register, 0x5120, 4) | ? | — | 101 | 2718 | 2617 |
| fVar11 | (register, 0x5100, 4) | ? | — | 95 | 524 | 429 |
| fVar14 | (unique, 0x48000, 4) | ? | — | 691 | 755 | 64 |
| fVar14 | (register, 0x5040, 4) | ? | — | 420 | 673 | 253 |
| fVar14 | (register, 0x5160, 4) | ? | — | 89 | 405 | 316 |
| fVar13 | (unique, 0x47c00, 4) | ? | — | 688 | 753 | 65 |
| fVar13 | (register, 0x5000, 4) | ? | — | 416 | 423 | 7 |
| fVar13 | (register, 0x5000, 4) | ? | — | 424 | 677 | 253 |
| fVar13 | (register, 0x5000, 4) | ? | — | 488 | 1451 | 963 |
| fVar13 | (register, 0x5000, 4) | ? | — | 485 | 1451 | 966 |
| fVar13 | (register, 0x5000, 4) | ? | — | 667 | 1451 | 784 |
| fVar13 | (register, 0x5140, 4) | ? | — | 83 | 416 | 333 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 567 | 3714 | 3147 |
| iVar2 | (register, 0x4000, 4) | ? | — | 353 | 354 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 179 | 187 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 714 | 736 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 322 | 330 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 497 | 505 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 381 | 400 | 19 |
| iVar3 | (register, 0x4000, 4) | ? | — | 367 | 368 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 535 | 545 | 10 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 556 | 567 | 11 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 464 | 3557 | 3093 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 447 | 3458 | 3011 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 696 | 3497 | 2801 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 219 | 229 | 10 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 679 | 3590 | 2911 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 418 | 3535 | 3117 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 548 | 3639 | 3091 |
| fVar15 | (register, 0x5080, 4) | ? | — | 389 | 430 | 41 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 147 | 2729 | 2582 |
| this | (register, 0x4000, 8) | ? | — | 3376 | 3699 | 323 |
| id | (register, 0x4008, 4) | ? | — | 108 | 3695 | 3587 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeader | WaterCreature_c * | 1 |
| pos | CVector * | 1 |
| waterDepth | float | 1 |
| waterLevel | float | 1 |
| this | WaterCreature_c * | 1 |
| id | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5180, 4) | 0x7b717c | FLOAT_LESS@0x7b717c, FLOAT_SUB@0x7b7198, FLOAT_ADD@0x7b719c |
| fVar12 | (register, 0x5120, 4) | 0x7b73b4 | FLOAT_SUB@0x7b73c8 |
| fVar13 | (register, 0x5000, 4) | 0x7b7374 | STORE@0x7b7374 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 180

## Decompiler AST

Nodes: 1280 | Edges: 1279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b70e0 | — |
| block_1 | BlockNode | B1 | 0x7b712c | — |
| block_2 | BlockNode | B2 | 0x7b714c | — |
| block_3 | BlockNode | B3 | 0x7b7178 | — |
| block_4 | BlockNode | B4 | 0x7b717c | — |
| block_5 | BlockNode | B5 | 0x7b7310 | — |
| block_6 | BlockNode | B6 | 0x7b7184 | — |
| block_7 | BlockNode | B7 | 0x7b71a4 | — |
| block_8 | BlockNode | B8 | 0x7b71e4 | — |
| block_9 | BlockNode | B9 | 0x7b7250 | — |
| block_10 | BlockNode | B10 | 0x7b7260 | — |
| block_11 | BlockNode | B11 | 0x7b7318 | — |
| block_12 | BlockNode | B12 | 0x7b7380 | — |
| block_13 | BlockNode | B13 | 0x7b7334 | — |
| block_14 | BlockNode | B14 | 0x7b7388 | — |
| block_15 | BlockNode | B15 | 0x7b7270 | — |
| block_16 | BlockNode | B16 | 0x7b734c | — |
| block_17 | BlockNode | B17 | 0x7b72f8 | — |
| block_18 | BlockNode | B18 | 0x7b7354 | — |
| block_19 | BlockNode | B19 | 0x7b7370 | — |
| block_20 | BlockNode | B20 | 0x7b7360 | — |
| block_21 | BlockNode | B21 | 0x7b7374 | — |
| block_22 | BlockNode | B22 | 0x7b73b4 | — |
| block_23 | BlockNode | B23 | 0x7b73f8 | — |
| block_24 | BlockNode | B24 | 0x7b73f0 | — |
| block_25 | BlockNode | B25 | 0x7b73fc | — |
| block_26 | BlockNode | B26 | 0x7b7408 | — |
| block_27 | BlockNode | B27 | 0x7b7420 | — |
| block_28 | BlockNode | B28 | 0x7b7418 | — |
| block_29 | BlockNode | B29 | 0x7b7428 | — |
| block_30 | BlockNode | B30 | 0x7b7310 | — |
| stmt_0 | StmtNode | assignment | 0x7b7128 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (ram, 0xd32714, 2), (const, 0x96, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x7b7128 | 1 |
| expr_3 | ExprNode | None (ram, 0x7b7310, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b7138 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b7138 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a8, 8), (unique, 0x10000a88, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7138 | 4 |
| expr_9 | ExprNode | (unique, 0x10000a88, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b7138 | 5 |
| expr_11 | ExprNode | (unique, 0x10000a90, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b7138 | 6 |
| expr_13 | ExprNode | (unique, 0x10000a98, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b7138 | 7 |
| expr_15 | ExprNode | (unique, 0x10000aa0, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b7138 | 8 |
| expr_17 | ExprNode | (unique, 0x10000aa8, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7b713c | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000a20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b713c | 10 |
| expr_21 | ExprNode | (unique, 0x10000a20, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7b7140 | 11 |
| expr_23 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7b7140 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b7140 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b7140 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b7140 | 15 |
| expr_31 | ExprNode | (unique, 0x100009d0, 8) (unique, 0x100000c0, 8), (unique, 0x10000a90, 8), (co... | — | — |
| stmt_32 | StmtNode | assignment | 0x7b7140 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x100009d0, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b7140 | 17 |
| expr_35 | ExprNode | (unique, 0x100009e0, 8) (unique, 0x100000d0, 8), (unique, 0x10000a98, 8), (co... | — | — |
| stmt_36 | StmtNode | assignment | 0x7b7140 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009e0, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7b7144 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7b7144 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b7144 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b7144 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b7144 | 23 |
| expr_47 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x100000e0, 8), (unique, 0x10000aa0, 8), (co... | — | — |
| stmt_48 | StmtNode | assignment | 0x7b7144 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x100009f0, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b7144 | 25 |
| expr_51 | ExprNode | (unique, 0x10000a00, 8) (unique, 0x100000f0, 8), (unique, 0x10000aa8, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x7b7144 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a00, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b7148 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7b7148 | 28 |
| expr_57 | ExprNode | None (ram, 0x7b71a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b714c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7b7160 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b7160 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b7160 | 32 |
| expr_65 | ExprNode | (unique, 0x10000a10, 8) (unique, 0x100000b0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x7b7160 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a10, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b7164 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b716c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b7170 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xc2480000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b7174 | 37 |
| expr_75 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b7178 | 38 |
| expr_77 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7b7178 | 39 |
| expr_79 | ExprNode | None (ram, 0x7b717c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b7178 | 40 |
| expr_81 | ExprNode | (unique, 0x10000ae0, 4) (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b7178 | 41 |
| expr_83 | ExprNode | (unique, 0x10000ae4, 4) (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b717c | 42 |
| expr_85 | ExprNode | (register, 0x5180, 4) (unique, 0x10000ae0, 4), (unique, 0x10000ae4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b717c | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x51a0, 4), (register, 0x5180, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7b7180 | 44 |
| expr_89 | ExprNode | None (ram, 0x7b7310, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | call | 0x7b7184 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b7184 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b7184 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b7184 | 48 |
| expr_97 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b7190 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b7194 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b7198 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5180, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b719c | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b719c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7b71a0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b71a0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b71a0 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xcd, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b71a0 | 57 |
| expr_115 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xcd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b71a0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000130, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b71a0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b71a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b71a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b71a4 | 62 |
| expr_125 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_126 | StmtNode | store | 0x7b71b8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b71b8 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b71b8 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b71b8 | 66 |
| expr_133 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xd9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b71b8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7b71bc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b71bc | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xdb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b71bc | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b71bc | 71 |
| expr_143 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xdb, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7b71c0 | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x7b71cc | 73 |
| expr_147 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_148 | StmtNode | assignment | 0x7b71cc | 74 |
| expr_149 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b71cc | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b71cc | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b71cc | 77 |
| expr_155 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xe3, 4) | — | — |
| stmt_156 | StmtNode | store | 0x7b71d0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b71d0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b71d0 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b71d0 | 81 |
| expr_163 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xe5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b71d0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7b71d8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b71d8 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xeb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b71d8 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xeb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b71d8 | 86 |
| expr_173 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xeb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b71d8 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7b71dc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b71dc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b71e0 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x7b71e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x7b7310, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | store | 0x7b71f4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b71f4 | 93 |
| expr_187 | ExprNode | (unique, 0x74700, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b71f4 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xf9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b71f4 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b71f4 | 96 |
| expr_193 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xf9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b71f4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b71f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b71f4 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000178, 8), (const, 0x4b, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7b71f8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b71f8 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7b71fc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a78, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b71fc | 103 |
| expr_207 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b71fc | 104 |
| expr_209 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b71fc | 105 |
| expr_211 | ExprNode | (unique, 0x10000a60, 8) (unique, 0x10000a28, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b71fc | 106 |
| expr_213 | ExprNode | (unique, 0x10000a78, 8) (unique, 0x10000a60, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7b7200 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b7200 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x7b7204 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b7204 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x102, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b7204 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x102, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b7204 | 112 |
| expr_225 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x102, 4) | — | — |
| stmt_226 | StmtNode | load | 0x7b7208 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b7208 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7b720c | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b720c | 116 |
| expr_233 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b720c | 117 |
| expr_235 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b720c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b7210 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x10000ae8, 8), (const, 0x100000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b7210 | 120 |
| expr_241 | ExprNode | (unique, 0x10000ae8, 8) (register, 0x4048, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7b7214 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b7214 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x109, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b7214 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x109, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b7214 | 124 |
| expr_249 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x109, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b7214 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b7214 | 126 |
| expr_253 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b7214 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b7214 | 128 |
| expr_257 | ExprNode | (unique, 0x10000af0, 8) (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7b7218 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b7218 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7b721c | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b721c | 132 |
| expr_265 | ExprNode | (unique, 0x10000200, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b721c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x64, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b7220 | 134 |
| expr_269 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000af8, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b7220 | 135 |
| expr_271 | ExprNode | (unique, 0x10000af8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | store | 0x7b7224 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000afc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b7224 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x112, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b7224 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x112, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b7224 | 139 |
| expr_279 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x112, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b7224 | 140 |
| expr_281 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b7224 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x64, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b7224 | 142 |
| expr_285 | ExprNode | (unique, 0x10000afc, 4) (unique, 0x24300, 4) | — | — |
| stmt_286 | StmtNode | load | 0x7b7228 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b7228 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7b722c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b722c | 146 |
| expr_293 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b722c | 147 |
| expr_295 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b722c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0x28, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b7230 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (unique, 0x10000b00, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b7230 | 150 |
| expr_301 | ExprNode | (unique, 0x10000b00, 8) (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7b7234 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b08, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b7234 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x119, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b7234 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x119, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b7234 | 154 |
| expr_309 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x119, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b7234 | 155 |
| expr_311 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b7234 | 156 |
| expr_313 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b7234 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b7234 | 158 |
| expr_317 | ExprNode | (unique, 0x10000b08, 8) (register, 0x4048, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7b7238 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b7238 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b723c | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | store | 0x7b7248 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b7248 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b7248 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x12b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b7248 | 165 |
| expr_331 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x12b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b7248 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b724c | 167 |
| expr_335 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x7b724c | 168 |
| expr_337 | ExprNode | None (ram, 0x7b7260, 1), (unique, 0x1d00, 1) | — | — |
| stmt_338 | StmtNode | load | 0x7b7250 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b7250 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7b7254 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b7254 | 172 |
| expr_345 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b7254 | 173 |
| expr_347 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b7254 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b7258 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (unique, 0x10000b10, 8), (const, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b7258 | 176 |
| expr_353 | ExprNode | (unique, 0x10000b10, 8) (register, 0x4048, 8) | — | — |
| stmt_354 | StmtNode | store | 0x7b725c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b725c | 178 |
| expr_357 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x135, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b725c | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x135, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b725c | 180 |
| expr_361 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x135, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b725c | 181 |
| expr_363 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b725c | 182 |
| expr_365 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b725c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d8, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b725c | 184 |
| expr_369 | ExprNode | (unique, 0x10000b18, 8) (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7b7260 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b7260 | 186 |
| expr_373 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b7260 | 187 |
| expr_375 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x138, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b7260 | 188 |
| expr_377 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b7260 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x138, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b7260 | 190 |
| expr_381 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b7260 | 191 |
| expr_383 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x138, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b7260 | 192 |
| expr_385 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b7260 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | store | 0x7b7264 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b7264 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b7264 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b7264 | 197 |
| expr_395 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x13a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b7264 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_398 | StmtNode | store | 0x7b7268 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b7268 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b7268 | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b7268 | 202 |
| expr_405 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x13e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b7268 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b726c | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x7b726c | 205 |
| expr_411 | ExprNode | None (ram, 0x7b7318, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | call | 0x7b7270 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b7270 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x142, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b7270 | 208 |
| expr_417 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x142, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b7270 | 209 |
| expr_419 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x142, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b727c | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b7288 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b728c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b728c | 213 |
| expr_427 | ExprNode | (register, 0x51c0, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_428 | StmtNode | call | 0x7b7290 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b7290 | 215 |
| expr_431 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x161, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b7290 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x161, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b7290 | 217 |
| expr_435 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x161, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b7294 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b7298 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b729c | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b729c | 221 |
| expr_443 | ExprNode | (register, 0x5180, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_444 | StmtNode | call | 0x7b72a0 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b72a0 | 223 |
| expr_447 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x16f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b72a0 | 224 |
| expr_449 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x16f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b72a0 | 225 |
| expr_451 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x16f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b72a4 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b72ac | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b72ac | 228 |
| expr_457 | ExprNode | (register, 0x51a0, 4) (unique, 0x176400, 4), (const, 0xbf000000, 4) | — | — |
| stmt_458 | StmtNode | call | 0x7b72b0 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b72b0 | 230 |
| expr_461 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x17d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b72b0 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x17d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b72b0 | 232 |
| expr_465 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x17d, 4) | — | — |
| stmt_466 | StmtNode | load | 0x7b72b4 | 233 |
| expr_467 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000a30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7128 | (unique, 0x1d00, 1) = int_less((ram, 0xd32714, 2), (const, 0x96, 2)) | (unique, 0x1d00, 1) | (ram, 0xd32714, 2), (const, 0x96, 2) | inferred |
| 1 | 0x7b7128 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b7310, 1) |  | (ram, 0x7b7310, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7b7138 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 3 | 0x7b7138 | (register, 0x4048, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x10000a88, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (unique, 0x100000a8, 8), (unique, 0x10000a88, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7b7138 | (unique, 0x10000a88, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000a88, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x7b7138 | (unique, 0x10000a90, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000a90, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x7b7138 | (unique, 0x10000a98, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000a98, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x7b7138 | (unique, 0x10000aa0, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000aa0, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x7b7138 | (unique, 0x10000aa8, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000aa8, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x7b713c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000a20, 8) | exact |
| 10 | 0x7b713c | (unique, 0x10000a20, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000a20, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b7140 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x7b7140 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x7b7140 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 14 | 0x7b7140 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 15 | 0x7b7140 | (unique, 0x100009d0, 8) = ptradd((unique, 0x100000c0, 8), (unique, 0x10000a90, 8), (const, 0x30, 8)) | (unique, 0x100009d0, 8) | (unique, 0x100000c0, 8), (unique, 0x10000a90, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7b7140 | (unique, 0xef00, 8) = ptrsub((unique, 0x100009d0, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100009d0, 8), (const, 0x14, 8) | inferred |
| 17 | 0x7b7140 | (unique, 0x100009e0, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0x10000a98, 8), (const, 0x30, 8)) | (unique, 0x100009e0, 8) | (unique, 0x100000d0, 8), (unique, 0x10000a98, 8), (const, 0x30, 8) | inferred |
| 18 | 0x7b7140 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009e0, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7b7144 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x7b7144 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x7b7144 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 22 | 0x7b7144 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 23 | 0x7b7144 | (unique, 0x100009f0, 8) = ptradd((unique, 0x100000e0, 8), (unique, 0x10000aa0, 8), (const, 0x30, 8)) | (unique, 0x100009f0, 8) | (unique, 0x100000e0, 8), (unique, 0x10000aa0, 8), (const, 0x30, 8) | inferred |
| 24 | 0x7b7144 | (unique, 0xef00, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100009f0, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x7b7144 | (unique, 0x10000a00, 8) = ptradd((unique, 0x100000f0, 8), (unique, 0x10000aa8, 8), (const, 0x30, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100000f0, 8), (unique, 0x10000aa8, 8), (const, 0x30, 8) | inferred |
| 26 | 0x7b7144 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a00, 8), (const, 0x20, 8) | inferred |
| 27 | 0x7b7148 | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b7148 | if ((unique, 0x31400, 1)) goto (ram, 0x7b71a4, 1) |  | (ram, 0x7b71a4, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x7b714c | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x7b7160 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7b7160 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 32 | 0x7b7160 | (unique, 0x10000a10, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000a10, 8) | (unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 33 | 0x7b7160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a10, 8), (const, 0xc, 8) | inferred |
| 34 | 0x7b7164 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x7b716c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 36 | 0x7b7170 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc2480000, 4) | inferred |
| 37 | 0x7b7174 | (register, 0x51a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x7b7178 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x7b7178 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b717c, 1) |  | (ram, 0x7b717c, 1), (unique, 0x177b00, 1) | inferred |
| 40 | 0x7b7178 | (unique, 0x10000ae0, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ae0, 4) | (register, 0x5020, 4) | inferred |
| 41 | 0x7b7178 | (unique, 0x10000ae4, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000ae4, 4) | (register, 0x5040, 4) | inferred |
| 42 | 0x7b717c | (register, 0x5180, 4) = phi((unique, 0x10000ae0, 4), (unique, 0x10000ae4, 4)) | (register, 0x5180, 4) | (unique, 0x10000ae0, 4), (unique, 0x10000ae4, 4) | inferred |
| 43 | 0x7b717c | (register, 0x100, 1) = float_less((register, 0x51a0, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5180, 4) | inferred |
| 44 | 0x7b7180 | if ((register, 0x100, 1)) goto (ram, 0x7b7310, 1) |  | (ram, 0x7b7310, 1), (register, 0x100, 1) | inferred |
| 45 | 0x7b7184 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x7b7184 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb3, 4) | inferred |
| 47 | 0x7b7184 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | inferred |
| 48 | 0x7b7184 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb3, 4) | inferred |
| 49 | 0x7b7190 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x7b7194 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 51 | 0x7b7198 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5180, 4) | inferred |
| 52 | 0x7b719c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7b719c | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x7b71a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 55 | 0x7b71a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcd, 4) | inferred |
| 56 | 0x7b71a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xcd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xcd, 4) | inferred |
| 57 | 0x7b71a0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xcd, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xcd, 4) | inferred |
| 58 | 0x7b71a0 | (unique, 0x10000130, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7b71a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7b71a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 61 | 0x7b71a4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 62 | 0x7b71a4 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 63 | 0x7b71b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 64 | 0x7b71b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd9, 4) | inferred |
| 65 | 0x7b71b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd9, 4) | inferred |
| 66 | 0x7b71b8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xd9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xd9, 4) | inferred |
| 67 | 0x7b71b8 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 68 | 0x7b71bc | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 69 | 0x7b71bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xdb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xdb, 4) | inferred |
| 70 | 0x7b71bc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xdb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xdb, 4) | inferred |
| 71 | 0x7b71bc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xdb, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xdb, 4) | inferred |
| 72 | 0x7b71c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 73 | 0x7b71cc | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 74 | 0x7b71cc | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 75 | 0x7b71cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe3, 4) | inferred |
| 76 | 0x7b71cc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe3, 4) | inferred |
| 77 | 0x7b71cc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xe3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xe3, 4) | inferred |
| 78 | 0x7b71d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 79 | 0x7b71d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe5, 4) | inferred |
| 80 | 0x7b71d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe5, 4) | inferred |
| 81 | 0x7b71d0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xe5, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xe5, 4) | inferred |
| 82 | 0x7b71d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x7b71d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 84 | 0x7b71d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xeb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xeb, 4) | inferred |
| 85 | 0x7b71d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xeb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xeb, 4) | inferred |
| 86 | 0x7b71d8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xeb, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xeb, 4) | inferred |
| 87 | 0x7b71d8 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 88 | 0x7b71dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7b71dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 90 | 0x7b71e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7b71e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7b7310, 1) |  | (ram, 0x7b7310, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x7b71f4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 93 | 0x7b71f4 | (unique, 0x74700, 1) = subpiece((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 94 | 0x7b71f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf9, 4) | inferred |
| 95 | 0x7b71f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf9, 4) | inferred |
| 96 | 0x7b71f4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf9, 4) | inferred |
| 97 | 0x7b71f4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7b71f4 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7b71f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000178, 8), (const, 0x4b, 8) | inferred |
| 100 | 0x7b71f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x7b71f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x7b71fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a78, 8) | exact |
| 103 | 0x7b71fc | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7b71fc | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7b71fc | (unique, 0x10000a60, 8) = ptrsub((unique, 0x10000a28, 8), (const, 0x0, 8)) | (unique, 0x10000a60, 8) | (unique, 0x10000a28, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7b71fc | (unique, 0x10000a78, 8) = ptrsub((unique, 0x10000a60, 8), (const, 0x0, 8)) | (unique, 0x10000a78, 8) | (unique, 0x10000a60, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7b7200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x7b7200 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7b7204 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 110 | 0x7b7204 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x102, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x102, 4) | inferred |
| 111 | 0x7b7204 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x102, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x102, 4) | inferred |
| 112 | 0x7b7204 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x102, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x102, 4) | inferred |
| 113 | 0x7b7208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7b7208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x7b720c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x7b720c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7b720c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7b720c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x28, 8) | inferred |
| 119 | 0x7b7210 | (register, 0x4048, 8) = int_or((unique, 0x10000ae8, 8), (const, 0x100000, 8)) | (register, 0x4048, 8) | (unique, 0x10000ae8, 8), (const, 0x100000, 8) | inferred |
| 120 | 0x7b7210 | (unique, 0x10000ae8, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ae8, 8) | (register, 0x4048, 8) | inferred |
| 121 | 0x7b7214 | *((unique, 0xc200, 8)) = (unique, 0x10000af0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af0, 8) | exact |
| 122 | 0x7b7214 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x109, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x109, 4) | inferred |
| 123 | 0x7b7214 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x109, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x109, 4) | inferred |
| 124 | 0x7b7214 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x109, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x109, 4) | inferred |
| 125 | 0x7b7214 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7b7214 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7b7214 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x28, 8) | inferred |
| 128 | 0x7b7214 | (unique, 0x10000af0, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000af0, 8) | (register, 0x4048, 8) | inferred |
| 129 | 0x7b7218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x7b7218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 131 | 0x7b721c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x7b721c | (unique, 0x10000200, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7b721c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x64, 8) | inferred |
| 134 | 0x7b7220 | (unique, 0x24300, 4) = int_and((unique, 0x10000af8, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x10000af8, 4), (const, 0xfffffffd, 4) | inferred |
| 135 | 0x7b7220 | (unique, 0x10000af8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000af8, 4) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x7b7224 | *((unique, 0xc000, 8)) = (unique, 0x10000afc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000afc, 4) | exact |
| 137 | 0x7b7224 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x112, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x112, 4) | inferred |
| 138 | 0x7b7224 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x112, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x112, 4) | inferred |
| 139 | 0x7b7224 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x112, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x112, 4) | inferred |
| 140 | 0x7b7224 | (unique, 0x10000218, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7b7224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x64, 8) | inferred |
| 142 | 0x7b7224 | (unique, 0x10000afc, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000afc, 4) | (unique, 0x24300, 4) | inferred |
| 143 | 0x7b7228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x7b7228 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 145 | 0x7b722c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x7b722c | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7b722c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7b722c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0x28, 8) | inferred |
| 149 | 0x7b7230 | (register, 0x4048, 8) = int_and((unique, 0x10000b00, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x10000b00, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 150 | 0x7b7230 | (unique, 0x10000b00, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b00, 8) | (register, 0x4048, 8) | inferred |
| 151 | 0x7b7234 | *((unique, 0xc200, 8)) = (unique, 0x10000b08, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b08, 8) | exact |
| 152 | 0x7b7234 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x119, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x119, 4) | inferred |
| 153 | 0x7b7234 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x119, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x119, 4) | inferred |
| 154 | 0x7b7234 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x119, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x119, 4) | inferred |
| 155 | 0x7b7234 | (unique, 0x10000260, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7b7234 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7b7234 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x28, 8) | inferred |
| 158 | 0x7b7234 | (unique, 0x10000b08, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b08, 8) | (register, 0x4048, 8) | inferred |
| 159 | 0x7b7238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x7b7238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 161 | 0x7b723c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 162 | 0x7b7248 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 163 | 0x7b7248 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12b, 4) | inferred |
| 164 | 0x7b7248 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x12b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x12b, 4) | inferred |
| 165 | 0x7b7248 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x12b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x12b, 4) | inferred |
| 166 | 0x7b7248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1a0, 8) | inferred |
| 167 | 0x7b724c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 168 | 0x7b724c | if ((unique, 0x1d00, 1)) goto (ram, 0x7b7260, 1) |  | (ram, 0x7b7260, 1), (unique, 0x1d00, 1) | inferred |
| 169 | 0x7b7250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x7b7250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 171 | 0x7b7254 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x7b7254 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7b7254 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7b7254 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x28, 8) | inferred |
| 175 | 0x7b7258 | (register, 0x4048, 8) = int_or((unique, 0x10000b10, 8), (const, 0x4000, 8)) | (register, 0x4048, 8) | (unique, 0x10000b10, 8), (const, 0x4000, 8) | inferred |
| 176 | 0x7b7258 | (unique, 0x10000b10, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b10, 8) | (register, 0x4048, 8) | inferred |
| 177 | 0x7b725c | *((unique, 0xc200, 8)) = (unique, 0x10000b18, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b18, 8) | exact |
| 178 | 0x7b725c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x135, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x135, 4) | inferred |
| 179 | 0x7b725c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x135, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x135, 4) | inferred |
| 180 | 0x7b725c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x135, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x135, 4) | inferred |
| 181 | 0x7b725c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7b725c | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7b725c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d8, 8), (const, 0x28, 8) | inferred |
| 184 | 0x7b725c | (unique, 0x10000b18, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b18, 8) | (register, 0x4048, 8) | inferred |
| 185 | 0x7b7260 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 186 | 0x7b7260 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 187 | 0x7b7260 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x138, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x138, 4) | inferred |
| 188 | 0x7b7260 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 189 | 0x7b7260 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x138, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x138, 4) | inferred |
| 190 | 0x7b7260 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 191 | 0x7b7260 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x138, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x138, 4) | inferred |
| 192 | 0x7b7260 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 193 | 0x7b7260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 194 | 0x7b7264 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 195 | 0x7b7264 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13a, 4) | inferred |
| 196 | 0x7b7264 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13a, 4) | inferred |
| 197 | 0x7b7264 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x13a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x13a, 4) | inferred |
| 198 | 0x7b7264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 199 | 0x7b7268 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 200 | 0x7b7268 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13e, 4) | inferred |
| 201 | 0x7b7268 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13e, 4) | inferred |
| 202 | 0x7b7268 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x13e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x13e, 4) | inferred |
| 203 | 0x7b7268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 204 | 0x7b726c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7b726c | if ((unique, 0x31600, 1)) goto (ram, 0x7b7318, 1) |  | (ram, 0x7b7318, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x7b7270 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 207 | 0x7b7270 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x142, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x142, 4) | inferred |
| 208 | 0x7b7270 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x142, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x142, 4) | inferred |
| 209 | 0x7b7270 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x142, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x142, 4) | inferred |
| 210 | 0x7b727c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 211 | 0x7b7288 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 212 | 0x7b728c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 213 | 0x7b728c | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 214 | 0x7b7290 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 215 | 0x7b7290 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x161, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x161, 4) | inferred |
| 216 | 0x7b7290 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x161, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x161, 4) | inferred |
| 217 | 0x7b7290 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x161, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x161, 4) | inferred |
| 218 | 0x7b7294 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 219 | 0x7b7298 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 220 | 0x7b729c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 221 | 0x7b729c | (register, 0x5180, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5180, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 222 | 0x7b72a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 223 | 0x7b72a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x16f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x16f, 4) | inferred |
| 224 | 0x7b72a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16f, 4) | inferred |
| 225 | 0x7b72a0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x16f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x16f, 4) | inferred |
| 226 | 0x7b72a4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 227 | 0x7b72ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 228 | 0x7b72ac | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 229 | 0x7b72b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 230 | 0x7b72b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17d, 4) | inferred |
| 231 | 0x7b72b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17d, 4) | inferred |
| 232 | 0x7b72b0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x17d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x17d, 4) | inferred |
| 233 | 0x7b72b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000a30, 8) | exact |
| 234 | 0x7b72b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x7b72b4 | (unique, 0x10000308, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7b72b4 | (unique, 0x10000310, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7b72b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7b72b4 | (unique, 0x10000a30, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000a30, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7b72b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x7b72b8 | (unique, 0x10000328, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7b72b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 242 | 0x7b72bc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 243 | 0x7b72c0 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 244 | 0x7b72c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 245 | 0x7b72c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x7b72c8 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x7b72cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x7b72cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 249 | 0x7b72d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 250 | 0x7b72d0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 251 | 0x7b72d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 252 | 0x7b72d4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x7b72d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 254 | 0x7b72d8 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x7b72dc | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x7b72e0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x7b72e4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x7b72e8 | *((unique, 0x10000a38, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a38, 8), (register, 0x5060, 4) | exact |
| 259 | 0x7b72e8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 260 | 0x7b72e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b9, 4) | inferred |
| 261 | 0x7b72e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1bb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1bb, 4) | inferred |
| 262 | 0x7b72e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b9, 4) | inferred |
| 263 | 0x7b72e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1bb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1bb, 4) | inferred |
| 264 | 0x7b72e8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1b9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1b9, 4) | inferred |
| 265 | 0x7b72e8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1bb, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1bb, 4) | inferred |
| 266 | 0x7b72e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x7b72e8 | (unique, 0x10000350, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7b72e8 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 269 | 0x7b72e8 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7b72e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000368, 8), (const, 0x4, 8) | inferred |
| 271 | 0x7b72e8 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7b72ec | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 273 | 0x7b72ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1bd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1bd, 4) | inferred |
| 274 | 0x7b72ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1bd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1bd, 4) | inferred |
| 275 | 0x7b72ec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1bd, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1bd, 4) | inferred |
| 276 | 0x7b72ec | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 277 | 0x7b72ec | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7b72ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 279 | 0x7b72f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x7b72f0 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7b72f0 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7b72f0 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7b72f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c8, 8), (const, 0x18, 8) | inferred |
| 284 | 0x7b72f4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7b72f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b734c, 1) |  | (ram, 0x7b734c, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x7b72f8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 287 | 0x7b72f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c3, 4) | inferred |
| 288 | 0x7b72f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1c3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1c3, 4) | inferred |
| 289 | 0x7b72f8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1c3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1c3, 4) | inferred |
| 290 | 0x7b72f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 291 | 0x7b72fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x7b72fc | (unique, 0x100003e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7b72fc | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7b72fc | (unique, 0x10000408, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7b72fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000408, 8), (const, 0x18, 8) | inferred |
| 296 | 0x7b7300 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 297 | 0x7b7300 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c7, 4) | inferred |
| 298 | 0x7b7300 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1c7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1c7, 4) | inferred |
| 299 | 0x7b7300 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1c7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1c7, 4) | inferred |
| 300 | 0x7b7300 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 301 | 0x7b7304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x7b7304 | (unique, 0x10000428, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7b7304 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7b7304 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7b7304 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000448, 8), (const, 0x18, 8) | inferred |
| 306 | 0x7b7308 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 307 | 0x7b7308 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1cb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1cb, 4) | inferred |
| 308 | 0x7b7308 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1cb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1cb, 4) | inferred |
| 309 | 0x7b7308 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1cb, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1cb, 4) | inferred |
| 310 | 0x7b7308 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 311 | 0x7b730c | branch((ram, 0x7b7354, 1)) |  | (ram, 0x7b7354, 1) | inferred |
| 312 | 0x7b7310 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 313 | 0x7b7310 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 314 | 0x7b7310 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 315 | 0x7b7318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x7b7318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 317 | 0x7b731c | *((unique, 0x10000ac0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ac0, 8), (const, 0x0, 4) | exact |
| 318 | 0x7b731c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ab, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ab, 4) | inferred |
| 319 | 0x7b731c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2ab, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2ab, 4) | inferred |
| 320 | 0x7b731c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2ab, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2ab, 4) | inferred |
| 321 | 0x7b731c | (unique, 0x10000ab0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000ab0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 322 | 0x7b731c | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000ab0, 8), (const, 0x0, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000ab0, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7b731c | (unique, 0x10000ac0, 8) = ptrsub((unique, 0x10000ab8, 8), (const, 0x4, 8)) | (unique, 0x10000ac0, 8) | (unique, 0x10000ab8, 8), (const, 0x4, 8) | inferred |
| 324 | 0x7b731c | (unique, 0x10000ac8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000ac8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 325 | 0x7b731c | (unique, 0x10000ad0, 8) = ptrsub((unique, 0x10000ac8, 8), (const, 0x0, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x10000ac8, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7b731c | (unique, 0x10000ad8, 8) = ptrsub((unique, 0x10000ad0, 8), (const, 0x8, 8)) | (unique, 0x10000ad8, 8) | (unique, 0x10000ad0, 8), (const, 0x8, 8) | inferred |
| 327 | 0x7b731c | *((unique, 0x10000ad8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ad8, 8), (const, 0x0, 4) | exact |
| 328 | 0x7b7320 | *((unique, 0x10000a40, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a40, 8), (const, 0x0, 4) | exact |
| 329 | 0x7b7320 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ae, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ae, 4) | inferred |
| 330 | 0x7b7320 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2ae, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2ae, 4) | inferred |
| 331 | 0x7b7320 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2ae, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2ae, 4) | inferred |
| 332 | 0x7b7320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 333 | 0x7b7320 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7b7320 | (unique, 0x10000a40, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x10000a40, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7b7324 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000a48, 8) | exact |
| 336 | 0x7b7324 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 337 | 0x7b7324 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7b7324 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7b7324 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8) | inferred |
| 340 | 0x7b7324 | (unique, 0x10000a48, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x10000a48, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7b7328 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x7b7328 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7b7328 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7b7328 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7b7328 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e8, 8), (const, 0x18, 8) | inferred |
| 346 | 0x7b732c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x7b732c | (unique, 0x10000500, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7b732c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000500, 8), (const, 0x8, 8) | inferred |
| 349 | 0x7b7330 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7b7330 | if ((unique, 0x31600, 1)) goto (ram, 0x7b7380, 1) |  | (ram, 0x7b7380, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x7b7334 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 352 | 0x7b7334 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2bf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2bf, 4) | inferred |
| 353 | 0x7b7334 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2bf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2bf, 4) | inferred |
| 354 | 0x7b7334 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2bf, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2bf, 4) | inferred |
| 355 | 0x7b7334 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 356 | 0x7b7338 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x7b7338 | (unique, 0x10000520, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7b7338 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7b7338 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7b7338 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000540, 8), (const, 0x18, 8) | inferred |
| 361 | 0x7b733c | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 362 | 0x7b733c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c3, 4) | inferred |
| 363 | 0x7b733c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2c3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2c3, 4) | inferred |
| 364 | 0x7b733c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2c3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2c3, 4) | inferred |
| 365 | 0x7b733c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 366 | 0x7b7340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x7b7340 | (unique, 0x10000560, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7b7340 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7b7340 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7b7340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8), (const, 0x18, 8) | inferred |
| 371 | 0x7b7344 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 372 | 0x7b7344 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c7, 4) | inferred |
| 373 | 0x7b7344 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2c7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2c7, 4) | inferred |
| 374 | 0x7b7344 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2c7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2c7, 4) | inferred |
| 375 | 0x7b7344 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 376 | 0x7b7348 | branch((ram, 0x7b7388, 1)) |  | (ram, 0x7b7388, 1) | inferred |
| 377 | 0x7b734c | *((unique, 0x10000a68, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a68, 8), (register, 0x5040, 4) | exact |
| 378 | 0x7b734c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 379 | 0x7b734c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a1, 4) | inferred |
| 380 | 0x7b734c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a3, 4) | inferred |
| 381 | 0x7b734c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2a1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2a1, 4) | inferred |
| 382 | 0x7b734c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2a3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2a3, 4) | inferred |
| 383 | 0x7b734c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2a1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2a1, 4) | inferred |
| 384 | 0x7b734c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2a3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2a3, 4) | inferred |
| 385 | 0x7b734c | (unique, 0x100005a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7b734c | (unique, 0x100005b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7b734c | (unique, 0x100005b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7b734c | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7b734c | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 390 | 0x7b734c | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 391 | 0x7b734c | (unique, 0x100005f8, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100005d8, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7b734c | (unique, 0xef00, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e8, 8), (const, 0x8, 8) | inferred |
| 393 | 0x7b734c | (unique, 0x10000610, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x8, 8)) | (unique, 0x10000610, 8) | (unique, 0x100005f8, 8), (const, 0x8, 8) | inferred |
| 394 | 0x7b734c | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7b734c | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7b734c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000630, 8), (const, 0x4, 8) | inferred |
| 397 | 0x7b734c | (unique, 0x10000a50, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x10000a50, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7b734c | (unique, 0x10000a68, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x0, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000a50, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7b7350 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 400 | 0x7b7350 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a5, 4) | inferred |
| 401 | 0x7b7350 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2a5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2a5, 4) | inferred |
| 402 | 0x7b7350 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2a5, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2a5, 4) | inferred |
| 403 | 0x7b7350 | (unique, 0x10000648, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7b7350 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7b7350 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7b7350 | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x8, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000668, 8), (const, 0x8, 8) | inferred |
| 407 | 0x7b7350 | (unique, 0x10000688, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7b7350 | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7b7350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000698, 8), (const, 0x8, 8) | inferred |
| 410 | 0x7b7354 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x7b7354 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 412 | 0x7b7354 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 413 | 0x7b7354 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 414 | 0x7b7354 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 415 | 0x7b7358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x7b7358 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7b7358 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7b7358 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006c8, 8), (const, 0x0, 8) | inferred |
| 419 | 0x7b7358 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d8, 8), (const, 0x18, 8) | inferred |
| 420 | 0x7b735c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7b735c | if ((unique, 0x31600, 1)) goto (ram, 0x7b7370, 1) |  | (ram, 0x7b7370, 1), (unique, 0x31600, 1) | inferred |
| 422 | 0x7b7360 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 423 | 0x7b7360 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 424 | 0x7b7360 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 425 | 0x7b7360 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 426 | 0x7b7364 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 427 | 0x7b7368 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x7b7368 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e5, 4) | inferred |
| 429 | 0x7b7368 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1e5, 4) | inferred |
| 430 | 0x7b7368 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1e5, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1e5, 4) | inferred |
| 431 | 0x7b736c | branch((ram, 0x7b7374, 1)) |  | (ram, 0x7b7374, 1) | inferred |
| 432 | 0x7b7370 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x7b7370 | (unique, 0x10000700, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 434 | 0x7b7370 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7b7370 | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000710, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7b7370 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x8, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000720, 8), (const, 0x8, 8) | inferred |
| 437 | 0x7b7370 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000730, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000730, 8), (const, 0xc, 8) | inferred |
| 438 | 0x7b7374 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 439 | 0x7b7374 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x7b7374 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e8, 4) | inferred |
| 441 | 0x7b7374 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 442 | 0x7b7374 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1e8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1e8, 4) | inferred |
| 443 | 0x7b7374 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 444 | 0x7b7374 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1e8, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1e8, 4) | inferred |
| 445 | 0x7b7374 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 446 | 0x7b7374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 447 | 0x7b7378 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7b7378 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 449 | 0x7b737c | branch((ram, 0x7b73b4, 1)) |  | (ram, 0x7b73b4, 1) | inferred |
| 450 | 0x7b7380 | *((unique, 0x10000a70, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a70, 8), (unique, 0x47c00, 4) | exact |
| 451 | 0x7b7380 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 452 | 0x7b7380 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2f1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2f1, 4) | inferred |
| 453 | 0x7b7380 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2f3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2f3, 4) | inferred |
| 454 | 0x7b7380 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2f1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2f1, 4) | inferred |
| 455 | 0x7b7380 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2f3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2f3, 4) | inferred |
| 456 | 0x7b7380 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2f1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2f1, 4) | inferred |
| 457 | 0x7b7380 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2f3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2f3, 4) | inferred |
| 458 | 0x7b7380 | (unique, 0x10000758, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7b7380 | (unique, 0x10000768, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7b7380 | (unique, 0x10000770, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7b7380 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000758, 8), (const, 0x0, 8) | inferred |
| 462 | 0x7b7380 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7b7380 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7b7380 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7b7380 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100007a0, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7b7380 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x8, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007b0, 8), (const, 0x8, 8) | inferred |
| 467 | 0x7b7380 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7b7380 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7b7380 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100007e8, 8), (const, 0x4, 8) | inferred |
| 470 | 0x7b7380 | (unique, 0x10000a58, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x0, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000768, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7b7380 | (unique, 0x10000a70, 8) = ptrsub((unique, 0x10000a58, 8), (const, 0x0, 8)) | (unique, 0x10000a70, 8) | (unique, 0x10000a58, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7b7384 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 473 | 0x7b7384 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2f5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2f5, 4) | inferred |
| 474 | 0x7b7384 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2f5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2f5, 4) | inferred |
| 475 | 0x7b7384 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2f5, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2f5, 4) | inferred |
| 476 | 0x7b7384 | (unique, 0x10000800, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7b7384 | (unique, 0x10000810, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000800, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7b7384 | (unique, 0x10000820, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x10000810, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7b7384 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x8, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000820, 8), (const, 0x8, 8) | inferred |
| 480 | 0x7b7384 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7b7384 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000840, 8), (const, 0x0, 8) | inferred |
| 482 | 0x7b7384 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000850, 8), (const, 0x8, 8) | inferred |
| 483 | 0x7b7388 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 484 | 0x7b7388 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ca, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ca, 4) | inferred |
| 485 | 0x7b7388 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 486 | 0x7b7388 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2ca, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2ca, 4) | inferred |
| 487 | 0x7b7388 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 488 | 0x7b7388 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2ca, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2ca, 4) | inferred |
| 489 | 0x7b7388 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 490 | 0x7b73a4 | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 491 | 0x7b73a8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 492 | 0x7b73ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 493 | 0x7b73ac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0490fdb, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0490fdb, 4) | inferred |
| 494 | 0x7b73b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 495 | 0x7b73b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ed, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ed, 4) | inferred |
| 496 | 0x7b73b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2ed, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2ed, 4) | inferred |
| 497 | 0x7b73b0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2ed, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2ed, 4) | inferred |
| 498 | 0x7b73b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 499 | 0x7b73b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7b70e0\n0x7b7128"]
    BB1["Block 1\n0x7b712c\n0x7b7148"]
    BB2["Block 2\n0x7b714c\n0x7b7178"]
    BB3["Block 3\n0x7b7178\n0x7b7178"]
    BB4["Block 4\n0x7b717c\n0x7b7180"]
    BB5["Block 5\n0x7b7310\n0x7b746c"]
    BB6["Block 6\n0x7b7184\n0x7b71a0"]
    BB7["Block 7\n0x7b71a4\n0x7b71e0"]
    BB8["Block 8\n0x7b71e4\n0x7b724c"]
    BB9["Block 9\n0x7b7250\n0x7b725c"]
    BB10["Block 10\n0x7b7260\n0x7b726c"]
    BB11["Block 11\n0x7b7318\n0x7b7330"]
    BB12["Block 12\n0x7b7380\n0x7b7384"]
    BB13["Block 13\n0x7b7334\n0x7b7348"]
    BB14["Block 14\n0x7b7388\n0x7b73b0"]
    BB15["Block 15\n0x7b7270\n0x7b72f4"]
    BB16["Block 16\n0x7b734c\n0x7b7350"]
    BB17["Block 17\n0x7b72f8\n0x7b730c"]
    BB18["Block 18\n0x7b7354\n0x7b735c"]
    BB19["Block 19\n0x7b7370\n0x7b7370"]
    BB20["Block 20\n0x7b7360\n0x7b736c"]
    BB21["Block 21\n0x7b7374\n0x7b737c"]
    BB22["Block 22\n0x7b73b4\n0x7b73ec"]
    BB23["Block 23\n0x7b73f8\n0x7b73f8"]
    BB24["Block 24\n0x7b73f0\n0x7b73f4"]
    BB25["Block 25\n0x7b73fc\n0x7b7404"]
    BB26["Block 26\n0x7b7408\n0x7b7414"]
    BB27["Block 27\n0x7b7420\n0x7b7424"]
    BB28["Block 28\n0x7b7418\n0x7b741c"]
    BB29["Block 29\n0x7b7428\n0x7b746c"]
    BB30["Block 30\n0x7b7310\n0x7b746c"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB30
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b70e0 | 0x7b7128 | 0 | 2 |
| 1 | 0x7b712c | 0x7b7148 | 1 | 2 |
| 2 | 0x7b714c | 0x7b7178 | 1 | 2 |
| 3 | 0x7b7178 | 0x7b7178 | 1 | 1 |
| 4 | 0x7b717c | 0x7b7180 | 2 | 2 |
| 5 | 0x7b7310 | 0x7b746c | 1 | 0 |
| 6 | 0x7b7184 | 0x7b71a0 | 1 | 1 |
| 7 | 0x7b71a4 | 0x7b71e0 | 2 | 2 |
| 8 | 0x7b71e4 | 0x7b724c | 1 | 2 |
| 9 | 0x7b7250 | 0x7b725c | 1 | 1 |
| 10 | 0x7b7260 | 0x7b726c | 2 | 2 |
| 11 | 0x7b7318 | 0x7b7330 | 1 | 2 |
| 12 | 0x7b7380 | 0x7b7384 | 1 | 1 |
| 13 | 0x7b7334 | 0x7b7348 | 1 | 1 |
| 14 | 0x7b7388 | 0x7b73b0 | 2 | 1 |
| 15 | 0x7b7270 | 0x7b72f4 | 1 | 2 |
| 16 | 0x7b734c | 0x7b7350 | 1 | 1 |
| 17 | 0x7b72f8 | 0x7b730c | 1 | 1 |
| 18 | 0x7b7354 | 0x7b735c | 2 | 2 |
| 19 | 0x7b7370 | 0x7b7370 | 1 | 1 |
| 20 | 0x7b7360 | 0x7b736c | 1 | 1 |
| 21 | 0x7b7374 | 0x7b737c | 2 | 1 |
| 22 | 0x7b73b4 | 0x7b73ec | 2 | 2 |
| 23 | 0x7b73f8 | 0x7b73f8 | 1 | 1 |
| 24 | 0x7b73f0 | 0x7b73f4 | 1 | 1 |
| 25 | 0x7b73fc | 0x7b7404 | 2 | 2 |
| 26 | 0x7b7408 | 0x7b7414 | 1 | 2 |
| 27 | 0x7b7420 | 0x7b7424 | 1 | 1 |
| 28 | 0x7b7418 | 0x7b741c | 1 | 1 |
| 29 | 0x7b7428 | 0x7b746c | 3 | 0 |
| 30 | 0x7b7310 | 0x7b746c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7b70e0\n0x7b712b"]
    BB1["Block 1\n0x7b712c\n0x7b714b"]
    BB2["Block 2\n0x7b714c\n0x7b7183"]
    BB3["Block 3\n0x7b7184\n0x7b71a3"]
    BB4["Block 4\n0x7b71a4\n0x7b71e3"]
    BB5["Block 5\n0x7b71e4\n0x7b724f"]
    BB6["Block 6\n0x7b7250\n0x7b725f"]
    BB7["Block 7\n0x7b7260\n0x7b726f"]
    BB8["Block 8\n0x7b7270\n0x7b72f7"]
    BB9["Block 9\n0x7b72f8\n0x7b730f"]
    BB10["Block 10\n0x7b7310\n0x7b7317"]
    BB11["Block 11\n0x7b7318\n0x7b7333"]
    BB12["Block 12\n0x7b7334\n0x7b734b"]
    BB13["Block 13\n0x7b734c\n0x7b7353"]
    BB14["Block 14\n0x7b7354\n0x7b735f"]
    BB15["Block 15\n0x7b7360\n0x7b736f"]
    BB16["Block 16\n0x7b7370\n0x7b7373"]
    BB17["Block 17\n0x7b7374\n0x7b737f"]
    BB18["Block 18\n0x7b7380\n0x7b7387"]
    BB19["Block 19\n0x7b7388\n0x7b73b3"]
    BB20["Block 20\n0x7b73b4\n0x7b73ef"]
    BB21["Block 21\n0x7b73f0\n0x7b73f7"]
    BB22["Block 22\n0x7b73f8\n0x7b73fb"]
    BB23["Block 23\n0x7b73fc\n0x7b7407"]
    BB24["Block 24\n0x7b7408\n0x7b7417"]
    BB25["Block 25\n0x7b7418\n0x7b741f"]
    BB26["Block 26\n0x7b7420\n0x7b7427"]
    BB27["Block 27\n0x7b7428\n0x7b7447"]
    BB28["Block 28\n0x7b7448\n0x7b746f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB28
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b70e0 | 0x7b712b | 19 |
| 1 | 0x7b712c | 0x7b714b | 8 |
| 2 | 0x7b714c | 0x7b7183 | 14 |
| 3 | 0x7b7184 | 0x7b71a3 | 8 |
| 4 | 0x7b71a4 | 0x7b71e3 | 16 |
| 5 | 0x7b71e4 | 0x7b724f | 27 |
| 6 | 0x7b7250 | 0x7b725f | 4 |
| 7 | 0x7b7260 | 0x7b726f | 4 |
| 8 | 0x7b7270 | 0x7b72f7 | 34 |
| 9 | 0x7b72f8 | 0x7b730f | 6 |
| 10 | 0x7b7310 | 0x7b7317 | 2 |
| 11 | 0x7b7318 | 0x7b7333 | 7 |
| 12 | 0x7b7334 | 0x7b734b | 6 |
| 13 | 0x7b734c | 0x7b7353 | 2 |
| 14 | 0x7b7354 | 0x7b735f | 3 |
| 15 | 0x7b7360 | 0x7b736f | 4 |
| 16 | 0x7b7370 | 0x7b7373 | 1 |
| 17 | 0x7b7374 | 0x7b737f | 3 |
| 18 | 0x7b7380 | 0x7b7387 | 2 |
| 19 | 0x7b7388 | 0x7b73b3 | 11 |
| 20 | 0x7b73b4 | 0x7b73ef | 15 |
| 21 | 0x7b73f0 | 0x7b73f7 | 2 |
| 22 | 0x7b73f8 | 0x7b73fb | 1 |
| 23 | 0x7b73fc | 0x7b7407 | 3 |
| 24 | 0x7b7408 | 0x7b7417 | 4 |
| 25 | 0x7b7418 | 0x7b741f | 2 |
| 26 | 0x7b7420 | 0x7b7427 | 2 |
| 27 | 0x7b7428 | 0x7b7447 | 8 |
| 28 | 0x7b7448 | 0x7b746f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 10 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeader | WaterCreature_c * |
| parameter | pos | CVector * |
| parameter | waterDepth | float |
| parameter | waterLevel | float |
| parameter | this | WaterCreature_c * |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000a38, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ac0, 8) |
| global_write | addr: (unique, 0x10000ad8, 8) |
| global_write | addr: (unique, 0x10000a40, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Update_caller["Update"]
    Update_caller --> Init
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    Init -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    Init -->|"call"| CObject_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    atan2f_callee["atan2f"]
    Init -->|"call"| atan2f_callee
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Init -->|"call"| SetRotateZOnly_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Init -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Init -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Init -->|"call"| UpdateRwFrame_callee
    Add_callee["Add"]
    Init -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7184` | No | Yes | rand |
| `operator_new` | `CObject` | `0x31d390` | `0x7b71bc` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x7b71cc` | No | Yes | CObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b7204` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7270` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7290` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b72a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b72b0` | No | Yes | rand |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7b7368` | No | Yes | atan2f |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7388` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b73b4` | No | Yes | rand |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x7b73f0` | No | Yes | SetRotateZOnly |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7b7418` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7b7424` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x7b742c` | No | Yes | UpdateRwFrame |
| `Add` | `CWorld` | `0x32b1e0` | `0x7b7434` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d08` | — | — | INDIRECTION | No | Yes |
| `0x907e88` | — | — | DATA | No | Yes |
| `0x7b8380` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | WaterCreature_c::Init | WaterCreature_c | WRITE | Yes | Yes |

## Class Context: `WaterCreature_c`

```mermaid
classDiagram
    class WaterCreature_c {
        ListItem_c super_ListItem_c
        CObject * m_pObject
        uint8 m_id
        bool8 m_delete
        int8 m_speedBurstMult
        WaterCreature_c()
        ~WaterCreature_c()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

