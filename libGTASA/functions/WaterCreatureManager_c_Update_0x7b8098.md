# Function: `Update`

> **Qualified Name:** `WaterCreatureManager_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b8098` |
| **Signature** | `void Update(WaterCreatureManager_c * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 250 |
| **Body Range** | `0x7b8098` .. `0x7b847f` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:512
DWARF DIE: 11dd49f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(WaterCreatureManager_c * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b8098
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: void Update(WaterCreatureManager_c * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: GetWaterDepth @ 0x31af70 | CWaterLevel
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * CALLEE: Init @ 0x7b70e0 | WaterCreature_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Update @ 0x7b74e8 | WaterCreature_c
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x10000542, 8) | (global)
 * TYPE: float | float
 * TYPE: WaterCreature_c * | WaterCreature_c
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: List_c * | List_c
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterCreatures.cpp:512
   DWARF DIE: 11dd49f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(WaterCreatureManager_c * this, float deltaTime) */

void __thiscall WaterCreatureManager_c::Update(WaterCreatureManager_c *this,float deltaTime)

{
  ListItem_c **ppLVar1;
  List_c *this_00;
  CSimpleTransform *pCVar2;
  byte bVar3;
  byte bVar4;
  uint32 uVar5;
  bool bVar6;
  bool8 bVar7;
  int32 iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  CPlayerPed *pCVar12;
  WaterCreature_c *pWVar13;
  WaterCreature_c *pWVar14;
  ListItem_c *pLVar15;
  ListItem_c *pLVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float local_88;
  float local_84;
  CVector local_80;
  
                    /* Unresolved local var: WaterCreature_c * pCreature@[???] */
  pCVar12 = FindPlayerPed(0);
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 currTime@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((0x32 < ((pCVar12->super_CPed).m_pPlayerData)->m_waterCoverPerc) &&
     (1000 < (int)(CTimer::m_snTimeInMilliseconds - this->m_lastUpdateTime))) {
    this_00 = &this->m_waterCreaturePool;
    iVar8 = List_c::GetNumItems(this_00);
    if (0 < iVar8) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CVector creaturePos@[???] */
      this->m_lastUpdateTime = uVar5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar9 = rand();
      local_80.super_RwV3d.x = (float)iVar9 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar9 = rand();
      local_80.super_RwV3d.y = (float)iVar9 * 4.656613e-10 * 2.0 + -1.0;
      local_80.super_RwV3d.z = 0.0;
      CVector::Normalise(&local_80);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar9 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar18 = (float)iVar9 * 4.656613e-10 * 15.0 + 25.0;
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_80.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + fVar18 * local_80.super_RwV3d.x
      ;
      local_80.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + fVar18 * local_80.super_RwV3d.y
      ;
      local_80.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + fVar18 * local_80.super_RwV3d.z
      ;
      bVar6 = CCamera::IsSphereVisible(&TheCamera,&local_80,3.0);
                    /* Begin: lexical_block_1_1_5
                       Unresolved local var: float waterZ@[???]
                       Unresolved local var: float waterDepth@[???] */
      if (((!bVar6) &&
          (bVar6 = CWaterLevel::GetWaterDepth(&local_80,&local_84,&local_88,(float *)0x0), bVar6))
         && (4.5 < local_84)) {
                    /* Begin: lexical_block_1_1_5_0
                       Unresolved local var: int32 id@[???]
                       Begin: inline int32 GetRandomWaterCreatureId(WaterCreatureManager_c * this)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar10 = rand();
        iVar9 = (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 100.0);
        if (iVar9 < 0x50) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar10 = rand();
          uVar10 = (uint)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 3.0);
        }
        else if (iVar9 < 0x5a) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar10 = rand();
          fVar18 = (float)(uVar10 & 0xffff) * 1.5258789e-05;
          uVar10 = (int)(fVar18 + fVar18) + 3;
        }
        else {
          uVar10 = 5;
          if (0x60 < iVar9) {
            uVar10 = 6;
          }
        }
                    /* Begin: inline bool8 CanAddWaterCreatureAtPos(WaterCreatureManager_c * this,
                       int32 id, CVector pos)
                       Unresolved local var: WaterCreature_c * pCreature@[???]
                       Unresolved local var: WaterCreatureInfo_t creatureInfo@[???] */
        pLVar15 = (this->m_waterCreatureList).m_head;
        if (pLVar15 != (ListItem_c *)0x0) {
          do {
                    /* Begin: lexical_block_1_1_5_0_1_1
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
            ppLVar1 = &pLVar15->m_next;
            if ((uVar10 == *(byte *)&pLVar15[1].m_next) && (pLVar15[2].m_next == (ListItem_c *)0x0))
            {
                    /* Begin: lexical_block_1_1_5_0_1_1_0
                       Unresolved local var: float distSqr@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pLVar16 = pLVar15[1].m_prev[1].m_next;
              pLVar15 = (ListItem_c *)&(pLVar15[1].m_prev)->m_next;
              if (pLVar16 != (ListItem_c *)0x0) {
                pLVar15 = pLVar16 + 3;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar18 = local_80.super_RwV3d.x - SUB84(pLVar15->m_prev,0);
              fVar19 = local_80.super_RwV3d.y - (float)((ulong)pLVar15->m_prev >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if (fVar18 * fVar18 + fVar19 * fVar19 + 0.0 <
                  ms_waterCreatureInfos[(int)uVar10].minSpacing *
                  ms_waterCreatureInfos[(int)uVar10].minSpacing) goto LAB_007b83c0;
            }
            pLVar15 = *ppLVar1;
          } while (*ppLVar1 != (ListItem_c *)0x0);
        }
                    /* Begin: lexical_block_1_1_5_0_2
                       Unresolved local var: int32 randNumToCreate@[???]
                       Unresolved local var: int32 numToCreate@[???]
                       Unresolved local var: WaterCreature_c * pLeader@[???]
                       Unresolved local var: WaterCreatureInfo_t creatureInfo@[???] */
        bVar3 = ms_waterCreatureInfos[(int)uVar10].minNum;
        bVar4 = ms_waterCreatureInfos[(int)uVar10].maxNum;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar11 = rand();
        iVar9 = (int)((float)(uVar11 & 0xffff) * 1.5258789e-05 *
                     (float)(int)((uint)bVar4 - (uint)bVar3)) + (uint)bVar3;
        iVar8 = List_c::GetNumItems(this_00);
        if (iVar8 < iVar9) {
          iVar9 = List_c::GetNumItems(this_00);
        }
                    /* Begin: lexical_block_1_1_5_0_2_1
                       Unresolved local var: int32 i@[???] */
        if (0 < iVar9) {
          iVar17 = 0;
          pWVar14 = (WaterCreature_c *)0x0;
          do {
                    /* Begin: lexical_block_1_1_5_0_2_1_0 - Disjoint
                       Unresolved local var: WaterCreature_c * pCreature@[???] */
            pWVar13 = (WaterCreature_c *)List_c::RemoveHead(this_00);
            bVar7 = WaterCreature_c::Init(pWVar13,uVar10,&local_80,pWVar14,local_88,local_84);
            if (bVar7 == '\0') {
              List_c::AddItem(this_00,(ListItem_c *)pWVar13);
              iVar9 = iVar17;
            }
            else {
              List_c::AddItem(&this->m_waterCreatureList,(ListItem_c *)pWVar13);
            }
            iVar17 = iVar17 + 1;
            if (pWVar14 != (WaterCreature_c *)0x0) {
              pWVar13 = pWVar14;
            }
            pWVar14 = pWVar13;
          } while (iVar17 < iVar9);
        }
      }
    }
  }
LAB_007b83c0:
  pWVar14 = (WaterCreature_c *)(this->m_waterCreatureList).m_head;
  if (pWVar14 != (WaterCreature_c *)0x0) {
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
      pWVar13 = (WaterCreature_c *)(pWVar14->super_ListItem_c).m_next;
      WaterCreature_c::Update(pWVar14,deltaTime);
      pWVar14 = pWVar13;
    } while (pWVar13 != (WaterCreature_c *)0x0);
    pLVar15 = (this->m_waterCreatureList).m_head;
    while (pLVar16 = pLVar15, pLVar16 != (ListItem_c *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
      pLVar15 = pLVar16->m_next;
      if (*(char *)((long)&pLVar16[1].m_next + 1) != '\0') {
                    /* Begin: inline void Exit(WaterCreature_c * this) */
        List_c::RemoveItem(&g_waterCreatureMan.m_waterCreatureList,pLVar16);
        List_c::AddItem(&g_waterCreatureMan.m_waterCreaturePool,pLVar16);
        CWorld::Remove((CEntity *)pLVar16[1].m_prev);
        if (pLVar16[1].m_prev != (ListItem_c *)0x0) {
          (*(code *)(pLVar16[1].m_prev)->m_prev->m_next)();
        }
        pLVar16[1].m_prev = (ListItem_c *)0x0;
        CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b80c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7b80c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7b80c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7b80c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7b80c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7b80c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7b80c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7b80c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7b80c8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7b80c8` | **COPY** | `(unique, 0x10000442, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x7b80cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7b80cc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b80cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b80d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x7b80d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xaa, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b80d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x32, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 16 | `0x7b80d8` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b80e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7b80e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2430, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b80ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 20 | `0x7b80f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3e8, 4), (unique, 0x100004ce, 4)` | Signed integer less-than (<) |
| 21 | `0x7b80f4` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b80f4` | **CAST** | `(unique, 0x100004ce, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 23 | `0x7b80fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b8104` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 25 | `0x7b8104` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7b8104` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7b8104` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7b8104` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7b8104` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7b8104` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7b8104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7b8104` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7b810c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 34 | `0x7b810c` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000442, 4)` | Store value to memory address |
| 36 | `0x7b8110` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7b8110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b8110` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b8110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2430, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b8114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x7b8114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b8114` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7b8114` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7b8114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7b8114` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7b8120` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 47 | `0x7b812c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 48 | `0x7b8130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 49 | `0x7b8130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 50 | `0x7b8138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 51 | `0x7b8138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7b8138` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7b8138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7b8138` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7b8138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7b8138` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7b813c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 58 | `0x7b8140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 59 | `0x7b8144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 60 | `0x7b8144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 61 | `0x7b8148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b8150` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7b8154` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x7b8154` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b8154` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b8154` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7b8154` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7b8154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7b8154` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b8154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7b8154` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7b8158` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 73 | `0x7b8158` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7b8158` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7b8158` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7b8158` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7b8158` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7b8158` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7b8158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7b8158` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b815c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 82 | `0x7b8168` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 83 | `0x7b8174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 84 | `0x7b8174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41c80000, 4)` | Floating-point addition |
| 85 | `0x7b8184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b8188` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 87 | `0x7b8190` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b8190` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b8190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b8198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b819c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7b81a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7b81a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000466, 8), (unique, 0x1000046e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7b81a0` | **COPY** | `(unique, 0x10000466, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x7b81a0` | **COPY** | `(unique, 0x1000046e, 8)` | `(unique, 0x100004d2, 8)` | Direct copy/assignment of a value |
| 96 | `0x7b81a0` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x7b81a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 98 | `0x7b81a4` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b81a4` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b81a4` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7b81a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 102 | `0x7b81a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7b81b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x7b81b0` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b81b0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b81b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b81b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 108 | `0x7b81b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x7b81bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x7b81bc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b81bc` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7b81bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7b81c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 114 | `0x7b81cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000017f, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 115 | `0x7b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b81cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b81cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7b81cc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b81cc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7b81d0` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7b81d0` | **BOOL_NEGATE** | `(unique, 0x1000013c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 126 | `0x7b81d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7b81d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7b81dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7b81e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af70, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 130 | `0x7b81e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b81e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b81e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b81e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b81e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b81e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b81e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7b81e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b81e8` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7b81f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40900000, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point less-than |
| 140 | `0x7b81f8` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7b81fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 142 | `0x7b81fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7b81fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7b81fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7b81fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7b81fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7b81fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7b81fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7b81fc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7b8210` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 151 | `0x7b8214` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 152 | `0x7b8218` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 153 | `0x7b821c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 154 | `0x7b8220` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 155 | `0x7b8228` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x50, 4)` | Signed integer less-than (<) |
| 156 | `0x7b8228` | **CBRANCH** | `` | `(ram, 0x7b8248, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7b822c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 158 | `0x7b822c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7b822c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7b822c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7b822c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7b822c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7b822c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7b822c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7b822c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7b8230` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 167 | `0x7b8234` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 168 | `0x7b8238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 169 | `0x7b823c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 170 | `0x7b8240` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 171 | `0x7b8244` | **BRANCH** | `` | `(ram, 0x7b827c, 1)` | Unconditional jump to target address |
| 172 | `0x7b824c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x5a, 4)` | Signed integer less-than (<) |
| 173 | `0x7b824c` | **CBRANCH** | `` | `(ram, 0x7b8270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7b8250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 175 | `0x7b8250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7b8250` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b8250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b8250` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b8250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7b8250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b8250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7b8250` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7b8254` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 184 | `0x7b8258` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 185 | `0x7b825c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 186 | `0x7b8260` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 187 | `0x7b8264` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 188 | `0x7b8268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 189 | `0x7b826c` | **BRANCH** | `` | `(ram, 0x7b827c, 1)` | Unconditional jump to target address |
| 190 | `0x7b8278` | **INT_SLESS** | `(unique, 0x5400, 1)` | `(const, 0x60, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 191 | `0x7b8278` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7b8278` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 193 | `0x7b8278` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 194 | `0x7b827c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7b827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7b827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7b827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7b827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7b827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7b827c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7b827c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7b827c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7b8280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 204 | `0x7b8280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b8280` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7b8288` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100004f6, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x7b8288` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100004fa, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x7b8288` | **CAST** | `(unique, 0x100004f6, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 209 | `0x7b8288` | **CAST** | `(unique, 0x100004fa, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 210 | `0x7b828c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x7b828c` | **CBRANCH** | `` | `(ram, 0x7b82fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7b8294` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100004da, 4)` | Sign-extend integer to a larger bit-width |
| 213 | `0x7b8294` | **CAST** | `(unique, 0x100004da, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 214 | `0x7b8298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x7b8298` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7b8298` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000016f, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x7b8298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7b82a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 219 | `0x7b82a4` | **COPY** | `(unique, 0x10000486, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 220 | `0x7b82a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000486, 8), (unique, 0x1000048e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7b82ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004de, 8)` | Load value from memory address |
| 222 | `0x7b82ac` | **PTRADD** | `(unique, 0x10000382, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7b82ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7b82ac` | **CAST** | `(unique, 0x100004de, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 225 | `0x7b82b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x7b82b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7b82b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 228 | `0x7b82b4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x7b82b8` | **CBRANCH** | `` | `(ram, 0x7b82f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b82bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x7b82bc` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7b82bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b82c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 234 | `0x7b82c0` | **CBRANCH** | `` | `(ram, 0x7b82f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7b82c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 236 | `0x7b82c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7b82c4` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7b82c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x7b82c8` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x7b82c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7b82cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7b82d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7b82d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x7b82d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7b82d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000456, 8), (unique, 0x1000045e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7b82d8` | **COPY** | `(unique, 0x10000456, 8)` | `(unique, 0x100004e6, 8)` | Direct copy/assignment of a value |
| 247 | `0x7b82d8` | **COPY** | `(unique, 0x1000045e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 248 | `0x7b82d8` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x7b82dc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 250 | `0x7b82dc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b82e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 252 | `0x7b82e0` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 253 | `0x7b82e0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7b82e0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000043a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7b82e0` | **INT_RIGHT** | `(unique, 0x1000043a, 8)` | `(unique, 0x100004ee, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x7b82e0` | **CAST** | `(unique, 0x100004ee, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 257 | `0x7b82e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 258 | `0x7b82e4` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 259 | `0x7b82e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 260 | `0x7b82ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 261 | `0x7b82f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 262 | `0x7b82f4` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7b82f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x7b82f8` | **CBRANCH** | `` | `(ram, 0x7b82a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7b82f8` | **COPY** | `(unique, 0x1000048e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 266 | `0x7b8304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x7b8304` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7b8304` | **PTRADD** | `(unique, 0x10000307, 8)` | `(unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7b8304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7b8308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x7b8308` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7b8308` | **PTRADD** | `(unique, 0x10000317, 8)` | `(unique, 0x1000015f, 8), (register, 0x40a8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7b8308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000317, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7b830c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 275 | `0x7b830c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b830c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7b830c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7b830c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7b830c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7b830c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b830c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b830c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7b8310` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 284 | `0x7b8314` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b8, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 285 | `0x7b8314` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x7b8314` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x7b8318` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 288 | `0x7b831c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 289 | `0x7b8320` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100004fe, 4)` | P-code operation |
| 290 | `0x7b8320` | **CAST** | `(unique, 0x100004fe, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 291 | `0x7b8324` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 292 | `0x7b8328` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 293 | `0x7b8330` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40b0, 4)` | Integer addition |
| 294 | `0x7b8334` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 295 | `0x7b8334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7b8334` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7b8334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7b8334` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7b8334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7b8334` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7b8334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7b8334` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7b833c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 304 | `0x7b833c` | **CBRANCH** | `` | `(ram, 0x7b834c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7b8344` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 306 | `0x7b8344` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7b8344` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7b8344` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7b8344` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7b8344` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7b8344` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7b8344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7b8344` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7b834c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7b834c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7b834c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7b834c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7b834c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7b834c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7b834c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7b834c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7b834c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7b8350` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 324 | `0x7b8350` | **CBRANCH** | `` | `(ram, 0x7b83c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x7b8358` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 326 | `0x7b835c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 327 | `0x7b8360` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7b8360` | **COPY** | `(unique, 0x10000496, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 329 | `0x7b8364` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000496, 8), (unique, 0x1000049e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7b8364` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7b8364` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7b8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7b8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7b8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7b8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7b8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7b8364` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7b8364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7b8364` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7b8368` | **CALL** | `(unique, 0x10000502, 8)` | `(ram, 0x31fa60, 8), (unique, 0x24100, 8)` | Direct function call |
| 341 | `0x7b8368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7b8368` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7b8368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7b8368` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7b8368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b8368` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7b8368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7b8368` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7b8368` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 350 | `0x7b8370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7b8380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b70e0, 8), (register, 0x4000, 8), (register, 0x4050, 4), (un...` | Direct function call |
| 352 | `0x7b8380` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7b8380` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7b8380` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7b8380` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7b8380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7b8380` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7b8380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7b8380` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b8388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 361 | `0x7b8388` | **CBRANCH** | `` | `(ram, 0x7b839c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x7b8394` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000512, 8)` | Direct function call |
| 363 | `0x7b8394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7b8394` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7b8394` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7b8394` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7b8394` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7b8394` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7b8394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7b8394` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7b8394` | **CAST** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 372 | `0x7b8398` | **BRANCH** | `` | `(ram, 0x7b83ac, 1)` | Unconditional jump to target address |
| 373 | `0x7b8398` | **COPY** | `(unique, 0x100004a6, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 374 | `0x7b83a4` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x1000050a, 8)` | Direct function call |
| 375 | `0x7b83a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7b83a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7b83a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7b83a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b83a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7b83a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7b83a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7b83a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7b83a4` | **CAST** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 384 | `0x7b83a8` | **COPY** | `(unique, 0x100004aa, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 385 | `0x7b83ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x7b83ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100004a6, 4), (unique, 0x100004aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7b83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7b83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7b83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7b83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7b83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7b83ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7b83ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7b83ac` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7b83b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 396 | `0x7b83b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x7b83b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000446, 8), (unique, 0x1000044e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7b83b4` | **COPY** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 399 | `0x7b83b4` | **COPY** | `(unique, 0x1000044e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 400 | `0x7b83bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 401 | `0x7b83bc` | **CBRANCH** | `` | `(ram, 0x7b8364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7b83bc` | **COPY** | `(unique, 0x1000049e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 403 | `0x7b83c0` | **LOAD** | `(unique, 0x1000051a, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 404 | `0x7b83c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7b83c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7b83c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7b83c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7b83c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7b83c0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7b83c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7b83c0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7b83c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000051a, 8)` | Type cast without changing bit representation |
| 413 | `0x7b83c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 414 | `0x7b83c4` | **CBRANCH** | `` | `(ram, 0x7b845c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 415 | `0x7b83c4` | **COPY** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 416 | `0x7b83c8` | **LOAD** | `(unique, 0x10000522, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x7b83c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000476, 8), (unique, 0x1000047e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7b83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7b83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7b83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7b83c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7b83c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7b83c8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7b83c8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7b83c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7b83c8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 427 | `0x7b83d0` | **CALL** | `` | `(ram, 0x7b74e8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 428 | `0x7b83d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7b83d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7b83d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7b83d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7b83d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7b83d0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7b83d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 435 | `0x7b83d8` | **CBRANCH** | `` | `(ram, 0x7b83c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 436 | `0x7b83d8` | **COPY** | `(unique, 0x1000047e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 437 | `0x7b83dc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 438 | `0x7b83dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7b83dc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7b83e0` | **INT_NOTEQUAL** | `(unique, 0x1000032f, 1)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 441 | `0x7b83e0` | **CBRANCH** | `` | `(ram, 0x7b845c, 1), (unique, 0x1000032f, 1)` | Conditional branch based on boolean condition |
| 442 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004be...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x10000330, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000330, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x10000334, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000334, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000338, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x1000033c, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x1000033c, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000344, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7b83e0` | **MULTIEQUAL** | `(unique, 0x10000348, 2)` | `(ram, 0xd32714, 2), (unique, 0x10000348, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7b83e0` | **COPY** | `(unique, 0x100004ae, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 450 | `0x7b83e0` | **COPY** | `(unique, 0x10000327, 8)` | `(unique, 0x100004c6, 8)` | Direct copy/assignment of a value |
| 451 | `0x7b8404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x7b8404` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x7b8404` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7b8404` | **INT_ADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x1, 8)` | Integer addition |
| 455 | `0x7b8404` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 456 | `0x7b8404` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 457 | `0x7b8408` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x7b8408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7b840c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 460 | `0x7b840c` | **CBRANCH** | `` | `(ram, 0x7b8454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 461 | `0x7b840c` | **COPY** | `(unique, 0x100004b6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 462 | `0x7b8418` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x100001a7, 8), (unique, 0x10000327, 8)` | Direct function call |
| 463 | `0x7b8418` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000330, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7b8418` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000334, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7b8418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000338, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7b8418` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000033c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7b8418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000344, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7b8418` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x10000348, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7b8418` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7b8418` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7b8424` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x10000197, 8), (unique, 0x10000327, 8)` | Direct function call |
| 472 | `0x7b8424` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7b8424` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7b8424` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7b8424` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7b8424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7b8424` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7b8424` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7b8424` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7b8428` | **LOAD** | `(unique, 0x1000053a, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 481 | `0x7b8428` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x7b8428` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7b8428` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 484 | `0x7b842c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 485 | `0x7b842c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7b842c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7b842c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7b842c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7b842c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7b842c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7b8430` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 492 | `0x7b8430` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x7b8430` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7b8434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 495 | `0x7b8434` | **CBRANCH** | `` | `(ram, 0x7b8444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7b8438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 497 | `0x7b8438` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7b843c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x7b843c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7b8440` | **CALLIND** | `` | `(unique, 0x10000542, 8)` | Indirect (virtual/computed) function call |
| 501 | `0x7b8440` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7b8440` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7b8440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7b8440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7b8440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7b8440` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7b8440` | **CAST** | `(unique, 0x10000542, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 508 | `0x7b8444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0x0, 8)` | Store value to memory address |
| 509 | `0x7b8444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7b8444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7b8444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7b8444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7b8444` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7b8444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7b8444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7b8444` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7b8444` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7b8444` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x7b8444` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7b844c` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 521 | `0x7b8450` | **COPY** | `(unique, 0x100004be, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 522 | `0x7b845c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x1000033c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7b845c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7b845c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x10000348, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7b847c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 526 | `0x7b847c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 527 | `0x7b847c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 528 | `0x7b847c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x5064, 4) | ? | — | 539 | 544 | 5 |
| fVar18 | (register, 0x5000, 4) | ? | — | 216 | 290 | 74 |
| fVar18 | (register, 0x5000, 4) | ? | — | 900 | 905 | 5 |
| fVar18 | (register, 0x5060, 4) | ? | — | 538 | 543 | 5 |
| pWVar13 | (unique, 0x3b500, 8) | ? | — | 1140 | 4386 | 3246 |
| pWVar13 | (unique, 0x10000446, 8) | ? | — | 1140 | 4375 | 3235 |
| pWVar13 | (unique, 0x1000044e, 8) | ? | — | 1140 | 4376 | 3236 |
| pWVar13 | (register, 0x4000, 8) | ? | — | 687 | 4404 | 3717 |
| pWVar13 | (register, 0x40a0, 8) | ? | — | 741 | 4406 | 3665 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 53 | 4286 | 4233 |
| uVar11 | (register, 0x4000, 4) | ? | — | 586 | 587 | 1 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 915 | 3450 | 2535 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 935 | 3450 | 2515 |
| uVar10 | (register, 0x4000, 4) | ? | — | 373 | 388 | 15 |
| uVar10 | (register, 0x4000, 4) | ? | — | 892 | 893 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 422 | 423 | 1 |
| uVar10 | (register, 0x4040, 4) | ? | — | 1737 | 3450 | 1713 |
| uVar10 | (register, 0x4050, 4) | ? | — | 490 | 4400 | 3910 |
| uVar10 | (register, 0x4050, 4) | ? | — | 440 | 3450 | 3010 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 710 | 3505 | 2795 |
| iVar17 | (register, 0x40d0, 4) | ? | — | 710 | 4388 | 3678 |
| iVar17 | (register, 0x40d0, 4) | ? | — | 3504 | 3505 | 1 |
| pLVar16 | (unique, 0x10000327, 8) | ? | — | 745 | 4392 | 3647 |
| pLVar16 | (register, 0x4058, 8) | ? | — | 504 | 4365 | 3861 |
| pLVar15 | (unique, 0x3b500, 8) | ? | — | 1143 | 4366 | 3223 |
| pLVar15 | (unique, 0x10000456, 8) | ? | — | 1143 | 4377 | 3234 |
| pLVar15 | (unique, 0x1000045e, 8) | ? | — | 1143 | 4378 | 3235 |
| pLVar15 | (unique, 0x10000486, 8) | ? | — | 1813 | 4383 | 2570 |
| pLVar15 | (unique, 0x1000048e, 8) | ? | — | 1813 | 4384 | 2571 |
| pLVar15 | (unique, 0x100004ae, 8) | ? | — | 4333 | 4389 | 56 |
| pLVar15 | (unique, 0x100004b6, 8) | ? | — | 4333 | 4390 | 57 |
| pLVar15 | (unique, 0x100004be, 8) | ? | — | 4333 | 4391 | 58 |
| pLVar15 | (unique, 0x100004c6, 8) | ? | — | 4333 | 4392 | 59 |
| pLVar15 | (register, 0x4048, 8) | ? | — | 1813 | 4353 | 2540 |
| pLVar15 | (register, 0x4048, 8) | ? | — | 445 | 4383 | 3938 |
| pLVar15 | (register, 0x40b8, 8) | ? | — | 773 | 4391 | 3618 |
| deltaTime | (register, 0x5000, 4) | ? | — | 739 | 739 | 0 |
| pWVar14 | (unique, 0x10000476, 8) | ? | — | 1606 | 4381 | 2775 |
| pWVar14 | (unique, 0x1000047e, 8) | ? | — | 1606 | 4382 | 2776 |
| pWVar14 | (unique, 0x10000496, 8) | ? | — | 1969 | 4385 | 2416 |
| pWVar14 | (unique, 0x1000049e, 8) | ? | — | 1969 | 4386 | 2417 |
| pWVar14 | (register, 0x4000, 8) | ? | — | 739 | 4311 | 3572 |
| pWVar14 | (register, 0x4000, 8) | ? | — | 731 | 4405 | 3674 |
| pWVar14 | (register, 0x40b8, 8) | ? | — | 687 | 4376 | 3689 |
| uVar5 | (unique, 0x10000442, 4) | ? | — | 118 | 4374 | 4256 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 583 | 1967 | 1384 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 580 | 1951 | 1371 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1147 | 4346 | 3199 |
| pCVar2 | (unique, 0x10000466, 8) | ? | — | 1147 | 4379 | 3232 |
| pCVar2 | (unique, 0x1000046e, 8) | ? | — | 1147 | 4380 | 3233 |
| this | (register, 0x4000, 8) | ? | — | 4289 | 4313 | 24 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 617 | 3492 | 2875 |
| iVar9 | (unique, 0x100004a6, 4) | ? | — | 3494 | 4387 | 893 |
| iVar9 | (unique, 0x100004aa, 4) | ? | — | 3494 | 4388 | 894 |
| iVar9 | (register, 0x4000, 4) | ? | — | 120 | 128 | 8 |
| iVar9 | (register, 0x4000, 4) | ? | — | 153 | 154 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 181 | 182 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 636 | 3492 | 2856 |
| iVar9 | (register, 0x4040, 4) | ? | — | 405 | 931 | 526 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3493 | 4387 | 894 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 648 | 3493 | 2845 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 727 | 3494 | 2767 |
| iVar8 | (register, 0x4000, 4) | ? | — | 104 | 115 | 11 |
| iVar8 | (register, 0x4000, 4) | ? | — | 622 | 632 | 10 |
| bVar7 | (register, 0x4000, 1) | ? | — | 687 | 690 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 311 | 4147 | 3836 |
| bVar6 | (register, 0x4000, 1) | ? | — | 340 | 345 | 5 |
| this_00 | (unique, 0x24100, 8) | ? | — | 104 | 4290 | 4186 |
| ppLVar1 | (unique, 0xc200, 8) | ? | — | 485 | 4350 | 3865 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3548 | 3548 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3548 | 3549 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3549 | 3550 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3550 | 3551 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3551 | 3552 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3552 | 3553 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3553 | 3554 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3554 | 3555 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 370 | 3556 | 3186 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3556 | 3575 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3558 | 3575 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3557 | 3575 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3559 | 3575 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3559 | 3560 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3560 | 3574 | 14 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3561 | 3574 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3573 | 3574 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3562 | 3573 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 687 | 3563 | 2876 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3563 | 3565 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3565 | 3571 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3564 | 3571 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3571 | 3573 | 2 |
| local_80 | (unique, 0x10000330, 4) | ? | — | 3601 | 4335 | 734 |
| local_80 | (register, 0x5000, 4) | ? | — | 149 | 3585 | 3436 |
| local_80 | (register, 0x5040, 4) | ? | — | 281 | 3588 | 3307 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3582 | 3582 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3582 | 3606 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3583 | 3606 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3585 | 3586 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3586 | 3587 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 280 | 3587 | 3307 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3588 | 3606 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3589 | 3606 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3590 | 3609 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3592 | 3609 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3591 | 3609 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 538 | 3609 | 3071 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3593 | 3594 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3594 | 3608 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3595 | 3608 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3606 | 3608 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3596 | 3607 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3596 | 3597 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3597 | 3599 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3599 | 3605 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3598 | 3605 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3605 | 3607 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3606 | 3614 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3600 | 3614 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3600 | 4335 | 735 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3601 | 3602 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3602 | 3603 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3603 | 3610 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3604 | 3610 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3610 | 4335 | 725 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3515 | 3515 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3515 | 3516 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3516 | 3517 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3517 | 3518 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3518 | 3519 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3519 | 3520 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3520 | 3521 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3521 | 3522 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3522 | 3523 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3523 | 3542 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3525 | 3542 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3524 | 3542 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3526 | 3542 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3526 | 3527 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3527 | 3541 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3528 | 3541 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3540 | 3541 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3529 | 3540 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 687 | 3530 | 2843 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3530 | 3532 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3532 | 3538 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3531 | 3538 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3538 | 3540 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pWVar13 | (unique, 0x3b500, 8) | 0x7b83b4 | COPY@0x7b83bc |
| uVar10 | (register, 0x4050, 4) | 0x7b827c | CAST@0x7b8294, INT_EQUAL@0x7b82b4, CAST@0x7b8288, CAST@0x7b8288, CALL@0x7b8380 |
| iVar17 | (register, 0x40d0, 4) | 0x7b8364 | COPY@0x7b83a8, INT_ADD@0x7b83b0 |
| pLVar15 | (unique, 0x3b500, 8) | 0x7b82d8 | PTRSUB@0x7b82dc |
| pLVar15 | (unique, 0x100004c6, 8) | 0x7b83e0 | COPY@0x7b83e0 |
| pLVar15 | (register, 0x4048, 8) | 0x7b82a8 | PTRADD@0x7b82ac, PTRSUB@0x7b82b0, PTRADD@0x7b82bc, PTRADD@0x7b82c4 |
| pWVar14 | (register, 0x4000, 8) | 0x7b83c8 | PTRSUB@0x7b83c8, CALL@0x7b83d0 |
| pWVar14 | (register, 0x40b8, 8) | 0x7b8364 | CALL@0x7b8380, INT_NOTEQUAL@0x7b83ac, COPY@0x7b83b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7b81a0 | PTRSUB@0x7b81a4, PTRSUB@0x7b81b0, PTRSUB@0x7b81bc |
| iVar9 | (register, 0x40b0, 4) | 0x7b8364 | COPY@0x7b8398 |
| iVar9 | (register, 0x40b0, 4) | 0x7b834c | INT_SLESS@0x7b8350, MULTIEQUAL@0x7b8364 |
| iVar9 | (register, 0x40b0, 4) | 0x7b83ac | MULTIEQUAL@0x7b8364, INT_SLESS@0x7b83bc |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x7b827c | INDIRECT@0x7b830c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x7b834c | MULTIEQUAL@0x7b8364 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x7b8364 | INDIRECT@0x7b8368 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x7b83ac | MULTIEQUAL@0x7b8364 |
| local_80 | (unique, 0x10000330, 4) | 0x7b83e0 | MULTIEQUAL@0x7b83e0, INDIRECT@0x7b8418 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b827c | FLOAT_SUB@0x7b82e0, INDIRECT@0x7b830c, MULTIEQUAL@0x7b83c0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b834c | MULTIEQUAL@0x7b8364, MULTIEQUAL@0x7b83c0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b8364 | INDIRECT@0x7b8368 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b83ac | MULTIEQUAL@0x7b8364, MULTIEQUAL@0x7b83c0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b83c0 | MULTIEQUAL@0x7b83c8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b83c8 | INDIRECT@0x7b83d0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b8444 | MULTIEQUAL@0x7b83e0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7b827c | INDIRECT@0x7b830c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7b834c | MULTIEQUAL@0x7b8364 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7b8364 | INDIRECT@0x7b8368 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7b83ac | MULTIEQUAL@0x7b8364 |

### SSA Def-Use Graph

Nodes: 148 | Edges: 370

## Decompiler AST

Nodes: 1100 | Edges: 1099

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b8098 | — |
| block_1 | BlockNode | B1 | 0x7b80dc | — |
| block_2 | BlockNode | B2 | 0x7b80f8 | — |
| block_3 | BlockNode | B3 | 0x7b8110 | — |
| block_4 | BlockNode | B4 | 0x7b81a0 | — |
| block_5 | BlockNode | B5 | 0x7b81a0 | — |
| block_6 | BlockNode | B6 | 0x7b81d4 | — |
| block_7 | BlockNode | B7 | 0x7b81ec | — |
| block_8 | BlockNode | B8 | 0x7b81fc | — |
| block_9 | BlockNode | B9 | 0x7b8248 | — |
| block_10 | BlockNode | B10 | 0x7b8270 | — |
| block_11 | BlockNode | B11 | 0x7b8278 | — |
| block_12 | BlockNode | B12 | 0x7b8250 | — |
| block_13 | BlockNode | B13 | 0x7b822c | — |
| block_14 | BlockNode | B14 | 0x7b827c | — |
| block_15 | BlockNode | B15 | 0x7b8290 | — |
| block_16 | BlockNode | B16 | 0x7b82a8 | — |
| block_17 | BlockNode | B17 | 0x7b82bc | — |
| block_18 | BlockNode | B18 | 0x7b82c4 | — |
| block_19 | BlockNode | B19 | 0x7b82d8 | — |
| block_20 | BlockNode | B20 | 0x7b82d8 | — |
| block_21 | BlockNode | B21 | 0x7b82f8 | — |
| block_22 | BlockNode | B22 | 0x7b82fc | — |
| block_23 | BlockNode | B23 | 0x7b8340 | — |
| block_24 | BlockNode | B24 | 0x7b834c | — |
| block_25 | BlockNode | B25 | 0x7b8354 | — |
| block_26 | BlockNode | B26 | 0x7b8364 | — |
| block_27 | BlockNode | B27 | 0x7b839c | — |
| block_28 | BlockNode | B28 | 0x7b838c | — |
| block_29 | BlockNode | B29 | 0x7b83ac | — |
| block_30 | BlockNode | B30 | 0x7b83b4 | — |
| block_31 | BlockNode | B31 | 0x7b83b4 | — |
| block_32 | BlockNode | B32 | 0x7b83c0 | — |
| block_33 | BlockNode | B33 | 0x7b83c8 | — |
| block_34 | BlockNode | B34 | 0x7b83dc | — |
| block_35 | BlockNode | B35 | 0x7b83e0 | — |
| block_36 | BlockNode | B36 | 0x7b8404 | — |
| block_37 | BlockNode | B37 | 0x7b8410 | — |
| block_38 | BlockNode | B38 | 0x7b8438 | — |
| block_39 | BlockNode | B39 | 0x7b8444 | — |
| block_40 | BlockNode | B40 | 0x7b845c | — |
| stmt_0 | StmtNode | call | 0x7b80c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b80c8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x35, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b80c8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b80c8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b80c8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b80c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b80c8 | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b80c8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b80c8 | 8 |
| expr_17 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b80c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000442, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7b80cc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b80cc | 11 |
| expr_23 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b80cc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8), (const, 0x540, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7b80d0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b80d0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xaa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b80d4 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (const, 0x32, 1), (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7b80d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7b83c0, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7b80e8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b80e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2430, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b80ec | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b80f4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x3e8, 4), (unique, 0x100004ce, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7b80f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x7b83c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b80f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100004ce, 4) (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b80fc | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2400, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7b8104 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b8104 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x68, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b8104 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x68, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b8104 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x68, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b8104 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x68, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b8104 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b8104 | 30 |
| expr_61 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x68, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b8104 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b8104 | 32 |
| expr_65 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b810c | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7b810c | 34 |
| expr_69 | ExprNode | None (ram, 0x7b83c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | store | 0x7b8110 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000442, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b8110 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b8110 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b8110 | 38 |
| expr_77 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b8110 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2430, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7b8114 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b8114 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b8114 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b8114 | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b8114 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b8114 | 45 |
| expr_91 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b8120 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b812c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b8130 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b8130 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_100 | StmtNode | call | 0x7b8138 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b8138 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b8138 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b8138 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b8138 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x99, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b8138 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b8138 | 56 |
| expr_113 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b813c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b8140 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b8144 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b8144 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b8148 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b8150 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7b8154 | 63 |
| expr_127 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b8154 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b8154 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b8154 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b8154 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0xb3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b8154 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b8154 | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b8154 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b8154 | 71 |
| expr_143 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb3, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7b8158 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b8158 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b8158 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b8158 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b8158 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b8158 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b8158 | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b8158 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b8158 | 80 |
| expr_161 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b815c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b8168 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b8174 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b8174 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x41c80000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b8184 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b8188 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b8190 | 87 |
| expr_175 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b8190 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b8190 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b8198 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b819c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7b81a0 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b81a0 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000466, 8), (unique, 0x1000046e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b81a0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000466, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b81a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100004d2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b81a0 | 96 |
| expr_193 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7b81a4 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b81a4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b81a4 | 99 |
| expr_199 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b81a4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b81a8 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b81a8 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7b81b0 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b81b0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000362, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b81b0 | 105 |
| expr_211 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b81b0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b81b4 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b81b4 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | load | 0x7b81bc | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b81bc | 110 |
| expr_221 | ExprNode | (unique, 0x10000372, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b81bc | 111 |
| expr_223 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b81bc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b81c0 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | call | 0x7b81cc | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000017f, 8), (unique, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x7b81cc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b81cc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x137, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b81cc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5040, 4), (const, 0x137, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b81cc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x137, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b81cc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x137, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b81cc | 120 |
| expr_241 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x137, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b81cc | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b81cc | 122 |
| expr_245 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x137, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b81cc | 123 |
| expr_247 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7b81d0 | 124 |
| expr_249 | ExprNode | None (ram, 0x7b83c0, 1), (unique, 0x1000013c, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b81d0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000013c, 1) (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b81d4 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b81d8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b81dc | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_258 | StmtNode | call | 0x7b81e4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (ram, 0x31af70, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_260 | StmtNode | assignment | 0x7b81e4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b81e4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x154, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b81e4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x154, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b81e4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x154, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b81e4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b81e4 | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x154, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b81e4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x154, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b81e4 | 137 |
| expr_275 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x154, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x7b81e8 | 138 |
| expr_277 | ExprNode | None (ram, 0x7b83c0, 1), (register, 0x4000, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b81f8 | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (const, 0x40900000, 4), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x7b81f8 | 140 |
| expr_281 | ExprNode | None (ram, 0x7b83c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | call | 0x7b81fc | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b81fc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x175, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b81fc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x175, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b81fc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x175, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b81fc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x175, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b81fc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x175, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b81fc | 147 |
| expr_295 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x175, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b81fc | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b81fc | 149 |
| expr_299 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x175, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b8210 | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b8214 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b8218 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b821c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b8220 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b8228 | 155 |
| expr_311 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x50, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7b8228 | 156 |
| expr_313 | ExprNode | None (ram, 0x7b8248, 1), (unique, 0x2800, 1) | — | — |
| stmt_314 | StmtNode | call | 0x7b822c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b822c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b822c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1a6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b822c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b822c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b822c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b822c | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b822c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b822c | 165 |
| expr_331 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x1a6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b8230 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b8234 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b8238 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b823c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b8240 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7b8244 | 171 |
| expr_343 | ExprNode | None (ram, 0x7b827c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b824c | 172 |
| expr_345 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x5a, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7b824c | 173 |
| expr_347 | ExprNode | None (ram, 0x7b8270, 1), (unique, 0x2800, 1) | — | — |
| stmt_348 | StmtNode | call | 0x7b8250 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b8250 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x37c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b8250 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b8250 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x37c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b8250 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x37c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b8250 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x37c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b8250 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x37c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b8250 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b8250 | 182 |
| expr_365 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x37c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b8254 | 183 |
| expr_367 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b8258 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b825c | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b8260 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b8264 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b8268 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x7b826c | 189 |
| expr_379 | ExprNode | None (ram, 0x7b827c, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b8278 | 190 |
| expr_381 | ExprNode | (unique, 0x5400, 1) (const, 0x60, 4), (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x7b8278 | 191 |
| expr_383 | ExprNode | None (const, 0x2, 1), (unique, 0x5400, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b8278 | 192 |
| expr_385 | ExprNode | (unique, 0x34700, 4) (const, 0x6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b8278 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b827c | 194 |
| expr_389 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_390 | StmtNode | assignment | 0x7b827c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x7b827c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x7b827c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x7b827c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x7b827c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x7b827c | 200 |
| expr_401 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_402 | StmtNode | assignment | 0x7b827c | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_404 | StmtNode | assignment | 0x7b827c | 202 |
| expr_405 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)... | — | — |
| stmt_406 | StmtNode | load | 0x7b8280 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b8280 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b8280 | 205 |
| expr_411 | ExprNode | (unique, 0x10000237, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b8288 | 206 |
| expr_413 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004f6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b8288 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004fa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b8288 | 208 |
| expr_417 | ExprNode | (unique, 0x100004f6, 4) (register, 0x4050, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b8288 | 209 |
| expr_419 | ExprNode | (unique, 0x100004fa, 4) (register, 0x4050, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b828c | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x7b828c | 211 |
| expr_423 | ExprNode | None (ram, 0x7b82fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b8294 | 212 |
| expr_425 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100004da, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b8294 | 213 |
| expr_427 | ExprNode | (unique, 0x100004da, 4) (register, 0x4050, 4) | — | — |
| stmt_428 | StmtNode | load | 0x7b8298 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b8298 | 215 |
| expr_431 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b8298 | 216 |
| expr_433 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000016f, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_434 | StmtNode | assignment | 0x7b8298 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f7, 8), (const, 0x10, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b82a4 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b82a4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000486, 8) (register, 0x4048, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b82a8 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (unique, 0x10000486, 8), (unique, 0x1000048e, 8) | — | — |
| stmt_442 | StmtNode | load | 0x7b82ac | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004de, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b82ac | 222 |
| expr_445 | ExprNode | (unique, 0x10000382, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b82ac | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b82ac | 224 |
| expr_449 | ExprNode | (unique, 0x100004de, 8) (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | load | 0x7b82b0 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b82b0 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b82b4 | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b82b4 | 228 |
| expr_457 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b80c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7b80c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x35, 4) | inferred |
| 2 | 0x7b80c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | inferred |
| 3 | 0x7b80c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x35, 4) | inferred |
| 4 | 0x7b80c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x35, 4) | inferred |
| 5 | 0x7b80c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | inferred |
| 6 | 0x7b80c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x35, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x35, 4) | inferred |
| 7 | 0x7b80c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 8 | 0x7b80c8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x35, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x35, 4) | inferred |
| 9 | 0x7b80c8 | (unique, 0x10000442, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000442, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x7b80cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7b80cc | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7b80cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8), (const, 0x540, 8) | inferred |
| 13 | 0x7b80d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x7b80d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xaa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xaa, 8) | inferred |
| 15 | 0x7b80d4 | (register, 0x105, 1) = int_less((const, 0x32, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x32, 1), (unique, 0x4a100, 1) | inferred |
| 16 | 0x7b80d8 | if ((register, 0x105, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (register, 0x105, 1) | inferred |
| 17 | 0x7b80e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7b80e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2430, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2430, 8) | inferred |
| 19 | 0x7b80ec | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 20 | 0x7b80f4 | (unique, 0x2400, 1) = int_sless((const, 0x3e8, 4), (unique, 0x100004ce, 4)) | (unique, 0x2400, 1) | (const, 0x3e8, 4), (unique, 0x100004ce, 4) | inferred |
| 21 | 0x7b80f4 | if ((unique, 0x2400, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x7b80f4 | (unique, 0x100004ce, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004ce, 4) | (unique, 0x79a00, 4) | inferred |
| 23 | 0x7b80fc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2400, 8) | inferred |
| 24 | 0x7b8104 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x7b8104 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x68, 4) | inferred |
| 26 | 0x7b8104 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x68, 4) | inferred |
| 27 | 0x7b8104 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x68, 4) | inferred |
| 28 | 0x7b8104 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x68, 4) | inferred |
| 29 | 0x7b8104 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | inferred |
| 30 | 0x7b8104 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x68, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x68, 4) | inferred |
| 31 | 0x7b8104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 32 | 0x7b8104 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x68, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x68, 4) | inferred |
| 33 | 0x7b810c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x7b810c | if ((unique, 0x2400, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x7b8110 | *((unique, 0xc000, 8)) = (unique, 0x10000442, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000442, 4) | exact |
| 36 | 0x7b8110 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x76, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x76, 4) | inferred |
| 37 | 0x7b8110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 38 | 0x7b8110 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x76, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x76, 4) | inferred |
| 39 | 0x7b8110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2430, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2430, 8) | inferred |
| 40 | 0x7b8114 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x7b8114 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | inferred |
| 42 | 0x7b8114 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x78, 4) | inferred |
| 43 | 0x7b8114 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x78, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x78, 4) | inferred |
| 44 | 0x7b8114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 45 | 0x7b8114 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x78, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x78, 4) | inferred |
| 46 | 0x7b8120 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 47 | 0x7b812c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 48 | 0x7b8130 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 49 | 0x7b8130 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 50 | 0x7b8138 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 51 | 0x7b8138 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | inferred |
| 52 | 0x7b8138 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x99, 4) | inferred |
| 53 | 0x7b8138 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x99, 4) | inferred |
| 54 | 0x7b8138 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x99, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x99, 4) | inferred |
| 55 | 0x7b8138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 56 | 0x7b8138 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x99, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x99, 4) | inferred |
| 57 | 0x7b813c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 58 | 0x7b8140 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 59 | 0x7b8144 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 60 | 0x7b8144 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 61 | 0x7b8148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x7b8150 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7b8154 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x7b8154 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | inferred |
| 65 | 0x7b8154 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | inferred |
| 66 | 0x7b8154 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | inferred |
| 67 | 0x7b8154 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0xb3, 4) | inferred |
| 68 | 0x7b8154 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | inferred |
| 69 | 0x7b8154 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb3, 4) | inferred |
| 70 | 0x7b8154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 71 | 0x7b8154 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb3, 4) | inferred |
| 72 | 0x7b8158 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 73 | 0x7b8158 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | inferred |
| 74 | 0x7b8158 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | inferred |
| 75 | 0x7b8158 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | inferred |
| 76 | 0x7b8158 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | inferred |
| 77 | 0x7b8158 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | inferred |
| 78 | 0x7b8158 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb5, 4) | inferred |
| 79 | 0x7b8158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 80 | 0x7b8158 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb5, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb5, 4) | inferred |
| 81 | 0x7b815c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 82 | 0x7b8168 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 83 | 0x7b8174 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 84 | 0x7b8174 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41c80000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41c80000, 4) | inferred |
| 85 | 0x7b8184 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 86 | 0x7b8188 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 87 | 0x7b8190 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 88 | 0x7b8190 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b8190 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7b8198 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 91 | 0x7b819c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7b81a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7b81a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000466, 8), (unique, 0x1000046e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000466, 8), (unique, 0x1000046e, 8) | inferred |
| 94 | 0x7b81a0 | (unique, 0x10000466, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000466, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x7b81a0 | (unique, 0x1000046e, 8) = copy((unique, 0x100004d2, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100004d2, 8) | inferred |
| 96 | 0x7b81a0 | (unique, 0x100004d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d2, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x7b81a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 98 | 0x7b81a4 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7b81a4 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7b81a4 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7b81a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 102 | 0x7b81a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7b81b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x7b81b0 | (unique, 0x10000362, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7b81b0 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7b81b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7b81b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 108 | 0x7b81b4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x7b81bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x7b81bc | (unique, 0x10000372, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7b81bc | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7b81bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7b81c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x7b81cc | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000017f, 8), (unique, 0x23700, 8), (const, 0x40400000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000017f, 8), (unique, 0x23700, 8), ... | inferred |
| 115 | 0x7b81cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | inferred |
| 116 | 0x7b81cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x137, 4) | inferred |
| 117 | 0x7b81cc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0x137, 4) | inferred |
| 118 | 0x7b81cc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x137, 4) | inferred |
| 119 | 0x7b81cc | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x137, 4) | inferred |
| 120 | 0x7b81cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x137, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x137, 4) | inferred |
| 121 | 0x7b81cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 122 | 0x7b81cc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x137, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x137, 4) | inferred |
| 123 | 0x7b81cc | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 124 | 0x7b81d0 | if ((unique, 0x1000013c, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (unique, 0x1000013c, 1) | inferred |
| 125 | 0x7b81d0 | (unique, 0x1000013c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013c, 1) | (register, 0x4000, 1) | inferred |
| 126 | 0x7b81d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 127 | 0x7b81d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 128 | 0x7b81dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 129 | 0x7b81e4 | (register, 0x4000, 1) = (ram, 0x31af70, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31af70, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 130 | 0x7b81e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | inferred |
| 131 | 0x7b81e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x154, 4) | inferred |
| 132 | 0x7b81e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x154, 4) | inferred |
| 133 | 0x7b81e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x154, 4) | inferred |
| 134 | 0x7b81e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | inferred |
| 135 | 0x7b81e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x154, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x154, 4) | inferred |
| 136 | 0x7b81e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 137 | 0x7b81e4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x154, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x154, 4) | inferred |
| 138 | 0x7b81e8 | if ((register, 0x4000, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (register, 0x4000, 1) | inferred |
| 139 | 0x7b81f8 | (unique, 0x2b00, 1) = float_less((const, 0x40900000, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x2b00, 1) | (const, 0x40900000, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 140 | 0x7b81f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x7b81fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 142 | 0x7b81fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x175, 4) | inferred |
| 143 | 0x7b81fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x175, 4) | inferred |
| 144 | 0x7b81fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x175, 4) | inferred |
| 145 | 0x7b81fc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x175, 4) | inferred |
| 146 | 0x7b81fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x175, 4) | inferred |
| 147 | 0x7b81fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x175, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x175, 4) | inferred |
| 148 | 0x7b81fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 149 | 0x7b81fc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x175, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x175, 4) | inferred |
| 150 | 0x7b8210 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 151 | 0x7b8214 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 152 | 0x7b8218 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 153 | 0x7b821c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 154 | 0x7b8220 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x7b8228 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x50, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x50, 4) | inferred |
| 156 | 0x7b8228 | if ((unique, 0x2800, 1)) goto (ram, 0x7b8248, 1) |  | (ram, 0x7b8248, 1), (unique, 0x2800, 1) | inferred |
| 157 | 0x7b822c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 158 | 0x7b822c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4) | inferred |
| 159 | 0x7b822c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a6, 4) | inferred |
| 160 | 0x7b822c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4) | inferred |
| 161 | 0x7b822c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4) | inferred |
| 162 | 0x7b822c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4) | inferred |
| 163 | 0x7b822c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a6, 4) | inferred |
| 164 | 0x7b822c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 165 | 0x7b822c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1a6, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1a6, 4) | inferred |
| 166 | 0x7b8230 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 167 | 0x7b8234 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 168 | 0x7b8238 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 169 | 0x7b823c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 170 | 0x7b8240 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 171 | 0x7b8244 | branch((ram, 0x7b827c, 1)) |  | (ram, 0x7b827c, 1) | inferred |
| 172 | 0x7b824c | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x5a, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x5a, 4) | inferred |
| 173 | 0x7b824c | if ((unique, 0x2800, 1)) goto (ram, 0x7b8270, 1) |  | (ram, 0x7b8270, 1), (unique, 0x2800, 1) | inferred |
| 174 | 0x7b8250 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 175 | 0x7b8250 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x37c, 4) | inferred |
| 176 | 0x7b8250 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4) | inferred |
| 177 | 0x7b8250 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37c, 4) | inferred |
| 178 | 0x7b8250 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x37c, 4) | inferred |
| 179 | 0x7b8250 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37c, 4) | inferred |
| 180 | 0x7b8250 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37c, 4) | inferred |
| 181 | 0x7b8250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37c, 4) | inferred |
| 182 | 0x7b8250 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x37c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x37c, 4) | inferred |
| 183 | 0x7b8254 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 184 | 0x7b8258 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 185 | 0x7b825c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 186 | 0x7b8260 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x7b8264 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 188 | 0x7b8268 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 189 | 0x7b826c | branch((ram, 0x7b827c, 1)) |  | (ram, 0x7b827c, 1) | inferred |
| 190 | 0x7b8278 | (unique, 0x5400, 1) = int_sless((const, 0x60, 4), (register, 0x4040, 4)) | (unique, 0x5400, 1) | (const, 0x60, 4), (register, 0x4040, 4) | inferred |
| 191 | 0x7b8278 | if ((unique, 0x5400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5400, 1) | inferred |
| 192 | 0x7b8278 | (unique, 0x34700, 4) = copy((const, 0x6, 4)) | (unique, 0x34700, 4) | (const, 0x6, 4) | inferred |
| 193 | 0x7b8278 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 194 | 0x7b827c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4), (register, 0x4040, 4),... | inferred |
| 195 | 0x7b827c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 196 | 0x7b827c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 197 | 0x7b827c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 198 | 0x7b827c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 199 | 0x7b827c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 200 | 0x7b827c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 201 | 0x7b827c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 202 | 0x7b827c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 203 | 0x7b8280 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 204 | 0x7b8280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 205 | 0x7b8280 | (unique, 0x10000237, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7b8288 | (register, 0x40a8, 8) = int_sext((unique, 0x100004f6, 4)) | (register, 0x40a8, 8) | (unique, 0x100004f6, 4) | inferred |
| 207 | 0x7b8288 | (register, 0x40a8, 8) = int_sext((unique, 0x100004fa, 4)) | (register, 0x40a8, 8) | (unique, 0x100004fa, 4) | inferred |
| 208 | 0x7b8288 | (unique, 0x100004f6, 4) = cast((register, 0x4050, 4)) | (unique, 0x100004f6, 4) | (register, 0x4050, 4) | inferred |
| 209 | 0x7b8288 | (unique, 0x100004fa, 4) = cast((register, 0x4050, 4)) | (unique, 0x100004fa, 4) | (register, 0x4050, 4) | inferred |
| 210 | 0x7b828c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7b828c | if ((unique, 0x31600, 1)) goto (ram, 0x7b82fc, 1) |  | (ram, 0x7b82fc, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x7b8294 | (unique, 0x6db00, 8) = int_sext((unique, 0x100004da, 4)) | (unique, 0x6db00, 8) | (unique, 0x100004da, 4) | inferred |
| 213 | 0x7b8294 | (unique, 0x100004da, 4) = cast((register, 0x4050, 4)) | (unique, 0x100004da, 4) | (register, 0x4050, 4) | inferred |
| 214 | 0x7b8298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x7b8298 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 216 | 0x7b8298 | (unique, 0x100002f7, 8) = ptradd((unique, 0x1000016f, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000016f, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 217 | 0x7b8298 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x10, 8) | inferred |
| 218 | 0x7b82a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x7b82a4 | (unique, 0x10000486, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000486, 8) | (register, 0x4048, 8) | inferred |
| 220 | 0x7b82a8 | (register, 0x4048, 8) = phi((unique, 0x10000486, 8), (unique, 0x1000048e, 8)) | (register, 0x4048, 8) | (unique, 0x10000486, 8), (unique, 0x1000048e, 8) | inferred |
| 221 | 0x7b82ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004de, 8) | exact |
| 222 | 0x7b82ac | (unique, 0x10000382, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000382, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 223 | 0x7b82ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 224 | 0x7b82ac | (unique, 0x100004de, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004de, 8) | (unique, 0xbc00, 8) | inferred |
| 225 | 0x7b82b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x7b82b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 227 | 0x7b82b4 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 228 | 0x7b82b4 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 229 | 0x7b82b8 | if ((register, 0x108, 1)) goto (ram, 0x7b82f8, 1) |  | (ram, 0x7b82f8, 1), (register, 0x108, 1) | inferred |
| 230 | 0x7b82bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x7b82bc | (unique, 0x1000039a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000039a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 232 | 0x7b82bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 233 | 0x7b82c0 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7b82c0 | if ((unique, 0x31400, 1)) goto (ram, 0x7b82f8, 1) |  | (ram, 0x7b82f8, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x7b82c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 236 | 0x7b82c4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 237 | 0x7b82c4 | (unique, 0x100003b2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7b82c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x7b82c8 | (unique, 0x100003f2, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003f2, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 240 | 0x7b82c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 241 | 0x7b82cc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 242 | 0x7b82d0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 243 | 0x7b82d4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7b82d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 245 | 0x7b82d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000456, 8), (unique, 0x1000045e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | inferred |
| 246 | 0x7b82d8 | (unique, 0x10000456, 8) = copy((unique, 0x100004e6, 8)) | (unique, 0x10000456, 8) | (unique, 0x100004e6, 8) | inferred |
| 247 | 0x7b82d8 | (unique, 0x1000045e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045e, 8) | (unique, 0x23700, 8) | inferred |
| 248 | 0x7b82d8 | (unique, 0x100004e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e6, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x7b82dc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 250 | 0x7b82dc | (unique, 0x10000412, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7b82e0 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | inferred |
| 252 | 0x7b82e0 | (register, 0x5064, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5064, 4) | inferred |
| 253 | 0x7b82e0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 254 | 0x7b82e0 | (register, 0x5064, 4) = subpiece((unique, 0x1000043a, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000043a, 8), (const, 0x0, 4) | inferred |
| 255 | 0x7b82e0 | (unique, 0x1000043a, 8) = int_right((unique, 0x100004ee, 8), (const, 0x20, 4)) | (unique, 0x1000043a, 8) | (unique, 0x100004ee, 8), (const, 0x20, 4) | inferred |
| 256 | 0x7b82e0 | (unique, 0x100004ee, 8) = cast((register, 0x5060, 8)) | (unique, 0x100004ee, 8) | (register, 0x5060, 8) | inferred |
| 257 | 0x7b82e4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 258 | 0x7b82e4 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 259 | 0x7b82e8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 260 | 0x7b82ec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 261 | 0x7b82f0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x7b82f4 | if ((register, 0x100, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (register, 0x100, 1) | inferred |
| 263 | 0x7b82f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7b82f8 | if ((unique, 0x31400, 1)) goto (ram, 0x7b82a8, 1) |  | (ram, 0x7b82a8, 1), (unique, 0x31400, 1) | inferred |
| 265 | 0x7b82f8 | (unique, 0x1000048e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000048e, 8) | (register, 0x4048, 8) | inferred |
| 266 | 0x7b8304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x7b8304 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 268 | 0x7b8304 | (unique, 0x10000307, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 269 | 0x7b8304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000307, 8), (const, 0x8, 8) | inferred |
| 270 | 0x7b8308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x7b8308 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 272 | 0x7b8308 | (unique, 0x10000317, 8) = ptradd((unique, 0x1000015f, 8), (register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000015f, 8), (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 273 | 0x7b8308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000317, 8), (const, 0x9, 8) | inferred |
| 274 | 0x7b830c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 275 | 0x7b830c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24a, 4) | inferred |
| 276 | 0x7b830c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4) | inferred |
| 277 | 0x7b830c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x24a, 4) | inferred |
| 278 | 0x7b830c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x24a, 4) | inferred |
| 279 | 0x7b830c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24a, 4) | inferred |
| 280 | 0x7b830c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24a, 4) | inferred |
| 281 | 0x7b830c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 282 | 0x7b830c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x24a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x24a, 4) | inferred |
| 283 | 0x7b8310 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 284 | 0x7b8314 | (unique, 0x79a00, 4) = (register, 0x40b8, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (register, 0x40b8, 4), (register, 0x40b0, 4) | exact |
| 285 | 0x7b8314 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x7b8314 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 287 | 0x7b8318 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 288 | 0x7b831c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 289 | 0x7b8320 | (register, 0x5020, 4) = int2float((unique, 0x100004fe, 4)) | (register, 0x5020, 4) | (unique, 0x100004fe, 4) | inferred |
| 290 | 0x7b8320 | (unique, 0x100004fe, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004fe, 4) | (unique, 0x79a00, 4) | inferred |
| 291 | 0x7b8324 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 292 | 0x7b8328 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 293 | 0x7b8330 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40b0, 4) | exact |
| 294 | 0x7b8334 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x24100, 8) | inferred |
| 295 | 0x7b8334 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x26e, 4) | inferred |
| 296 | 0x7b8334 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x26e, 4) | inferred |
| 297 | 0x7b8334 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26e, 4) | inferred |
| 298 | 0x7b8334 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x26e, 4) | inferred |
| 299 | 0x7b8334 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x26e, 4) | inferred |
| 300 | 0x7b8334 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26e, 4) | inferred |
| 301 | 0x7b8334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 302 | 0x7b8334 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x26e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x26e, 4) | inferred |
| 303 | 0x7b833c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 304 | 0x7b833c | if ((unique, 0x2200, 1)) goto (ram, 0x7b834c, 1) |  | (ram, 0x7b834c, 1), (unique, 0x2200, 1) | inferred |
| 305 | 0x7b8344 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x24100, 8) | inferred |
| 306 | 0x7b8344 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x27c, 4) | inferred |
| 307 | 0x7b8344 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x27c, 4) | inferred |
| 308 | 0x7b8344 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x27c, 4) | inferred |
| 309 | 0x7b8344 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x27c, 4) | inferred |
| 310 | 0x7b8344 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x27c, 4) | inferred |
| 311 | 0x7b8344 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27c, 4) | inferred |
| 312 | 0x7b8344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27c, 4) | inferred |
| 313 | 0x7b8344 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x27c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x27c, 4) | inferred |
| 314 | 0x7b834c | (register, 0x40b0, 4) = phi((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 315 | 0x7b834c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 316 | 0x7b834c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 317 | 0x7b834c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 318 | 0x7b834c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 319 | 0x7b834c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 320 | 0x7b834c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 321 | 0x7b834c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 322 | 0x7b834c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 323 | 0x7b8350 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40b0, 4) | inferred |
| 324 | 0x7b8350 | if ((unique, 0x2400, 1)) goto (ram, 0x7b83c0, 1) |  | (ram, 0x7b83c0, 1), (unique, 0x2400, 1) | inferred |
| 325 | 0x7b8358 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 326 | 0x7b835c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 327 | 0x7b8360 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 328 | 0x7b8360 | (unique, 0x10000496, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000496, 8) | (register, 0x40b8, 8) | inferred |
| 329 | 0x7b8364 | (register, 0x40b8, 8) = phi((unique, 0x10000496, 8), (unique, 0x1000049e, 8)) | (register, 0x40b8, 8) | (unique, 0x10000496, 8), (unique, 0x1000049e, 8) | inferred |
| 330 | 0x7b8364 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 331 | 0x7b8364 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 332 | 0x7b8364 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 333 | 0x7b8364 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 334 | 0x7b8364 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 335 | 0x7b8364 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 336 | 0x7b8364 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 337 | 0x7b8364 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 338 | 0x7b8364 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 339 | 0x7b8364 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 340 | 0x7b8368 | (unique, 0x10000502, 8) = (ram, 0x31fa60, 8)((unique, 0x24100, 8)) | (unique, 0x10000502, 8) | (ram, 0x31fa60, 8), (unique, 0x24100, 8) | inferred |
| 341 | 0x7b8368 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x297, 4) | inferred |
| 342 | 0x7b8368 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x297, 4) | inferred |
| 343 | 0x7b8368 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x297, 4) | inferred |
| 344 | 0x7b8368 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x297, 4) | inferred |
| 345 | 0x7b8368 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x297, 4) | inferred |
| 346 | 0x7b8368 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x297, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x297, 4) | inferred |
| 347 | 0x7b8368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x297, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x297, 4) | inferred |
| 348 | 0x7b8368 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x297, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x297, 4) | inferred |
| 349 | 0x7b8368 | (register, 0x4000, 8) = cast((unique, 0x10000502, 8)) | (register, 0x4000, 8) | (unique, 0x10000502, 8) | inferred |
| 350 | 0x7b8370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 351 | 0x7b8380 | (register, 0x4000, 1) = (ram, 0x7b70e0, 8)((register, 0x4000, 8), (register, 0x4050, 4), (unique, 0x23700, 8), (register, 0x40b8, 8), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7c, 4)) | (register, 0x4000, 1) | (ram, 0x7b70e0, 8), (register, 0x4000, 8), (register, 0x4050, 4), (... | inferred |
| 352 | 0x7b8380 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2af, 4) | inferred |
| 353 | 0x7b8380 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2af, 4) | inferred |
| 354 | 0x7b8380 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2af, 4) | inferred |
| 355 | 0x7b8380 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2af, 4) | inferred |
| 356 | 0x7b8380 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2af, 4) | inferred |
| 357 | 0x7b8380 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2af, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2af, 4) | inferred |
| 358 | 0x7b8380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2af, 4) | inferred |
| 359 | 0x7b8380 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2af, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2af, 4) | inferred |
| 360 | 0x7b8388 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 361 | 0x7b8388 | if ((unique, 0x31500, 1)) goto (ram, 0x7b839c, 1) |  | (ram, 0x7b839c, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x7b8394 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x10000512, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000512, 8) | inferred |
| 363 | 0x7b8394 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2b7, 4) | inferred |
| 364 | 0x7b8394 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2b7, 4) | inferred |
| 365 | 0x7b8394 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b7, 4) | inferred |
| 366 | 0x7b8394 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b7, 4) | inferred |
| 367 | 0x7b8394 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b7, 4) | inferred |
| 368 | 0x7b8394 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b7, 4) | inferred |
| 369 | 0x7b8394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b7, 4) | inferred |
| 370 | 0x7b8394 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2b7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2b7, 4) | inferred |
| 371 | 0x7b8394 | (unique, 0x10000512, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8) | inferred |
| 372 | 0x7b8398 | branch((ram, 0x7b83ac, 1)) |  | (ram, 0x7b83ac, 1) | inferred |
| 373 | 0x7b8398 | (unique, 0x100004a6, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100004a6, 4) | (register, 0x40b0, 4) | inferred |
| 374 | 0x7b83a4 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x1000050a, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x1000050a, 8) | inferred |
| 375 | 0x7b83a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x36b, 4) | inferred |
| 376 | 0x7b83a4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x36b, 4) | inferred |
| 377 | 0x7b83a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x36b, 4) | inferred |
| 378 | 0x7b83a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x36b, 4) | inferred |
| 379 | 0x7b83a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x36b, 4) | inferred |
| 380 | 0x7b83a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36b, 4) | inferred |
| 381 | 0x7b83a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36b, 4) | inferred |
| 382 | 0x7b83a4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x36b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x36b, 4) | inferred |
| 383 | 0x7b83a4 | (unique, 0x1000050a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050a, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x7b83a8 | (unique, 0x100004aa, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100004aa, 4) | (register, 0x40d0, 4) | inferred |
| 385 | 0x7b83ac | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7b83ac | (register, 0x40b0, 4) = phi((unique, 0x100004a6, 4), (unique, 0x100004aa, 4)) | (register, 0x40b0, 4) | (unique, 0x100004a6, 4), (unique, 0x100004aa, 4) | inferred |
| 387 | 0x7b83ac | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 388 | 0x7b83ac | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 389 | 0x7b83ac | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 390 | 0x7b83ac | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 391 | 0x7b83ac | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 392 | 0x7b83ac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 393 | 0x7b83ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 394 | 0x7b83ac | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 395 | 0x7b83b0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 396 | 0x7b83b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 397 | 0x7b83b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000446, 8), (unique, 0x1000044e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000446, 8), (unique, 0x1000044e, 8) | inferred |
| 398 | 0x7b83b4 | (unique, 0x10000446, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8) | inferred |
| 399 | 0x7b83b4 | (unique, 0x1000044e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000044e, 8) | (register, 0x40b8, 8) | inferred |
| 400 | 0x7b83bc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 401 | 0x7b83bc | if ((unique, 0x2400, 1)) goto (ram, 0x7b8364, 1) |  | (ram, 0x7b8364, 1), (unique, 0x2400, 1) | inferred |
| 402 | 0x7b83bc | (unique, 0x1000049e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000049e, 8) | (unique, 0x3b500, 8) | inferred |
| 403 | 0x7b83c0 | (unique, 0x1000051a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000051a, 8) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 404 | 0x7b83c0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 405 | 0x7b83c0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 406 | 0x7b83c0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 407 | 0x7b83c0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 408 | 0x7b83c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 409 | 0x7b83c0 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 410 | 0x7b83c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 411 | 0x7b83c0 | (unique, 0x1000026f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7b83c0 | (register, 0x4000, 8) = cast((unique, 0x1000051a, 8)) | (register, 0x4000, 8) | (unique, 0x1000051a, 8) | inferred |
| 413 | 0x7b83c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7b83c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b845c, 1) |  | (ram, 0x7b845c, 1), (unique, 0x31600, 1) | inferred |
| 415 | 0x7b83c4 | (unique, 0x10000476, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8) | inferred |
| 416 | 0x7b83c8 | (unique, 0x10000522, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000522, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x7b83c8 | (register, 0x4000, 8) = phi((unique, 0x10000476, 8), (unique, 0x1000047e, 8)) | (register, 0x4000, 8) | (unique, 0x10000476, 8), (unique, 0x1000047e, 8) | inferred |
| 418 | 0x7b83c8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 419 | 0x7b83c8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 420 | 0x7b83c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 421 | 0x7b83c8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 422 | 0x7b83c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 423 | 0x7b83c8 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 424 | 0x7b83c8 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7b83c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 426 | 0x7b83c8 | (register, 0x40a0, 8) = cast((unique, 0x10000522, 8)) | (register, 0x40a0, 8) | (unique, 0x10000522, 8) | inferred |
| 427 | 0x7b83d0 | (ram, 0x7b74e8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x7b74e8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 428 | 0x7b83d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e3, 4) | inferred |
| 429 | 0x7b83d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e3, 4) | inferred |
| 430 | 0x7b83d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4) | inferred |
| 431 | 0x7b83d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e3, 4) | inferred |
| 432 | 0x7b83d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 433 | 0x7b83d0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2e3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2e3, 4) | inferred |
| 434 | 0x7b83d8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7b83d8 | if ((unique, 0x31400, 1)) goto (ram, 0x7b83c8, 1) |  | (ram, 0x7b83c8, 1), (unique, 0x31400, 1) | inferred |
| 436 | 0x7b83d8 | (unique, 0x1000047e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000047e, 8) | (register, 0x40a0, 8) | inferred |
| 437 | 0x7b83dc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 438 | 0x7b83dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 439 | 0x7b83dc | (unique, 0x1000028f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7b83e0 | (unique, 0x1000032f, 1) = int_notequal((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 1) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7b83e0 | if ((unique, 0x1000032f, 1)) goto (ram, 0x7b845c, 1) |  | (ram, 0x7b845c, 1), (unique, 0x1000032f, 1) | inferred |
| 442 | 0x7b83e0 | (unique, 0x100004c6, 8) = phi((unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004be, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004... | inferred |
| 443 | 0x7b83e0 | (unique, 0x10000330, 4) = phi((stack, 0xffffffffffffff80, 4), (unique, 0x10000330, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x10000330, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x10000330, 4), (stack, 0x... | inferred |
| 444 | 0x7b83e0 | (unique, 0x10000334, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x10000334, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000334, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000334, 4), (stack, 0x... | inferred |
| 445 | 0x7b83e0 | (unique, 0x10000338, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x10000338, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000338, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x10000338, 4), (stack, 0x... | inferred |
| 446 | 0x7b83e0 | (unique, 0x1000033c, 8) = phi((ram, 0xcba8e8, 8), (unique, 0x1000033c, 8), (ram, 0xcba8e8, 8)) | (unique, 0x1000033c, 8) | (ram, 0xcba8e8, 8), (unique, 0x1000033c, 8), (ram, 0xcba8e8, 8) | inferred |
| 447 | 0x7b83e0 | (unique, 0x10000344, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000344, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000344, 4) | (ram, 0xcdc558, 4), (unique, 0x10000344, 4), (ram, 0xcdc558, 4) | inferred |
| 448 | 0x7b83e0 | (unique, 0x10000348, 2) = phi((ram, 0xd32714, 2), (unique, 0x10000348, 2), (unique, 0x74a00, 2)) | (unique, 0x10000348, 2) | (ram, 0xd32714, 2), (unique, 0x10000348, 2), (unique, 0x74a00, 2) | inferred |
| 449 | 0x7b83e0 | (unique, 0x100004ae, 8) = copy((register, 0x4098, 8)) | (unique, 0x100004ae, 8) | (register, 0x4098, 8) | inferred |
| 450 | 0x7b83e0 | (unique, 0x10000327, 8) = copy((unique, 0x100004c6, 8)) | (unique, 0x10000327, 8) | (unique, 0x100004c6, 8) | inferred |
| 451 | 0x7b8404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 452 | 0x7b8404 | (unique, 0x10000297, 8) = ptradd((unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 453 | 0x7b8404 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 454 | 0x7b8404 | (unique, 0x10000532, 8) = (unique, 0x1000052a, 8) + (const, 0x1, 8) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x1, 8) | exact |
| 455 | 0x7b8404 | (unique, 0x1000052a, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000029f, 8) | inferred |
| 456 | 0x7b8404 | (unique, 0xbc00, 8) = cast((unique, 0x10000532, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000532, 8) | inferred |
| 457 | 0x7b8408 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x7b8408 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 459 | 0x7b840c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 460 | 0x7b840c | if ((unique, 0x31500, 1)) goto (ram, 0x7b8454, 1) |  | (ram, 0x7b8454, 1), (unique, 0x31500, 1) | inferred |
| 461 | 0x7b840c | (unique, 0x100004b6, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100004b6, 8) | (register, 0x40b8, 8) | inferred |
| 462 | 0x7b8418 | (ram, 0x322060, 8)((unique, 0x100001a7, 8), (unique, 0x10000327, 8)) |  | (ram, 0x322060, 8), (unique, 0x100001a7, 8), (unique, 0x10000327, 8) | inferred |
| 463 | 0x7b8418 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000330, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000330, 4), (const, 0x30b, 4) | inferred |
| 464 | 0x7b8418 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000334, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000334, 4), (const, 0x30b, 4) | inferred |
| 465 | 0x7b8418 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000338, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000338, 4), (const, 0x30b, 4) | inferred |
| 466 | 0x7b8418 | (ram, 0xcba8e8, 8) = indirect((unique, 0x1000033c, 8), (const, 0x30b, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x1000033c, 8), (const, 0x30b, 4) | inferred |
| 467 | 0x7b8418 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000344, 4), (const, 0x30b, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000344, 4), (const, 0x30b, 4) | inferred |
| 468 | 0x7b8418 | (ram, 0xd32714, 2) = indirect((unique, 0x10000348, 2), (const, 0x30b, 4)) | (ram, 0xd32714, 2) | (unique, 0x10000348, 2), (const, 0x30b, 4) | inferred |
| 469 | 0x7b8418 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 470 | 0x7b8418 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x2418, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x2418, 8) | inferred |
| 471 | 0x7b8424 | (ram, 0x324fa0, 8)((unique, 0x10000197, 8), (unique, 0x10000327, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x10000197, 8), (unique, 0x10000327, 8) | inferred |
| 472 | 0x7b8424 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x30f, 4) | inferred |
| 473 | 0x7b8424 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x30f, 4) | inferred |
| 474 | 0x7b8424 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x30f, 4) | inferred |
| 475 | 0x7b8424 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30f, 4) | inferred |
| 476 | 0x7b8424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30f, 4) | inferred |
| 477 | 0x7b8424 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x30f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x30f, 4) | inferred |
| 478 | 0x7b8424 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 479 | 0x7b8424 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x2400, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x2400, 8) | inferred |
| 480 | 0x7b8428 | (unique, 0x1000053a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000053a, 8) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 481 | 0x7b8428 | (unique, 0xc200, 8) = ptradd((unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 482 | 0x7b8428 | (unique, 0x100002cf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 483 | 0x7b8428 | (register, 0x4000, 8) = cast((unique, 0x1000053a, 8)) | (register, 0x4000, 8) | (unique, 0x1000053a, 8) | inferred |
| 484 | 0x7b842c | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 485 | 0x7b842c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x313, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x313, 4) | inferred |
| 486 | 0x7b842c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x313, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x313, 4) | inferred |
| 487 | 0x7b842c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x313, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x313, 4) | inferred |
| 488 | 0x7b842c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x313, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x313, 4) | inferred |
| 489 | 0x7b842c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x313, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x313, 4) | inferred |
| 490 | 0x7b842c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x313, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x313, 4) | inferred |
| 491 | 0x7b8430 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 492 | 0x7b8430 | (unique, 0xc200, 8) = ptradd((unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 493 | 0x7b8430 | (unique, 0x100002df, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 494 | 0x7b8434 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 495 | 0x7b8434 | if ((unique, 0x31600, 1)) goto (ram, 0x7b8444, 1) |  | (ram, 0x7b8444, 1), (unique, 0x31600, 1) | inferred |
| 496 | 0x7b8438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 497 | 0x7b8438 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7b843c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x7b843c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8098\n0x7b80d8"]
    BB1["Block 1\n0x7b80dc\n0x7b80f4"]
    BB2["Block 2\n0x7b80f8\n0x7b810c"]
    BB3["Block 3\n0x7b8110\n0x7b81a0"]
    BB4["Block 4\n0x7b81a0\n0x7b81a0"]
    BB5["Block 5\n0x7b81a0\n0x7b81d0"]
    BB6["Block 6\n0x7b81d4\n0x7b81e8"]
    BB7["Block 7\n0x7b81ec\n0x7b81f8"]
    BB8["Block 8\n0x7b81fc\n0x7b8228"]
    BB9["Block 9\n0x7b8248\n0x7b824c"]
    BB10["Block 10\n0x7b8270\n0x7b8278"]
    BB11["Block 11\n0x7b8278\n0x7b8278"]
    BB12["Block 12\n0x7b8250\n0x7b826c"]
    BB13["Block 13\n0x7b822c\n0x7b8244"]
    BB14["Block 14\n0x7b827c\n0x7b828c"]
    BB15["Block 15\n0x7b8290\n0x7b82a4"]
    BB16["Block 16\n0x7b82a8\n0x7b82b8"]
    BB17["Block 17\n0x7b82bc\n0x7b82c0"]
    BB18["Block 18\n0x7b82c4\n0x7b82d8"]
    BB19["Block 19\n0x7b82d8\n0x7b82d8"]
    BB20["Block 20\n0x7b82d8\n0x7b82f4"]
    BB21["Block 21\n0x7b82f8\n0x7b82f8"]
    BB22["Block 22\n0x7b82fc\n0x7b833c"]
    BB23["Block 23\n0x7b8340\n0x7b8348"]
    BB24["Block 24\n0x7b834c\n0x7b8350"]
    BB25["Block 25\n0x7b8354\n0x7b8360"]
    BB26["Block 26\n0x7b8364\n0x7b8388"]
    BB27["Block 27\n0x7b839c\n0x7b83a8"]
    BB28["Block 28\n0x7b838c\n0x7b8398"]
    BB29["Block 29\n0x7b83ac\n0x7b83b4"]
    BB30["Block 30\n0x7b83b4\n0x7b83b4"]
    BB31["Block 31\n0x7b83b4\n0x7b83bc"]
    BB32["Block 32\n0x7b83c0\n0x7b83c4"]
    BB33["Block 33\n0x7b83c8\n0x7b83d8"]
    BB34["Block 34\n0x7b83dc\n0x7b83e0"]
    BB35["Block 35\n0x7b83e0\n0x7b83e0"]
    BB36["Block 36\n0x7b8404\n0x7b840c"]
    BB37["Block 37\n0x7b8410\n0x7b8434"]
    BB38["Block 38\n0x7b8438\n0x7b8440"]
    BB39["Block 39\n0x7b8444\n0x7b8450"]
    BB40["Block 40\n0x7b845c\n0x7b847c"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB26
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB35
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b8098 | 0x7b80d8 | 0 | 2 |
| 1 | 0x7b80dc | 0x7b80f4 | 1 | 2 |
| 2 | 0x7b80f8 | 0x7b810c | 1 | 2 |
| 3 | 0x7b8110 | 0x7b81a0 | 1 | 2 |
| 4 | 0x7b81a0 | 0x7b81a0 | 1 | 1 |
| 5 | 0x7b81a0 | 0x7b81d0 | 2 | 2 |
| 6 | 0x7b81d4 | 0x7b81e8 | 1 | 2 |
| 7 | 0x7b81ec | 0x7b81f8 | 1 | 2 |
| 8 | 0x7b81fc | 0x7b8228 | 1 | 2 |
| 9 | 0x7b8248 | 0x7b824c | 1 | 2 |
| 10 | 0x7b8270 | 0x7b8278 | 1 | 2 |
| 11 | 0x7b8278 | 0x7b8278 | 1 | 1 |
| 12 | 0x7b8250 | 0x7b826c | 1 | 1 |
| 13 | 0x7b822c | 0x7b8244 | 1 | 1 |
| 14 | 0x7b827c | 0x7b828c | 4 | 2 |
| 15 | 0x7b8290 | 0x7b82a4 | 1 | 1 |
| 16 | 0x7b82a8 | 0x7b82b8 | 2 | 2 |
| 17 | 0x7b82bc | 0x7b82c0 | 1 | 2 |
| 18 | 0x7b82c4 | 0x7b82d8 | 1 | 2 |
| 19 | 0x7b82d8 | 0x7b82d8 | 1 | 1 |
| 20 | 0x7b82d8 | 0x7b82f4 | 2 | 2 |
| 21 | 0x7b82f8 | 0x7b82f8 | 3 | 2 |
| 22 | 0x7b82fc | 0x7b833c | 2 | 2 |
| 23 | 0x7b8340 | 0x7b8348 | 1 | 1 |
| 24 | 0x7b834c | 0x7b8350 | 2 | 2 |
| 25 | 0x7b8354 | 0x7b8360 | 1 | 1 |
| 26 | 0x7b8364 | 0x7b8388 | 2 | 2 |
| 27 | 0x7b839c | 0x7b83a8 | 1 | 1 |
| 28 | 0x7b838c | 0x7b8398 | 1 | 1 |
| 29 | 0x7b83ac | 0x7b83b4 | 2 | 2 |
| 30 | 0x7b83b4 | 0x7b83b4 | 1 | 1 |
| 31 | 0x7b83b4 | 0x7b83bc | 2 | 2 |
| 32 | 0x7b83c0 | 0x7b83c4 | 9 | 2 |
| 33 | 0x7b83c8 | 0x7b83d8 | 2 | 2 |
| 34 | 0x7b83dc | 0x7b83e0 | 1 | 1 |
| 35 | 0x7b83e0 | 0x7b83e0 | 3 | 2 |
| 36 | 0x7b8404 | 0x7b840c | 1 | 2 |
| 37 | 0x7b8410 | 0x7b8434 | 1 | 2 |
| 38 | 0x7b8438 | 0x7b8440 | 1 | 1 |
| 39 | 0x7b8444 | 0x7b8450 | 2 | 1 |
| 40 | 0x7b845c | 0x7b847c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8098\n0x7b80db"]
    BB1["Block 1\n0x7b80dc\n0x7b80f7"]
    BB2["Block 2\n0x7b80f8\n0x7b810f"]
    BB3["Block 3\n0x7b8110\n0x7b81d3"]
    BB4["Block 4\n0x7b81d4\n0x7b81eb"]
    BB5["Block 5\n0x7b81ec\n0x7b81fb"]
    BB6["Block 6\n0x7b81fc\n0x7b822b"]
    BB7["Block 7\n0x7b822c\n0x7b8247"]
    BB8["Block 8\n0x7b8248\n0x7b824f"]
    BB9["Block 9\n0x7b8250\n0x7b826f"]
    BB10["Block 10\n0x7b8270\n0x7b827b"]
    BB11["Block 11\n0x7b827c\n0x7b828f"]
    BB12["Block 12\n0x7b8290\n0x7b82a7"]
    BB13["Block 13\n0x7b82a8\n0x7b82bb"]
    BB14["Block 14\n0x7b82bc\n0x7b82c3"]
    BB15["Block 15\n0x7b82c4\n0x7b82f7"]
    BB16["Block 16\n0x7b82f8\n0x7b82fb"]
    BB17["Block 17\n0x7b82fc\n0x7b833f"]
    BB18["Block 18\n0x7b8340\n0x7b834b"]
    BB19["Block 19\n0x7b834c\n0x7b8353"]
    BB20["Block 20\n0x7b8354\n0x7b8363"]
    BB21["Block 21\n0x7b8364\n0x7b838b"]
    BB22["Block 22\n0x7b838c\n0x7b839b"]
    BB23["Block 23\n0x7b839c\n0x7b83ab"]
    BB24["Block 24\n0x7b83ac\n0x7b83bf"]
    BB25["Block 25\n0x7b83c0\n0x7b83c7"]
    BB26["Block 26\n0x7b83c8\n0x7b83db"]
    BB27["Block 27\n0x7b83dc\n0x7b83e3"]
    BB28["Block 28\n0x7b83e4\n0x7b8403"]
    BB29["Block 29\n0x7b8404\n0x7b840f"]
    BB30["Block 30\n0x7b8410\n0x7b8437"]
    BB31["Block 31\n0x7b8438\n0x7b8443"]
    BB32["Block 32\n0x7b8444\n0x7b8453"]
    BB33["Block 33\n0x7b8454\n0x7b845b"]
    BB34["Block 34\n0x7b845c\n0x7b847f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB29
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b8098 | 0x7b80db | 17 |
| 1 | 0x7b80dc | 0x7b80f7 | 7 |
| 2 | 0x7b80f8 | 0x7b810f | 6 |
| 3 | 0x7b8110 | 0x7b81d3 | 49 |
| 4 | 0x7b81d4 | 0x7b81eb | 6 |
| 5 | 0x7b81ec | 0x7b81fb | 4 |
| 6 | 0x7b81fc | 0x7b822b | 12 |
| 7 | 0x7b822c | 0x7b8247 | 7 |
| 8 | 0x7b8248 | 0x7b824f | 2 |
| 9 | 0x7b8250 | 0x7b826f | 8 |
| 10 | 0x7b8270 | 0x7b827b | 3 |
| 11 | 0x7b827c | 0x7b828f | 5 |
| 12 | 0x7b8290 | 0x7b82a7 | 6 |
| 13 | 0x7b82a8 | 0x7b82bb | 5 |
| 14 | 0x7b82bc | 0x7b82c3 | 2 |
| 15 | 0x7b82c4 | 0x7b82f7 | 13 |
| 16 | 0x7b82f8 | 0x7b82fb | 1 |
| 17 | 0x7b82fc | 0x7b833f | 17 |
| 18 | 0x7b8340 | 0x7b834b | 3 |
| 19 | 0x7b834c | 0x7b8353 | 2 |
| 20 | 0x7b8354 | 0x7b8363 | 4 |
| 21 | 0x7b8364 | 0x7b838b | 10 |
| 22 | 0x7b838c | 0x7b839b | 4 |
| 23 | 0x7b839c | 0x7b83ab | 4 |
| 24 | 0x7b83ac | 0x7b83bf | 5 |
| 25 | 0x7b83c0 | 0x7b83c7 | 2 |
| 26 | 0x7b83c8 | 0x7b83db | 5 |
| 27 | 0x7b83dc | 0x7b83e3 | 2 |
| 28 | 0x7b83e4 | 0x7b8403 | 8 |
| 29 | 0x7b8404 | 0x7b840f | 3 |
| 30 | 0x7b8410 | 0x7b8437 | 10 |
| 31 | 0x7b8438 | 0x7b8443 | 3 |
| 32 | 0x7b8444 | 0x7b8453 | 4 |
| 33 | 0x7b8454 | 0x7b845b | 2 |
| 34 | 0x7b845c | 0x7b847f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 8 | 14 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 32 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | this | WaterCreatureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3198b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x31af70, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x31fa60, 8) |
| call_arg | callee: (ram, 0x7b70e0, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x7b74e8, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x10000542, 8) |
| global_write | addr: (unique, 0x100002ef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetNumItems_callee["GetNumItems"]
    Update -->|"call"| GetNumItems_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    IsSphereVisible_callee["IsSphereVisible"]
    Update -->|"call"| IsSphereVisible_callee
    GetWaterDepth_callee["GetWaterDepth"]
    Update -->|"call"| GetWaterDepth_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    GetNumItems_callee["GetNumItems"]
    Update -->|"call"| GetNumItems_callee
    GetNumItems_callee["GetNumItems"]
    Update -->|"call"| GetNumItems_callee
    RemoveHead_callee["RemoveHead"]
    Update -->|"call"| RemoveHead_callee
    Init_callee["Init"]
    Update -->|"call"| Init_callee
    AddItem_callee["AddItem"]
    Update -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Update -->|"call"| AddItem_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    RemoveItem_callee["RemoveItem"]
    Update -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    Update -->|"call"| AddItem_callee
    Remove_callee["Remove"]
    Update -->|"call"| Remove_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `WaterCreatureManager_c` | `0x3319f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7b80c8` | No | Yes | FindPlayerPed |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x7b8104` | No | Yes | GetNumItems |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b8114` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b8138` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7b8154` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b8158` | No | Yes | rand |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7b81cc` | No | Yes | IsSphereVisible |
| `GetWaterDepth` | `CWaterLevel` | `0x31af70` | `0x7b81e4` | No | Yes | GetWaterDepth |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b81fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b822c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b8250` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b830c` | No | Yes | rand |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x7b8334` | No | Yes | GetNumItems |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x7b8344` | No | Yes | GetNumItems |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x7b8368` | No | Yes | RemoveHead |
| `Init` | `WaterCreature_c` | `0x7b70e0` | `0x7b8380` | No | No |  |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b8394` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b83a4` | No | Yes | AddItem |
| `Update` | `WaterCreature_c` | `0x7b74e8` | `0x7b83d0` | No | No |  |
| `RemoveItem` | `List_c` | `0x322060` | `0x7b8418` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b8424` | No | Yes | AddItem |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7b842c` | No | Yes | Remove |
| `(unique, 0x10000542, 8)` | `—` | `(unique, 0x10000542, 8)` | `0x7b8440` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949da8` | — | — | DATA | No | Yes |
| `0x3319fc` | WaterCreatureManager_c::Update | WaterCreatureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x885d48` | — | — | INDIRECTION | No | Yes |
| `0x907fd0` | — | — | DATA | No | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

