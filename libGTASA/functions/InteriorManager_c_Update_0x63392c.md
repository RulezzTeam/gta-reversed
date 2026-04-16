# Function: `Update`

> **Qualified Name:** `InteriorManager_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63392c` |
| **Signature** | `bool Update(InteriorManager_c * this)` |
| **Return Type** | `bool` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x63392c` .. `0x633c83` |

## Function Metadata

**Comment:**

InteriorManager.cpp:88
DWARF DIE: b63296
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Update(InteriorManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63392c
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool Update(InteriorManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PruneVisibleEffects @ 0x633f48 | InteriorManager_c
 * CALLEE: Exit @ 0x319740 | InteriorGroup_c
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * CALLEE: Init @ 0x320740 | InteriorGroup_c
 * CALLEE: Init @ 0x31bfa0 | Interior_c
 * CALLEE: AddInterior @ 0x32f440 | InteriorGroup_c
 * CALLEE: Setup @ 0x31b540 | InteriorGroup_c
 * CALLEE: Update @ 0x32f5d0 | InteriorGroup_c
 * CALLEE: GetVisibleEffects @ 0x633c84 | InteriorManager_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CEntity * | CEntity
 * TYPE: InteriorEffectInfo_t * | InteriorEffectInfo_t
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: List_c * | List_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: Interior_c * | Interior_c
 * TYPE: CTask * | CTask
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: CMatrix * | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:88
   DWARF DIE: b63296
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Update(InteriorManager_c * this) */

bool __thiscall InteriorManager_c::Update(InteriorManager_c *this)

{
  List_c *this_00;
  CSimpleTransform *pCVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  InteriorManager_c *pIVar6;
  CTask *pCVar7;
  Interior_c *this_02;
  C2dEffect *pos;
  long lVar8;
  ListItem_c *pLVar9;
  CMatrix *pCVar10;
  InteriorEffectInfo_t *pIVar11;
  InteriorGroup_c *pIVar12;
  InteriorGroup_c *pIVar13;
  CEntity *pEntity;
  ulong uVar14;
  bool bVar15;
  InteriorEffectInfo_t local_f60 [32];
  InteriorManager_c *this_01;
  
                    /* Unresolved local var: InteriorEffectInfo_t[32]
                       visibleEffects@[DW_OP_breg31(sp): +48]
                       Unresolved local var: int32 numVisible2dEffects@[???]
                       Unresolved local var: bool bCreatedInterior@[???]
                       Unresolved local var: CPlayerPed * pPlayer@[???]
                       Unresolved local var: InteriorGroup_c * pInteriorGroup@[???]
                       Unresolved local var: CBuildingPool * buildingPool@[???] */
  if (this->m_freeze != '\0') {
    return false;
  }
  pIVar6 = (InteriorManager_c *)FindPlayerPed(-1);
  this_01 = pIVar6;
  if (((((CPed *)pIVar6->m_interiors)->super_CPhysical).super_CEntity.m_areaCode != '\0') &&
     (this->m_active != '\0')) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar7 = CTaskManager::GetActiveTask
                       (&((CPed *)pIVar6->m_interiors)->m_pPedIntelligence->m_taskManager);
    this_01 = (InteriorManager_c *)0x0;
    if (pCVar7 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar7 = CTaskManager::GetActiveTask
                         (&((CPed *)pIVar6->m_interiors)->m_pPedIntelligence->m_taskManager);
      uVar5 = (*pCVar7->_vptr_CTask[5])();
      this_01 = (InteriorManager_c *)(ulong)uVar5;
      if (uVar5 != 0x2c5) {
        uVar5 = GetVisibleEffects(this,local_f60,0x20);
        this_01 = (InteriorManager_c *)(ulong)uVar5;
        goto LAB_006339b8;
      }
    }
  }
  uVar5 = 0;
LAB_006339b8:
  PruneVisibleEffects(this_01,local_f60,uVar5,8,20.0);
  pIVar13 = (InteriorGroup_c *)(this->m_interiorGroupList).m_head;
  this_00 = &this->m_interiorGroupList;
  if (pIVar13 != (InteriorGroup_c *)0x0) {
    do {
                    /* Begin: lexical_block_6
                       Unresolved local var: bool8 found@[???]
                       Unresolved local var: InteriorGroup_c * pNextItem@[???] */
      pIVar12 = (InteriorGroup_c *)(pIVar13->super_ListItem_c).m_next;
                    /* Begin: lexical_block_6_1
                       Unresolved local var: int32 i@[???] */
      if (0 < (int)uVar5) {
        lVar8 = 0;
        pIVar11 = local_f60;
        do {
          if (((pIVar13->m_pEntity == pIVar11->pEntity) &&
              (pIVar13->m_groupId == (pIVar11->pEffects[0]->attr).p.m_name[1])) &&
             (pIVar11->culled == '\0')) goto LAB_00633a58;
          lVar8 = lVar8 + 1;
          pIVar11 = pIVar11 + 1;
        } while (lVar8 < (int)uVar5);
      }
      InteriorGroup_c::Exit(pIVar13);
      List_c::RemoveItem(this_00,&pIVar13->super_ListItem_c);
      List_c::AddItem(&this->m_interiorGroupPool,&pIVar13->super_ListItem_c);
LAB_00633a58:
      pIVar13 = pIVar12;
    } while (pIVar12 != (InteriorGroup_c *)0x0);
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
  if ((int)uVar5 < 1) {
    bVar15 = false;
    pIVar13 = (InteriorGroup_c *)this_00->m_head;
  }
  else {
    uVar14 = 0;
    bVar15 = false;
    pIVar11 = local_f60;
    do {
      if (local_f60[uVar14].culled == '\0') {
        pLVar9 = this_00->m_head;
                    /* Begin: lexical_block_7_0
                       Unresolved local var: bool8 found@[???]
                       Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
        if (pLVar9 != (ListItem_c *)0x0) {
          bVar4 = false;
          do {
            while ((CEntity *)pLVar9[1].m_prev == local_f60[uVar14].pEntity) {
              if (*(char *)((long)&pLVar9[1].m_next + 1) ==
                  (local_f60[uVar14].pEffects[0]->attr).p.m_name[1]) {
                bVar4 = true;
              }
              pLVar9 = pLVar9->m_next;
              if (pLVar9 == (ListItem_c *)0x0) goto LAB_00633b04;
            }
            pLVar9 = pLVar9->m_next;
          } while (pLVar9 != (ListItem_c *)0x0);
LAB_00633b04:
          if (bVar4) goto LAB_00633c10;
        }
        pIVar13 = (InteriorGroup_c *)List_c::RemoveHead(&this->m_interiorGroupPool);
        pEntity = local_f60[uVar14].pEntity;
        InteriorGroup_c::Init
                  (pIVar13,pEntity,(int)(local_f60[uVar14].pEffects[0]->attr).p.m_name[1]);
        pIVar13->m_pEntryExit = this->m_pEntryExit;
        List_c::AddItem(this_00,(ListItem_c *)pIVar13);
                    /* Begin: lexical_block_7_0_0
                       Unresolved local var: int32 j@[???] */
        iVar3 = local_f60[uVar14].numEffects;
        if (0 < iVar3) {
          lVar8 = 0;
          do {
                    /* Begin: lexical_block_7_0_0_0
                       Unresolved local var: Interior_c * pInterior@[???]
                       Begin: inline Interior_c * GetInteriorFromPool(InteriorManager_c * this) */
            this_02 = (Interior_c *)List_c::RemoveHead(&this->m_interiorPool);
            if (this_02 != (Interior_c *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar10 = (pEntity->super_CPlaceable).m_pMat;
              pCVar1 = &(pEntity->super_CPlaceable).m_transform;
              if (pCVar10 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar10->tx;
              }
              this_02->m_id =
                   pIVar11->effectIds[lVar8] +
                   (int)((pCVar1->m_translate).super_RwV3d.x * (pCVar1->m_translate).super_RwV3d.y *
                        (pCVar1->m_translate).super_RwV3d.z);
              pos = pIVar11->pEffects[lVar8];
              this_02->m_box = (CInteriorAttr *)&pos->attr;
              bVar2 = pEntity->m_areaCode;
              this_02->m_pInteriorGroup = pIVar13;
              this_02->m_areaCode = (uint)bVar2;
              Interior_c::Init(this_02,(RwV3d *)pos);
              InteriorGroup_c::AddInterior(pIVar13,this_02);
              bVar15 = true;
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 < iVar3);
        }
        InteriorGroup_c::Setup(pIVar13);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_timeLastPickupsGenerated = CTimer::m_snTimeInMilliseconds;
      }
LAB_00633c10:
      uVar14 = uVar14 + 1;
      pIVar11 = pIVar11 + 1;
    } while (uVar14 != uVar5);
    pIVar13 = (InteriorGroup_c *)this_00->m_head;
  }
  for (; pIVar13 != (InteriorGroup_c *)0x0;
      pIVar13 = (InteriorGroup_c *)(pIVar13->super_ListItem_c).m_next) {
    InteriorGroup_c::Update(pIVar13);
  }
  return bVar15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633954` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x633954` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x5338, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x633958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x633958` | **CBRANCH** | `` | `(ram, 0x633964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x633968` | **CALL** | `(unique, 0x100006bd, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x633968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x633968` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006bd, 8)` | Type cast without changing bit representation |
| 7 | `0x633970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 8 | `0x633970` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x633970` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x633970` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x633970` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000045f, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x633970` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x100006c5, 8)` | Type cast without changing bit representation |
| 13 | `0x633974` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x633974` | **CBRANCH** | `` | `(ram, 0x6339b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x633974` | **COPY** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x63397c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x63397c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x5339, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x633980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x633980` | **CBRANCH** | `` | `(ram, 0x6339b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x633984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x633984` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x633984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x633984` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x100006cd, 8)` | Type cast without changing bit representation |
| 24 | `0x633988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63398c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x63398c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x633990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x633990` | **CBRANCH** | `` | `(ram, 0x6339b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x633990` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x633994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x633994` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x633994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x633994` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x100006d5, 8)` | Type cast without changing bit representation |
| 34 | `0x633998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63399c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x63399c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6339a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 38 | `0x6339a0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6339a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6339a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6339a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x6339a8` | **INT_ZEXT** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6339a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6339a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006dd, 8)` | Type cast without changing bit representation |
| 45 | `0x6339ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 46 | `0x6339b0` | **CBRANCH** | `` | `(ram, 0x633c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6339b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000069d, 8), (unique, 0x1000069d, 8), (unique, 0x10000155...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6339b4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x6339b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6339b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6339b8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6339b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6339bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6339c8` | **CALL** | `` | `(ram, 0x633f48, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 55 | `0x6339c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6339cc` | **LOAD** | `(unique, 0x100006ed, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 57 | `0x6339cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6339cc` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6339cc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100006ed, 8)` | Type cast without changing bit representation |
| 60 | `0x6339d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6339d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6339d8` | **CBRANCH** | `` | `(ram, 0x633a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6339e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6339e4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x100006f5, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6339e4` | **COPY** | `(unique, 0x100006ad, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 66 | `0x6339e4` | **CAST** | `(unique, 0x100006f5, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 67 | `0x6339e8` | **LOAD** | `(unique, 0x100006f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6339e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100006ad, 8), (unique, 0x100006b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6339e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6339e8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6339e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6339e8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100006f9, 8)` | Type cast without changing bit representation |
| 73 | `0x6339f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000701, 4)` | Signed integer less-than (<) |
| 74 | `0x6339f0` | **CBRANCH** | `` | `(ram, 0x633a38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6339f0` | **CAST** | `(unique, 0x10000701, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 76 | `0x6339f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6339f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6339f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x6339fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x633a00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 81 | `0x633a00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x633a00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x633a00` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x633a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 85 | `0x633a08` | **CBRANCH** | `` | `(ram, 0x633a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x633a0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x633a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x633a10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x633a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x633a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x633a14` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x633a14` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x633a14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000603, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x633a14` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x633a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 96 | `0x633a1c` | **CBRANCH** | `` | `(ram, 0x633a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x633a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x633a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x633a24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x633a24` | **CBRANCH** | `` | `(ram, 0x633a58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x633a28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x633a30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x633a34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 104 | `0x633a34` | **CBRANCH** | `` | `(ram, 0x633a00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x633a3c` | **CALL** | `` | `(ram, 0x319740, 8), (register, 0x40b0, 8)` | Direct function call |
| 106 | `0x633a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x633a48` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x24100, 8), (unique, 0x1000070d, 8)` | Direct function call |
| 108 | `0x633a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x633a48` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x633a54` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000715, 8)` | Direct function call |
| 111 | `0x633a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x633a54` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x633a58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x633a5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x633a5c` | **CBRANCH** | `` | `(ram, 0x6339e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x633a5c` | **COPY** | `(unique, 0x100006b5, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 117 | `0x633a60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x633a64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000071d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 119 | `0x633a64` | **CBRANCH** | `` | `(ram, 0x633c5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x633a64` | **CAST** | `(unique, 0x1000071d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 121 | `0x633a74` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x633a78` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x633a7c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x633a80` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x633a90` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x533c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x633a94` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4200, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x633a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x633aa8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x633aa8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x633aa8` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x633aa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x633aa8` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x633aa8` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100003cd, 8), (register, 0x40d0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x633aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x633aac` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x633aac` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004c7, 8), (register, 0x40d0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x633aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x633ab0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 139 | `0x633ab0` | **CBRANCH** | `` | `(ram, 0x633c10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x633ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 141 | `0x633ab4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x633ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x633ab8` | **CBRANCH** | `` | `(ram, 0x633b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x633abc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000613, 8)` | Load value from memory address |
| 145 | `0x633abc` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x633ac8` | **COPY** | `(unique, 0x10000150, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 147 | `0x633acc` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x633acc` | **PTRADD** | `(unique, 0x10000507, 8)` | `(unique, 0x100004f7, 8), (register, 0x40d0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x633acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000507, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x633ad0` | **LOAD** | `(unique, 0x10000729, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 151 | `0x633ad0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x633ad0` | **MULTIEQUAL** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000150, 1), (unique, 0x1000014f, 1), (unique, 0x1000014d...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x633ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x633ad0` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x633ad0` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 156 | `0x633ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 157 | `0x633ad8` | **CBRANCH** | `` | `(ram, 0x633ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x633adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x633adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x633ae0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x633ae0` | **CBRANCH** | `` | `(ram, 0x633ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x633ae8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 163 | `0x633aec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x633aec` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x633aec` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x633aec` | **INT_ADD** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x1, 8)` | Integer addition |
| 167 | `0x633aec` | **CAST** | `(unique, 0x10000731, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 168 | `0x633aec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 169 | `0x633af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x633af0` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x633af0` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x633af0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x633af0` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x633af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 175 | `0x633af8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x633af8` | **MULTIEQUAL** | `(unique, 0x1000014d, 1)` | `(unique, 0x1000014f, 1), (unique, 0x1000014e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x633af8` | **COPY** | `(unique, 0x1000014e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 178 | `0x633afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x633afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x633b00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 181 | `0x633b00` | **CBRANCH** | `` | `(ram, 0x633ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x633b04` | **MULTIEQUAL** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x633b08` | **CBRANCH** | `` | `(ram, 0x633c10, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 184 | `0x633b10` | **CALL** | `(unique, 0x10000749, 8)` | `(ram, 0x31fa60, 8), (unique, 0x24100, 8)` | Direct function call |
| 185 | `0x633b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x633b10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 187 | `0x633b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x633b20` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x633b20` | **PTRADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x1000055f, 8), (register, 0x40d0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x633b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x633b24` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 192 | `0x633b24` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x633b2c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x633b2c` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x633b2c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x633b2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x633b2c` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x633b34` | **CALL** | `` | `(ram, 0x320740, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 199 | `0x633b34` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 200 | `0x633b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x633b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x633b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5320, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x633b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 204 | `0x633b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x633b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x633b48` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000759, 8)` | Direct function call |
| 207 | `0x633b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x633b48` | **CAST** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 209 | `0x633b4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x633b4c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 211 | `0x633b4c` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x633b4c` | **PTRADD** | `(unique, 0x1000059f, 8)` | `(unique, 0x1000058f, 8), (register, 0x40d0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x633b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x633b54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 215 | `0x633b54` | **CBRANCH** | `` | `(ram, 0x633be4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x633b58` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x633b5c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x633b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x633b60` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x633b60` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x633b60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x633b64` | **CALL** | `(unique, 0x10000761, 8)` | `(ram, 0x31fa60, 8), (unique, 0x24100, 8)` | Direct function call |
| 223 | `0x633b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x633b64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000761, 8)` | Type cast without changing bit representation |
| 225 | `0x633b6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x633b6c` | **CBRANCH** | `` | `(ram, 0x633bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x633b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x633b70` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x633b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x633b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x633b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x633b80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x633b80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000068d, 8), (unique, 0x10000695, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x633b80` | **COPY** | `(unique, 0x1000068d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 235 | `0x633b80` | **COPY** | `(unique, 0x10000695, 8)` | `(unique, 0x10000769, 8)` | Direct copy/assignment of a value |
| 236 | `0x633b80` | **CAST** | `(unique, 0x10000769, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x633b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000643, 8)` | Load value from memory address |
| 238 | `0x633b84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 239 | `0x633b84` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x633b84` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x633b84` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x633b84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x633b84` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x633b84` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x633b88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x633b88` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x633b88` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x633b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x633b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x633b90` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x633b90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x633b94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 253 | `0x633b98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 254 | `0x633b9c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 255 | `0x633ba0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 256 | `0x633ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 257 | `0x633ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x633ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x633bac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x633bac` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x633bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005df, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x633bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x633bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000771, 8)` | Store value to memory address |
| 264 | `0x633bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x633bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x633bb4` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x633bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x633bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x633bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 270 | `0x633bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x633bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x633bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 273 | `0x633bc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x633bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x633bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x633bc4` | **CALL** | `` | `(ram, 0x31bfa0, 8), (register, 0x4000, 8), (unique, 0x10000779, 8)` | Direct function call |
| 277 | `0x633bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x633bc4` | **CAST** | `(unique, 0x10000779, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 279 | `0x633bd0` | **CALL** | `` | `(ram, 0x32f440, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 280 | `0x633bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x633bd4` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x633bd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 283 | `0x633bd8` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x633bd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x633be0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 286 | `0x633be0` | **CBRANCH** | `` | `(ram, 0x633b60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x633be4` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x633be4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x633be8` | **CALL** | `` | `(ram, 0x31b540, 8), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x633be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x633c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 292 | `0x633c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x633c10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 294 | `0x633c10` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x633c10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x633c14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 297 | `0x633c18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x633c1c` | **CBRANCH** | `` | `(ram, 0x633aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x633c20` | **LOAD** | `(unique, 0x10000781, 8)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 300 | `0x633c20` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x633c20` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000781, 8)` | Type cast without changing bit representation |
| 302 | `0x633c2c` | **CALL** | `` | `(ram, 0x32f5d0, 8), (unique, 0x10000653, 8)` | Direct function call |
| 303 | `0x633c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000065c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x633c30` | **LOAD** | `(unique, 0x10000789, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x633c30` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x633c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x633c30` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 308 | `0x633c38` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000065c, 4)` | Direct copy/assignment of a value |
| 309 | `0x633c58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 310 | `0x633c58` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000446, 1)` | Direct copy/assignment of a value |
| 311 | `0x633c58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 312 | `0x633c58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x633c58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 314 | `0x633c58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 315 | `0x633c5c` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 316 | `0x633c60` | **LOAD** | `(unique, 0x10000721, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 317 | `0x633c60` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x633c60` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000721, 8)` | Type cast without changing bit representation |
| 319 | `0x633c64` | **INT_NOTEQUAL** | `(unique, 0x1000065b, 1)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x633c64` | **CBRANCH** | `` | `(ram, 0x633c28, 1), (unique, 0x1000065b, 1)` | Conditional branch based on boolean condition |
| 321 | `0x633c64` | **MULTIEQUAL** | `(unique, 0x10000653, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x633c64` | **MULTIEQUAL** | `(unique, 0x1000065c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x633c64` | **MULTIEQUAL** | `(unique, 0x10000446, 1)` | `(unique, 0x10000446, 1), (unique, 0x0, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x633c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x633c78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x633c84, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 326 | `0x633c78` | **INT_ZEXT** | `(unique, 0x100006e5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x633c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x633c78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e5, 8)` | Type cast without changing bit representation |
| 329 | `0x633c80` | **BRANCH** | `` | `(ram, 0x6339b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar13 | (unique, 0x10000653, 8) | ? | — | 672 | 3375 | 2703 |
| pIVar13 | (unique, 0x100006ad, 8) | ? | — | 1921 | 3405 | 1484 |
| pIVar13 | (unique, 0x100006b5, 8) | ? | — | 1921 | 3406 | 1485 |
| pIVar13 | (register, 0x4000, 8) | ? | — | 447 | 3428 | 2981 |
| pIVar13 | (register, 0x4098, 8) | ? | — | 3375 | 3434 | 59 |
| pIVar13 | (register, 0x4098, 8) | ? | — | 3375 | 3421 | 46 |
| pIVar13 | (register, 0x4098, 8) | ? | — | 3375 | 3433 | 58 |
| pIVar13 | (register, 0x40b0, 8) | ? | — | 293 | 3419 | 3126 |
| pIVar13 | (register, 0x40b0, 8) | ? | — | 194 | 3413 | 3219 |
| pEntity | (register, 0x40c0, 8) | ? | — | 440 | 3275 | 2835 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 1683 | 3235 | 1552 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 1683 | 3318 | 1635 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 1916 | 3242 | 1326 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 1916 | 3360 | 1444 |
| pIVar11 | (register, 0x4050, 8) | ? | — | 1683 | 3318 | 1635 |
| pIVar11 | (register, 0x40a8, 8) | ? | — | 1916 | 3360 | 1444 |
| pIVar12 | (register, 0x40a0, 8) | ? | — | 303 | 3415 | 3112 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 644 | 1939 | 1295 |
| uVar14 | (register, 0x40d0, 8) | ? | — | 644 | 3349 | 2705 |
| uVar14 | (register, 0x40d0, 8) | ? | — | 328 | 1939 | 1611 |
| bVar15 | (unique, 0x0, 1) | ? | — | 3156 | 3385 | 229 |
| bVar15 | (unique, 0x10000446, 1) | ? | — | 1436 | 3385 | 1949 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3159 | 3385 | 226 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3159 | 3168 | 9 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3159 | 3164 | 5 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3164 | 3167 | 3 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3165 | 3167 | 2 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3165 | 3166 | 1 |
| bVar15 | (register, 0x40d8, 1) | ? | — | 3168 | 3169 | 1 |
| this_00 | (unique, 0x24100, 8) | ? | — | 297 | 3282 | 2985 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1043 | 3264 | 2221 |
| pCVar1 | (unique, 0x1000068d, 8) | ? | — | 1043 | 3401 | 2358 |
| pCVar1 | (unique, 0x10000695, 8) | ? | — | 1043 | 3402 | 2359 |
| this | (register, 0x4000, 8) | ? | — | 721 | 3248 | 2527 |
| bVar4 | (unique, 0x1000014c, 1) | ? | — | 420 | 3145 | 2725 |
| bVar4 | (unique, 0x1000014d, 1) | ? | — | 3145 | 3148 | 3 |
| bVar4 | (unique, 0x1000014e, 1) | ? | — | 3146 | 3147 | 1 |
| bVar4 | (unique, 0x1000014f, 1) | ? | — | 3145 | 3148 | 3 |
| bVar4 | (unique, 0x10000150, 1) | ? | — | 3148 | 3149 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 153 | 1449 | 1296 |
| uVar5 | (register, 0x4000, 4) | ? | — | 721 | 2417 | 1696 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 183 | 3420 | 3237 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2416 | 2417 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 579 | 1584 | 1005 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 457 | 469 | 12 |
| this_01 | (unique, 0x10000155, 8) | ? | — | 1483 | 3170 | 1687 |
| this_01 | (unique, 0x1000069d, 8) | ? | — | 1483 | 3403 | 1920 |
| this_01 | (register, 0x4000, 8) | ? | — | 183 | 1479 | 1296 |
| this_01 | (register, 0x4000, 8) | ? | — | 1479 | 1483 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 1479 | 3412 | 1933 |
| this_01 | (register, 0x4000, 8) | ? | — | 1483 | 3411 | 1928 |
| this_02 | (register, 0x4000, 8) | ? | — | 483 | 3429 | 2946 |
| pIVar6 | (register, 0x4000, 8) | ? | — | 3208 | 3407 | 199 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 133 | 134 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 146 | 3225 | 3079 |
| pLVar9 | (register, 0x4040, 8) | ? | — | 1606 | 3338 | 1732 |
| pLVar9 | (register, 0x4040, 8) | ? | — | 384 | 1606 | 1222 |
| pLVar9 | (register, 0x4040, 8) | ? | — | 413 | 1606 | 1193 |
| pLVar9 | (register, 0x4040, 8) | ? | — | 701 | 1606 | 905 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 486 | 3257 | 2771 |
| pos | (register, 0x4008, 8) | ? | — | 568 | 3432 | 2864 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 269 | 1611 | 1342 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 595 | 1951 | 1356 |
| lVar8 | (register, 0x4040, 8) | ? | — | 269 | 1611 | 1342 |
| lVar8 | (register, 0x4040, 8) | ? | — | 221 | 1611 | 1390 |
| lVar8 | (register, 0x40e0, 8) | ? | — | 595 | 3359 | 2764 |
| lVar8 | (register, 0x40e0, 8) | ? | — | 471 | 1951 | 1480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar13 | (unique, 0x10000653, 8) | 0x633c64 | INT_NOTEQUAL@0x633c64, CALL@0x633c2c, PTRSUB@0x633c30 |
| pIVar13 | (register, 0x40b0, 8) | 0x6339e8 | PTRSUB@0x6339e8, PTRSUB@0x6339f4, PTRSUB@0x633a10, CALL@0x633a3c, PTRSUB@0x633a48, PTRS... |
| pIVar11 | (register, 0x4050, 8) | 0x633a00 | PTRSUB@0x633a00, PTRSUB@0x633a0c, PTRSUB@0x633a20, PTRADD@0x633a30 |
| pIVar11 | (register, 0x40a8, 8) | 0x633aa8 | PTRSUB@0x633b90, PTRSUB@0x633bac, PTRADD@0x633c18 |
| uVar14 | (register, 0x40d0, 8) | 0x633aa8 | PTRADD@0x633aa8, PTRADD@0x633aac, PTRADD@0x633acc, PTRADD@0x633b20, PTRADD@0x633b4c, IN... |
| bVar15 | (unique, 0x10000446, 1) | 0x633c64 | MULTIEQUAL@0x633c64, COPY@0x633c58 |
| bVar15 | (register, 0x40d8, 1) | 0x633c10 | MULTIEQUAL@0x633aa8, MULTIEQUAL@0x633c64 |
| bVar15 | (register, 0x40d8, 1) | 0x633aa8 | MULTIEQUAL@0x633b60, MULTIEQUAL@0x633be4, MULTIEQUAL@0x633c10, MULTIEQUAL@0x633c10 |
| bVar15 | (register, 0x40d8, 1) | 0x633be4 | MULTIEQUAL@0x633c10 |
| bVar15 | (register, 0x40d8, 1) | 0x633bd8 | MULTIEQUAL@0x633b60, MULTIEQUAL@0x633be4 |
| bVar15 | (register, 0x40d8, 1) | 0x633b60 | MULTIEQUAL@0x633bd8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x633b80 | PTRSUB@0x633b84, PTRSUB@0x633b84, PTRSUB@0x633b88 |
| bVar4 | (unique, 0x1000014c, 1) | 0x633b04 | CBRANCH@0x633b08 |
| bVar4 | (unique, 0x1000014d, 1) | 0x633af8 | MULTIEQUAL@0x633ad0, MULTIEQUAL@0x633b04 |
| bVar4 | (unique, 0x1000014f, 1) | 0x633ad0 | MULTIEQUAL@0x633ad0, MULTIEQUAL@0x633af8, MULTIEQUAL@0x633b04 |
| uVar5 | (register, 0x40a8, 4) | 0x6339b8 | CALL@0x6339c8, CAST@0x6339e4, CAST@0x6339f0, CAST@0x633a64, INT_ZEXT@0x633a74 |
| this_01 | (register, 0x4000, 8) | 0x6339b8 | CALL@0x6339c8 |
| this_01 | (register, 0x4000, 8) | 0x6339b4 | MULTIEQUAL@0x6339b8 |
| pLVar9 | (register, 0x4040, 8) | 0x633ad0 | PTRADD@0x633ad0, PTRSUB@0x633adc, PTRADD@0x633aec, PTRSUB@0x633afc |
| lVar8 | (register, 0x4040, 8) | 0x633a00 | INT_ADD@0x633a28 |
| lVar8 | (register, 0x40e0, 8) | 0x633b60 | PTRADD@0x633b90, PTRADD@0x633bac, INT_ADD@0x633bd8 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 214

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63392c | — |
| block_1 | BlockNode | B1 | 0x63395c | — |
| block_2 | BlockNode | B2 | 0x633964 | — |
| block_3 | BlockNode | B3 | 0x633978 | — |
| block_4 | BlockNode | B4 | 0x633984 | — |
| block_5 | BlockNode | B5 | 0x633994 | — |
| block_6 | BlockNode | B6 | 0x6339b4 | — |
| block_7 | BlockNode | B7 | 0x633c6c | — |
| block_8 | BlockNode | B8 | 0x6339b8 | — |
| block_9 | BlockNode | B9 | 0x6339dc | — |
| block_10 | BlockNode | B10 | 0x6339e8 | — |
| block_11 | BlockNode | B11 | 0x6339f4 | — |
| block_12 | BlockNode | B12 | 0x633a00 | — |
| block_13 | BlockNode | B13 | 0x633a0c | — |
| block_14 | BlockNode | B14 | 0x633a20 | — |
| block_15 | BlockNode | B15 | 0x633a28 | — |
| block_16 | BlockNode | B16 | 0x633a38 | — |
| block_17 | BlockNode | B17 | 0x633a58 | — |
| block_18 | BlockNode | B18 | 0x633a60 | — |
| block_19 | BlockNode | B19 | 0x633c5c | — |
| block_20 | BlockNode | B20 | 0x633a68 | — |
| block_21 | BlockNode | B21 | 0x633aa8 | — |
| block_22 | BlockNode | B22 | 0x633ab4 | — |
| block_23 | BlockNode | B23 | 0x633abc | — |
| block_24 | BlockNode | B24 | 0x633ad0 | — |
| block_25 | BlockNode | B25 | 0x633adc | — |
| block_26 | BlockNode | B26 | 0x633ae8 | — |
| block_27 | BlockNode | B27 | 0x633af8 | — |
| block_28 | BlockNode | B28 | 0x633af8 | — |
| block_29 | BlockNode | B29 | 0x633b04 | — |
| block_30 | BlockNode | B30 | 0x633b0c | — |
| block_31 | BlockNode | B31 | 0x633b58 | — |
| block_32 | BlockNode | B32 | 0x633b60 | — |
| block_33 | BlockNode | B33 | 0x633b70 | — |
| block_34 | BlockNode | B34 | 0x633b80 | — |
| block_35 | BlockNode | B35 | 0x633b80 | — |
| block_36 | BlockNode | B36 | 0x633bd8 | — |
| block_37 | BlockNode | B37 | 0x633be4 | — |
| block_38 | BlockNode | B38 | 0x633c10 | — |
| block_39 | BlockNode | B39 | 0x633c20 | — |
| block_40 | BlockNode | B40 | 0x633c64 | — |
| block_41 | BlockNode | B41 | 0x633c28 | — |
| block_42 | BlockNode | B42 | 0x633c38 | — |
| stmt_0 | StmtNode | load | 0x633954 | 0 |
| expr_1 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x633954 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x5338, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x633958 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x633958 | 3 |
| expr_7 | ExprNode | None (ram, 0x633964, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x633968 | 4 |
| expr_9 | ExprNode | (unique, 0x100006bd, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x633968 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x633968 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100006bd, 8) | — | — |
| stmt_14 | StmtNode | load | 0x633970 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x633970 | 8 |
| expr_17 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x633970 | 9 |
| expr_19 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x633970 | 10 |
| expr_21 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x1000044f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x633970 | 11 |
| expr_23 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000045f, 8), (const, 0x4b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x633970 | 12 |
| expr_25 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100006c5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x633974 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x633974 | 14 |
| expr_29 | ExprNode | None (ram, 0x6339b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x633974 | 15 |
| expr_31 | ExprNode | (unique, 0x1000069d, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63397c | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63397c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x5339, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x633980 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x633980 | 19 |
| expr_39 | ExprNode | None (ram, 0x6339b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x633984 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x633984 | 21 |
| expr_43 | ExprNode | (unique, 0x100006cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x633984 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x538, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x633984 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100006cd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x633988 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x63398c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63398c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x633990 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x633990 | 28 |
| expr_57 | ExprNode | None (ram, 0x6339b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x633990 | 29 |
| expr_59 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x633994 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x633994 | 31 |
| expr_63 | ExprNode | (unique, 0x100006d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x633994 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x633994 | 33 |
| expr_67 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100006d5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x633998 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x63399c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63399c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6339a0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6339a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6339a4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6339a4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6339a8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6339a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100006dd, 8) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6339a8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6339a8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x100006dd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6339ac | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6339b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x633c6c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6339b4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x1000069d, 8), (unique, 0x1000069d, 8), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x6339b4 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6339b4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x6339b8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6339b8 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6339b8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6339bc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6339c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x633f48, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_110 | StmtNode | assignment | 0x6339c8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6339cc | 56 |
| expr_113 | ExprNode | (unique, 0x100006ed, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6339cc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6339cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000205, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6339cc | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (unique, 0x100006ed, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6339d4 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6339d8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6339d8 | 62 |
| expr_125 | ExprNode | None (ram, 0x633a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6339e0 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6339e4 | 64 |
| expr_129 | ExprNode | (register, 0x4098, 8) (unique, 0x100006f5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6339e4 | 65 |
| expr_131 | ExprNode | (unique, 0x100006ad, 8) (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6339e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100006f5, 4) (register, 0x40a8, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6339e8 | 67 |
| expr_135 | ExprNode | (unique, 0x100006f9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6339e8 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (unique, 0x100006ad, 8), (unique, 0x100006b5, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6339e8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6339e8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000021d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6339e8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6339e8 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 8) (unique, 0x100006f9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6339f0 | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000701, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6339f0 | 74 |
| expr_149 | ExprNode | None (ram, 0x633a38, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6339f0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000701, 4) (register, 0x40a8, 4) | — | — |
| stmt_152 | StmtNode | load | 0x6339f4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6339f4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6339f8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6339fc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x633a00 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x633a00 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x633a00 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x633a00 | 83 |
| expr_167 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x633a04 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x633a08 | 85 |
| expr_171 | ExprNode | None (ram, 0x633a28, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x633a0c | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x633a0c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | load | 0x633a10 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x633a10 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x19, 8) | — | — |
| stmt_180 | StmtNode | load | 0x633a14 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x633a14 | 91 |
| expr_183 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x633a14 | 92 |
| expr_185 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000705, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x633a14 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000603, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x633a14 | 94 |
| expr_189 | ExprNode | (unique, 0x10000705, 8) (unique, 0x1000048f, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x633a18 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x633a1c | 96 |
| expr_193 | ExprNode | None (ram, 0x633a28, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | load | 0x633a20 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x633a20 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x74, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x633a24 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x633a24 | 100 |
| expr_201 | ExprNode | None (ram, 0x633a58, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x633a28 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x633a30 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x633a34 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x633a34 | 104 |
| expr_209 | ExprNode | None (ram, 0x633a00, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | call | 0x633a3c | 105 |
| expr_211 | ExprNode | None (ram, 0x319740, 8), (register, 0x40b0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x633a3c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_214 | StmtNode | call | 0x633a48 | 107 |
| expr_215 | ExprNode | None (ram, 0x322060, 8), (unique, 0x24100, 8), (unique, 0x1000070d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x633a48 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x633a48 | 109 |
| expr_219 | ExprNode | (unique, 0x1000070d, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x633a54 | 110 |
| expr_221 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000715, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x633a54 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x633a54 | 112 |
| expr_225 | ExprNode | (unique, 0x10000715, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x633a58 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x633a5c | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x633a5c | 115 |
| expr_231 | ExprNode | None (ram, 0x6339e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x633a5c | 116 |
| expr_233 | ExprNode | (unique, 0x100006b5, 8) (register, 0x40a0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x633a60 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x633a64 | 118 |
| expr_237 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000071d, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x633a64 | 119 |
| expr_239 | ExprNode | None (ram, 0x633c5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x633a64 | 120 |
| expr_241 | ExprNode | (unique, 0x1000071d, 4) (register, 0x40a8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x633a74 | 121 |
| expr_243 | ExprNode | (register, 0x4070, 8) (register, 0x40a8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x633a78 | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x633a7c | 123 |
| expr_247 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x633a80 | 124 |
| expr_249 | ExprNode | (register, 0x40d8, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x633a90 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x533c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x633a94 | 126 |
| expr_253 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x633a98 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x633aa8 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x633aa8 | 129 |
| expr_259 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x633aa8 | 130 |
| expr_261 | ExprNode | (register, 0x40d8, 1) (register, 0x40d8, 1), (register, 0x40d8, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x633aa8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x633aa8 | 132 |
| expr_265 | ExprNode | (unique, 0x100003cd, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x633aa8 | 133 |
| expr_267 | ExprNode | (register, 0x4098, 8) (unique, 0x100003cd, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_268 | StmtNode | load | 0x633aac | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x633aac | 135 |
| expr_271 | ExprNode | (unique, 0x100004c7, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x633aac | 136 |
| expr_273 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004c7, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x633aac | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d7, 8), (const, 0x74, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x633ab0 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x633ab0 | 139 |
| expr_279 | ExprNode | None (ram, 0x633c10, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | load | 0x633ab4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x633ab4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x633ab8 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x633ab8 | 143 |
| expr_287 | ExprNode | None (ram, 0x633b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x633abc | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000613, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x633abc | 145 |
| expr_291 | ExprNode | (unique, 0x10000613, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x633ac8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000150, 1) (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x633acc | 147 |
| expr_295 | ExprNode | (unique, 0x100004f7, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x633acc | 148 |
| expr_297 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004f7, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x633acc | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000507, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | load | 0x633ad0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000729, 8) (const, 0x1b1, 4), (unique, 0x1000051f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x633ad0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x633ad0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000150, 1), (unique, 0x1000014f, 1), (un... | — | — |
| stmt_306 | StmtNode | assignment | 0x633ad0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x633ad0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000051f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x633ad0 | 155 |
| expr_311 | ExprNode | (register, 0x4060, 8) (unique, 0x10000729, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x633ad4 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4050, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x633ad8 | 157 |
| expr_315 | ExprNode | None (ram, 0x633ae8, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x633adc | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x633adc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x633ae0 | 160 |
| expr_321 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x633ae0 | 161 |
| expr_323 | ExprNode | None (ram, 0x633ad0, 1), (unique, 0x31400, 1) | — | — |
| stmt_324 | StmtNode | load | 0x633ae8 | 162 |
| expr_325 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x633aec | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x633aec | 164 |
| expr_329 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x633aec | 165 |
| expr_331 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x633aec | 166 |
| expr_333 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x633aec | 167 |
| expr_335 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000537, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x633aec | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000739, 8) | — | — |
| stmt_338 | StmtNode | load | 0x633af0 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x633af0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x633af0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000741, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x633af0 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x633af0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000741, 8) (unique, 0x1000061b, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x633af4 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x633af8 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x633af8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x1000014f, 1), (unique, 0x1000014e, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x633af8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000014e, 1) (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | load | 0x633afc | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x633afc | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x633b00 | 180 |
| expr_361 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x633b00 | 181 |
| expr_363 | ExprNode | None (ram, 0x633ad0, 1), (unique, 0x31400, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x633b04 | 182 |
| expr_365 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x1000014d, 1), (unique, 0x1000014f, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x633b08 | 183 |
| expr_367 | ExprNode | None (ram, 0x633c10, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_368 | StmtNode | call | 0x633b10 | 184 |
| expr_369 | ExprNode | (unique, 0x10000749, 8) (ram, 0x31fa60, 8), (unique, 0x24100, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x633b10 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x633b10 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (unique, 0x10000749, 8) | — | — |
| stmt_374 | StmtNode | load | 0x633b20 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x633b20 | 188 |
| expr_377 | ExprNode | (unique, 0x1000055f, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x633b20 | 189 |
| expr_379 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x1000055f, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x633b20 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056f, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | load | 0x633b24 | 191 |
| expr_383 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000062b, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x633b24 | 192 |
| expr_385 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x633b2c | 193 |
| expr_387 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x633b2c | 194 |
| expr_389 | ExprNode | (unique, 0x10000633, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x633b2c | 195 |
| expr_391 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000751, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x633b2c | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x633b2c | 197 |
| expr_395 | ExprNode | (unique, 0x10000751, 8) (unique, 0x10000633, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | call | 0x633b34 | 198 |
| expr_397 | ExprNode | None (ram, 0x320740, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_398 | StmtNode | assignment | 0x633b34 | 199 |
| expr_399 | ExprNode | (register, 0x4010, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x633b34 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_402 | StmtNode | load | 0x633b38 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x633b38 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5320, 8) | — | — |
| stmt_406 | StmtNode | store | 0x633b44 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x633b44 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x633b44 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_412 | StmtNode | call | 0x633b48 | 206 |
| expr_413 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000759, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x633b48 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x633b48 | 208 |
| expr_417 | ExprNode | (unique, 0x10000759, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | load | 0x633b4c | 209 |
| expr_419 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x633b4c | 210 |
| expr_421 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x633b4c | 211 |
| expr_423 | ExprNode | (unique, 0x1000058f, 8) (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x633b4c | 212 |
| expr_425 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x1000058f, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x633b4c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000059f, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x633b54 | 214 |
| expr_429 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x633b54 | 215 |
| expr_431 | ExprNode | None (ram, 0x633be4, 1), (unique, 0x2400, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x633b58 | 216 |
| expr_433 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x633b5c | 217 |
| expr_435 | ExprNode | (unique, 0x100002bd, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x633b5c | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002bd, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x633b60 | 219 |
| expr_439 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x633b60 | 220 |
| expr_441 | ExprNode | (register, 0x40d8, 1) (register, 0x40d8, 1), (register, 0x40d8, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x633b60 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_444 | StmtNode | call | 0x633b64 | 222 |
| expr_445 | ExprNode | (unique, 0x10000761, 8) (ram, 0x31fa60, 8), (unique, 0x24100, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x633b64 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x633b64 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (unique, 0x10000761, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x633b6c | 225 |
| expr_451 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x633b6c | 226 |
| expr_453 | ExprNode | None (ram, 0x633bd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_454 | StmtNode | load | 0x633b70 | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633954 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x633954 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x5338, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x5338, 8) | inferred |
| 2 | 0x633958 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 3 | 0x633958 | if ((unique, 0x31500, 1)) goto (ram, 0x633964, 1) |  | (ram, 0x633964, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x633968 | (unique, 0x100006bd, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (unique, 0x100006bd, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x633968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 6 | 0x633968 | (register, 0x4000, 8) = cast((unique, 0x100006bd, 8)) | (register, 0x4000, 8) | (unique, 0x100006bd, 8) | inferred |
| 7 | 0x633970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 8 | 0x633970 | (unique, 0x100006c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x633970 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 10 | 0x633970 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x633970 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x4b, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000045f, 8), (const, 0x4b, 8) | inferred |
| 12 | 0x633970 | (unique, 0x10000165, 8) = cast((unique, 0x100006c5, 8)) | (unique, 0x10000165, 8) | (unique, 0x100006c5, 8) | inferred |
| 13 | 0x633974 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x633974 | if ((unique, 0x31500, 1)) goto (ram, 0x6339b4, 1) |  | (ram, 0x6339b4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x633974 | (unique, 0x1000069d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x63397c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x63397c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x5339, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x5339, 8) | inferred |
| 18 | 0x633980 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 19 | 0x633980 | if ((unique, 0x31500, 1)) goto (ram, 0x6339b4, 1) |  | (ram, 0x6339b4, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x633984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x633984 | (unique, 0x100006cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x633984 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x538, 8) | inferred |
| 23 | 0x633984 | (unique, 0x100001ad, 8) = cast((unique, 0x100006cd, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100006cd, 8) | inferred |
| 24 | 0x633988 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x63398c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x63398c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 27 | 0x633990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x633990 | if ((unique, 0x31600, 1)) goto (ram, 0x6339b4, 1) |  | (ram, 0x6339b4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x633990 | (unique, 0x10000155, 8) = copy((const, 0x0, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x633994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x633994 | (unique, 0x100006d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x633994 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x538, 8) | inferred |
| 33 | 0x633994 | (unique, 0x100001cd, 8) = cast((unique, 0x100006d5, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100006d5, 8) | inferred |
| 34 | 0x633998 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x63399c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x63399c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 37 | 0x6339a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 38 | 0x6339a0 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6339a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6339a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6339a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 42 | 0x6339a8 | (unique, 0x100006dd, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006dd, 8) | (register, 0x4000, 4) | inferred |
| 43 | 0x6339a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 44 | 0x6339a8 | (register, 0x4000, 8) = cast((unique, 0x100006dd, 8)) | (register, 0x4000, 8) | (unique, 0x100006dd, 8) | inferred |
| 45 | 0x6339ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 46 | 0x6339b0 | if ((register, 0x108, 1)) goto (ram, 0x633c6c, 1) |  | (ram, 0x633c6c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6339b4 | (register, 0x4000, 8) = phi((unique, 0x1000069d, 8), (unique, 0x1000069d, 8), (unique, 0x10000155, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000069d, 8), (unique, 0x1000069d, 8), (unique, 0x100001... | inferred |
| 48 | 0x6339b4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x6339b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 50 | 0x6339b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6339b8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 52 | 0x6339b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x6339bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 54 | 0x6339c8 | (ram, 0x633f48, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a8, 4), (const, 0x8, 4), (const, 0x41a00000, 4)) |  | (ram, 0x633f48, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 55 | 0x6339c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 56 | 0x6339cc | (unique, 0x100006ed, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006ed, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 57 | 0x6339cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 58 | 0x6339cc | (unique, 0x10000205, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6339cc | (register, 0x40b0, 8) = cast((unique, 0x100006ed, 8)) | (register, 0x40b0, 8) | (unique, 0x100006ed, 8) | inferred |
| 60 | 0x6339d4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 61 | 0x6339d8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6339d8 | if ((unique, 0x31600, 1)) goto (ram, 0x633a60, 1) |  | (ram, 0x633a60, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x6339e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df0, 8) | inferred |
| 64 | 0x6339e4 | (register, 0x4098, 8) = int_sext((unique, 0x100006f5, 4)) | (register, 0x4098, 8) | (unique, 0x100006f5, 4) | inferred |
| 65 | 0x6339e4 | (unique, 0x100006ad, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100006ad, 8) | (register, 0x40b0, 8) | inferred |
| 66 | 0x6339e4 | (unique, 0x100006f5, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100006f5, 4) | (register, 0x40a8, 4) | inferred |
| 67 | 0x6339e8 | (unique, 0x100006f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6339e8 | (register, 0x40b0, 8) = phi((unique, 0x100006ad, 8), (unique, 0x100006b5, 8)) | (register, 0x40b0, 8) | (unique, 0x100006ad, 8), (unique, 0x100006b5, 8) | inferred |
| 69 | 0x6339e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 70 | 0x6339e8 | (unique, 0x1000021d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6339e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6339e8 | (register, 0x40a0, 8) = cast((unique, 0x100006f9, 8)) | (register, 0x40a0, 8) | (unique, 0x100006f9, 8) | inferred |
| 73 | 0x6339f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000701, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000701, 4) | inferred |
| 74 | 0x6339f0 | if ((unique, 0x2400, 1)) goto (ram, 0x633a38, 1) |  | (ram, 0x633a38, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x6339f0 | (unique, 0x10000701, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000701, 4) | (register, 0x40a8, 4) | inferred |
| 76 | 0x6339f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6339f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6339f8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x6339fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 80 | 0x633a00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 81 | 0x633a00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x633a00 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x633a00 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 84 | 0x633a04 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4058, 8) | inferred |
| 85 | 0x633a08 | if ((register, 0x108, 1)) goto (ram, 0x633a28, 1) |  | (ram, 0x633a28, 1), (register, 0x108, 1) | inferred |
| 86 | 0x633a0c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x633a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 88 | 0x633a10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x633a10 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x19, 8) | inferred |
| 90 | 0x633a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x633a14 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x1000048f, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 92 | 0x633a14 | (unique, 0x10000603, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 93 | 0x633a14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000603, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000603, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 94 | 0x633a14 | (unique, 0x10000705, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 4)) | (unique, 0x10000705, 8) | (unique, 0x1000048f, 8), (const, 0x0, 4) | inferred |
| 95 | 0x633a18 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 96 | 0x633a1c | if ((register, 0x108, 1)) goto (ram, 0x633a28, 1) |  | (ram, 0x633a28, 1), (register, 0x108, 1) | inferred |
| 97 | 0x633a20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x633a20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x74, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x74, 8) | inferred |
| 99 | 0x633a24 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x633a24 | if ((unique, 0x31500, 1)) goto (ram, 0x633a58, 1) |  | (ram, 0x633a58, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x633a28 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 102 | 0x633a30 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 103 | 0x633a34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 104 | 0x633a34 | if ((unique, 0x2400, 1)) goto (ram, 0x633a00, 1) |  | (ram, 0x633a00, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x633a3c | (ram, 0x319740, 8)((register, 0x40b0, 8)) |  | (ram, 0x319740, 8), (register, 0x40b0, 8) | inferred |
| 106 | 0x633a3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 107 | 0x633a48 | (ram, 0x322060, 8)((unique, 0x24100, 8), (unique, 0x1000070d, 8)) |  | (ram, 0x322060, 8), (unique, 0x24100, 8), (unique, 0x1000070d, 8) | inferred |
| 108 | 0x633a48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 109 | 0x633a48 | (unique, 0x1000070d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000070d, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 110 | 0x633a54 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x10000715, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000715, 8) | inferred |
| 111 | 0x633a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 112 | 0x633a54 | (unique, 0x10000715, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000715, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 113 | 0x633a58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 114 | 0x633a5c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x633a5c | if ((unique, 0x31400, 1)) goto (ram, 0x6339e8, 1) |  | (ram, 0x6339e8, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x633a5c | (unique, 0x100006b5, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100006b5, 8) | (register, 0x40a0, 8) | inferred |
| 117 | 0x633a60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 118 | 0x633a64 | (unique, 0x2400, 1) = int_sless((unique, 0x1000071d, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000071d, 4), (const, 0x1, 4) | inferred |
| 119 | 0x633a64 | if ((unique, 0x2400, 1)) goto (ram, 0x633c5c, 1) |  | (ram, 0x633c5c, 1), (unique, 0x2400, 1) | inferred |
| 120 | 0x633a64 | (unique, 0x1000071d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x1000071d, 4) | (register, 0x40a8, 4) | inferred |
| 121 | 0x633a74 | (register, 0x4070, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4070, 8) | (register, 0x40a8, 4) | inferred |
| 122 | 0x633a78 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df0, 8) | inferred |
| 123 | 0x633a7c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x633a80 | (register, 0x40d8, 1) = copy((const, 0x0, 1)) | (register, 0x40d8, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x633a90 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x533c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x533c, 8) | inferred |
| 126 | 0x633a94 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4200, 8) | inferred |
| 127 | 0x633a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 128 | 0x633aa8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x633aa8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x633aa8 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (register, 0x40d8, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (register, 0x40d8, 1) | inferred |
| 131 | 0x633aa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 132 | 0x633aa8 | (unique, 0x100003cd, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x100003cd, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 133 | 0x633aa8 | (register, 0x4098, 8) = ptradd((unique, 0x100003cd, 8), (register, 0x40d0, 8), (const, 0x78, 8)) | (register, 0x4098, 8) | (unique, 0x100003cd, 8), (register, 0x40d0, 8), (const, 0x78, 8) | inferred |
| 134 | 0x633aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x633aac | (unique, 0x100004c7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x100004c7, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 136 | 0x633aac | (unique, 0x100004d7, 8) = ptradd((unique, 0x100004c7, 8), (register, 0x40d0, 8), (const, 0x78, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004c7, 8), (register, 0x40d0, 8), (const, 0x78, 8) | inferred |
| 137 | 0x633aac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x74, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d7, 8), (const, 0x74, 8) | inferred |
| 138 | 0x633ab0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 139 | 0x633ab0 | if ((unique, 0x31300, 1)) goto (ram, 0x633c10, 1) |  | (ram, 0x633c10, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x633ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 141 | 0x633ab4 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 142 | 0x633ab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x633ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x633b0c, 1) |  | (ram, 0x633b0c, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x633abc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000613, 8) | exact |
| 145 | 0x633abc | (unique, 0x10000613, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 146 | 0x633ac8 | (unique, 0x10000150, 1) = copy((const, 0x0, 1)) | (unique, 0x10000150, 1) | (const, 0x0, 1) | inferred |
| 147 | 0x633acc | (unique, 0x100004f7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x100004f7, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 148 | 0x633acc | (unique, 0x10000507, 8) = ptradd((unique, 0x100004f7, 8), (register, 0x40d0, 8), (const, 0x78, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004f7, 8), (register, 0x40d0, 8), (const, 0x78, 8) | inferred |
| 149 | 0x633acc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000507, 8), (const, 0x10, 8) | inferred |
| 150 | 0x633ad0 | (unique, 0x10000729, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000729, 8) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 151 | 0x633ad0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 152 | 0x633ad0 | (unique, 0x1000014f, 1) = phi((unique, 0x10000150, 1), (unique, 0x1000014f, 1), (unique, 0x1000014d, 1)) | (unique, 0x1000014f, 1) | (unique, 0x10000150, 1), (unique, 0x1000014f, 1), (unique, 0x100001... | inferred |
| 153 | 0x633ad0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 154 | 0x633ad0 | (unique, 0x1000051f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 155 | 0x633ad0 | (register, 0x4060, 8) = cast((unique, 0x10000729, 8)) | (register, 0x4060, 8) | (unique, 0x10000729, 8) | inferred |
| 156 | 0x633ad4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4050, 8) | inferred |
| 157 | 0x633ad8 | if ((register, 0x108, 1)) goto (ram, 0x633ae8, 1) |  | (ram, 0x633ae8, 1), (register, 0x108, 1) | inferred |
| 158 | 0x633adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x633adc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 160 | 0x633ae0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x633ae0 | if ((unique, 0x31400, 1)) goto (ram, 0x633ad0, 1) |  | (ram, 0x633ad0, 1), (unique, 0x31400, 1) | inferred |
| 162 | 0x633ae8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 163 | 0x633aec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x633aec | (unique, 0x1000052f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000052f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 165 | 0x633aec | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 166 | 0x633aec | (unique, 0x10000739, 8) = (unique, 0x10000731, 8) + (const, 0x1, 8) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x1, 8) | exact |
| 167 | 0x633aec | (unique, 0x10000731, 8) = cast((unique, 0x10000537, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000537, 8) | inferred |
| 168 | 0x633aec | (unique, 0xbc00, 8) = cast((unique, 0x10000739, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000739, 8) | inferred |
| 169 | 0x633af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x633af0 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x1000061b, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 171 | 0x633af0 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 172 | 0x633af0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x633af0 | (unique, 0x10000741, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 4)) | (unique, 0x10000741, 8) | (unique, 0x1000061b, 8), (const, 0x0, 4) | inferred |
| 174 | 0x633af4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 175 | 0x633af8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 176 | 0x633af8 | (unique, 0x1000014d, 1) = phi((unique, 0x1000014f, 1), (unique, 0x1000014e, 1)) | (unique, 0x1000014d, 1) | (unique, 0x1000014f, 1), (unique, 0x1000014e, 1) | inferred |
| 177 | 0x633af8 | (unique, 0x1000014e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000014e, 1) | (const, 0x1, 1) | inferred |
| 178 | 0x633afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x633afc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 180 | 0x633b00 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 181 | 0x633b00 | if ((unique, 0x31400, 1)) goto (ram, 0x633ad0, 1) |  | (ram, 0x633ad0, 1), (unique, 0x31400, 1) | inferred |
| 182 | 0x633b04 | (unique, 0x1000014c, 1) = phi((unique, 0x1000014d, 1), (unique, 0x1000014f, 1)) | (unique, 0x1000014c, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014f, 1) | inferred |
| 183 | 0x633b08 | if ((unique, 0x1000014c, 1)) goto (ram, 0x633c10, 1) |  | (ram, 0x633c10, 1), (unique, 0x1000014c, 1) | inferred |
| 184 | 0x633b10 | (unique, 0x10000749, 8) = (ram, 0x31fa60, 8)((unique, 0x24100, 8)) | (unique, 0x10000749, 8) | (ram, 0x31fa60, 8), (unique, 0x24100, 8) | inferred |
| 185 | 0x633b10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 186 | 0x633b10 | (register, 0x4000, 8) = cast((unique, 0x10000749, 8)) | (register, 0x4000, 8) | (unique, 0x10000749, 8) | inferred |
| 187 | 0x633b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x633b20 | (unique, 0x1000055f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x1000055f, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 189 | 0x633b20 | (unique, 0x1000056f, 8) = ptradd((unique, 0x1000055f, 8), (register, 0x40d0, 8), (const, 0x78, 8)) | (unique, 0x1000056f, 8) | (unique, 0x1000055f, 8), (register, 0x40d0, 8), (const, 0x78, 8) | inferred |
| 190 | 0x633b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056f, 8), (const, 0x10, 8) | inferred |
| 191 | 0x633b24 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000062b, 8) | exact |
| 192 | 0x633b24 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 193 | 0x633b2c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x633b2c | (unique, 0x10000633, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000633, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 195 | 0x633b2c | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 196 | 0x633b2c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 197 | 0x633b2c | (unique, 0x10000751, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 4)) | (unique, 0x10000751, 8) | (unique, 0x10000633, 8), (const, 0x0, 4) | inferred |
| 198 | 0x633b34 | (ram, 0x320740, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4010, 4)) |  | (ram, 0x320740, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 199 | 0x633b34 | (register, 0x4010, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4010, 4) | (unique, 0x4ab00, 1) | inferred |
| 200 | 0x633b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 201 | 0x633b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x633b38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5320, 8) | inferred |
| 203 | 0x633b44 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 204 | 0x633b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 205 | 0x633b44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 206 | 0x633b48 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x10000759, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000759, 8) | inferred |
| 207 | 0x633b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 208 | 0x633b48 | (unique, 0x10000759, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x633b4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x633b4c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 211 | 0x633b4c | (unique, 0x1000058f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x1000058f, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 212 | 0x633b4c | (unique, 0x1000059f, 8) = ptradd((unique, 0x1000058f, 8), (register, 0x40d0, 8), (const, 0x78, 8)) | (unique, 0x1000059f, 8) | (unique, 0x1000058f, 8), (register, 0x40d0, 8), (const, 0x78, 8) | inferred |
| 213 | 0x633b4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059f, 8), (const, 0x8, 8) | inferred |
| 214 | 0x633b54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 215 | 0x633b54 | if ((unique, 0x2400, 1)) goto (ram, 0x633be4, 1) |  | (ram, 0x633be4, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x633b58 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x633b5c | (unique, 0x100002bd, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x633b5c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002bd, 8), (const, 0x8, 8) | inferred |
| 219 | 0x633b60 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x633b60 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (register, 0x40d8, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (register, 0x40d8, 1) | inferred |
| 221 | 0x633b60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 222 | 0x633b64 | (unique, 0x10000761, 8) = (ram, 0x31fa60, 8)((unique, 0x24100, 8)) | (unique, 0x10000761, 8) | (ram, 0x31fa60, 8), (unique, 0x24100, 8) | inferred |
| 223 | 0x633b64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 224 | 0x633b64 | (register, 0x4000, 8) = cast((unique, 0x10000761, 8)) | (register, 0x4000, 8) | (unique, 0x10000761, 8) | inferred |
| 225 | 0x633b6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x633b6c | if ((unique, 0x31600, 1)) goto (ram, 0x633bd8, 1) |  | (ram, 0x633bd8, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x633b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x633b70 | (unique, 0x100002d5, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x633b70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x18, 8) | inferred |
| 230 | 0x633b78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 231 | 0x633b7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x633b80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 233 | 0x633b80 | (unique, 0x3b500, 8) = phi((unique, 0x1000068d, 8), (unique, 0x10000695, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000068d, 8), (unique, 0x10000695, 8) | inferred |
| 234 | 0x633b80 | (unique, 0x1000068d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000068d, 8) | (unique, 0x23700, 8) | inferred |
| 235 | 0x633b80 | (unique, 0x10000695, 8) = copy((unique, 0x10000769, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000769, 8) | inferred |
| 236 | 0x633b80 | (unique, 0x10000769, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000769, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x633b84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000643, 8) | exact |
| 238 | 0x633b84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 239 | 0x633b84 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x633b84 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x633b84 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 242 | 0x633b84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 243 | 0x633b84 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 244 | 0x633b84 | (unique, 0x10000643, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 245 | 0x633b88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x633b88 | (unique, 0x10000325, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x633b88 | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 248 | 0x633b88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 249 | 0x633b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x633b90 | (unique, 0x100005bf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x100005bf, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 251 | 0x633b90 | (unique, 0xc000, 8) = ptradd((unique, 0x100005bf, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bf, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 252 | 0x633b94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x633b98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x633b9c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 255 | 0x633ba0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 256 | 0x633ba8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 257 | 0x633ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 258 | 0x633ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 259 | 0x633bac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x633bac | (unique, 0x100005df, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100005df, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 261 | 0x633bac | (unique, 0xc200, 8) = ptradd((unique, 0x100005df, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005df, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 262 | 0x633bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 263 | 0x633bb4 | *((unique, 0xc200, 8)) = (unique, 0x10000771, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000771, 8) | exact |
| 264 | 0x633bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 265 | 0x633bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 266 | 0x633bb4 | (unique, 0x10000771, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000771, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x633bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x633bb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x4b, 8) | inferred |
| 269 | 0x633bbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 270 | 0x633bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 271 | 0x633bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 272 | 0x633bc0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 273 | 0x633bc0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x633bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 275 | 0x633bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 276 | 0x633bc4 | (ram, 0x31bfa0, 8)((register, 0x4000, 8), (unique, 0x10000779, 8)) |  | (ram, 0x31bfa0, 8), (register, 0x4000, 8), (unique, 0x10000779, 8) | inferred |
| 277 | 0x633bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 278 | 0x633bc4 | (unique, 0x10000779, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000779, 8) | (register, 0x4008, 8) | inferred |
| 279 | 0x633bd0 | (ram, 0x32f440, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32f440, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x633bd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24e, 4) | inferred |
| 281 | 0x633bd4 | (register, 0x40d8, 1) = copy((const, 0x1, 1)) | (register, 0x40d8, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x633bd8 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 283 | 0x633bd8 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (register, 0x40d8, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (register, 0x40d8, 1) | inferred |
| 284 | 0x633bd8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 285 | 0x633be0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 286 | 0x633be0 | if ((unique, 0x2400, 1)) goto (ram, 0x633b60, 1) |  | (ram, 0x633b60, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x633be4 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (register, 0x40d8, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (register, 0x40d8, 1) | inferred |
| 288 | 0x633be4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 289 | 0x633be8 | (ram, 0x31b540, 8)((register, 0x4000, 8)) |  | (ram, 0x31b540, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x633be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x264, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x264, 4) | inferred |
| 291 | 0x633c04 | *((unique, 0x24100, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0xcdc558, 4) | exact |
| 292 | 0x633c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 293 | 0x633c10 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 294 | 0x633c10 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (register, 0x40d8, 1), (register, 0x40d8, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (register, 0x40d8, 1), (register, 0x40d8, 1) | inferred |
| 295 | 0x633c10 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 296 | 0x633c14 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 297 | 0x633c18 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 298 | 0x633c1c | if ((register, 0x108, 1)) goto (ram, 0x633aa8, 1) |  | (ram, 0x633aa8, 1), (register, 0x108, 1) | inferred |
| 299 | 0x633c20 | (unique, 0x10000781, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000781, 8) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 300 | 0x633c20 | (unique, 0x10000395, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 301 | 0x633c20 | (register, 0x4098, 8) = cast((unique, 0x10000781, 8)) | (register, 0x4098, 8) | (unique, 0x10000781, 8) | inferred |
| 302 | 0x633c2c | (ram, 0x32f5d0, 8)((unique, 0x10000653, 8)) |  | (ram, 0x32f5d0, 8), (unique, 0x10000653, 8) | inferred |
| 303 | 0x633c2c | (ram, 0xcdc558, 4) = indirect((unique, 0x1000065c, 4), (const, 0x2a0, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000065c, 4), (const, 0x2a0, 4) | inferred |
| 304 | 0x633c30 | (unique, 0x10000789, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000789, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x633c30 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 306 | 0x633c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 307 | 0x633c30 | (register, 0x4098, 8) = cast((unique, 0x10000789, 8)) | (register, 0x4098, 8) | (unique, 0x10000789, 8) | inferred |
| 308 | 0x633c38 | (ram, 0xcdc558, 4) = copy((unique, 0x1000065c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000065c, 4) | inferred |
| 309 | 0x633c58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 310 | 0x633c58 | (register, 0x4000, 1) = copy((unique, 0x10000446, 1)) | (register, 0x4000, 1) | (unique, 0x10000446, 1) | inferred |
| 311 | 0x633c58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 312 | 0x633c58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x633c58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 314 | 0x633c58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 315 | 0x633c5c | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 316 | 0x633c60 | (unique, 0x10000721, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000721, 8) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 317 | 0x633c60 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 318 | 0x633c60 | (register, 0x4098, 8) = cast((unique, 0x10000721, 8)) | (register, 0x4098, 8) | (unique, 0x10000721, 8) | inferred |
| 319 | 0x633c64 | (unique, 0x1000065b, 1) = int_notequal((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 1) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 320 | 0x633c64 | if ((unique, 0x1000065b, 1)) goto (ram, 0x633c28, 1) |  | (ram, 0x633c28, 1), (unique, 0x1000065b, 1) | inferred |
| 321 | 0x633c64 | (unique, 0x10000653, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000653, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 322 | 0x633c64 | (unique, 0x1000065c, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000065c, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 323 | 0x633c64 | (unique, 0x10000446, 1) = phi((unique, 0x10000446, 1), (unique, 0x0, 1), (register, 0x40d8, 1)) | (unique, 0x10000446, 1) | (unique, 0x10000446, 1), (unique, 0x0, 1), (register, 0x40d8, 1) | inferred |
| 324 | 0x633c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff0a0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff0a0, 8) | inferred |
| 325 | 0x633c78 | (register, 0x4000, 4) = (ram, 0x633c84, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x633c84, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 326 | 0x633c78 | (unique, 0x100006e5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006e5, 8) | (register, 0x4000, 4) | inferred |
| 327 | 0x633c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d1, 4) | inferred |
| 328 | 0x633c78 | (register, 0x4000, 8) = cast((unique, 0x100006e5, 8)) | (register, 0x4000, 8) | (unique, 0x100006e5, 8) | inferred |
| 329 | 0x633c80 | branch((ram, 0x6339b8, 1)) |  | (ram, 0x6339b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -3976 | local_f88 | undefined8 | local | 0 | 0 | 0 |
| -3968 | local_f80 | undefined8 | local | 0 | 0 | 0 |
| -3960 | local_f78 | undefined8 | local | 0 | 0 | 0 |
| -3952 | local_f70 | undefined8 | local | 0 | 0 | 0 |
| -3936 | local_f60 | undefined8 | local | 0 | 0 | 0 |
| -3928 | local_f58 | undefined4 | local | 0 | 0 | 0 |
| -3920 | local_f50 | undefined8 | local | 0 | 0 | 0 |
| -3856 | local_f10 | undefined4 | local | 0 | 0 | 0 |
| -3820 | local_eec | undefined1 | local | 0 | 0 | 0 |
| -3800 | local_ed8 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x63392c\n0x633958"]
    BB1["Block 1\n0x63395c\n0x633c58"]
    BB2["Block 2\n0x633964\n0x633974"]
    BB3["Block 3\n0x633978\n0x633980"]
    BB4["Block 4\n0x633984\n0x633990"]
    BB5["Block 5\n0x633994\n0x6339b0"]
    BB6["Block 6\n0x6339b4\n0x6339b4"]
    BB7["Block 7\n0x633c6c\n0x633c80"]
    BB8["Block 8\n0x6339b8\n0x6339d8"]
    BB9["Block 9\n0x6339dc\n0x6339e4"]
    BB10["Block 10\n0x6339e8\n0x6339f0"]
    BB11["Block 11\n0x6339f4\n0x6339fc"]
    BB12["Block 12\n0x633a00\n0x633a08"]
    BB13["Block 13\n0x633a0c\n0x633a1c"]
    BB14["Block 14\n0x633a20\n0x633a24"]
    BB15["Block 15\n0x633a28\n0x633a34"]
    BB16["Block 16\n0x633a38\n0x633a54"]
    BB17["Block 17\n0x633a58\n0x633a5c"]
    BB18["Block 18\n0x633a60\n0x633a64"]
    BB19["Block 19\n0x633c5c\n0x633c64"]
    BB20["Block 20\n0x633a68\n0x633aa0"]
    BB21["Block 21\n0x633aa8\n0x633ab0"]
    BB22["Block 22\n0x633ab4\n0x633ab8"]
    BB23["Block 23\n0x633abc\n0x633acc"]
    BB24["Block 24\n0x633ad0\n0x633ad8"]
    BB25["Block 25\n0x633adc\n0x633ae0"]
    BB26["Block 26\n0x633ae8\n0x633af8"]
    BB27["Block 27\n0x633af8\n0x633af8"]
    BB28["Block 28\n0x633af8\n0x633b00"]
    BB29["Block 29\n0x633b04\n0x633b08"]
    BB30["Block 30\n0x633b0c\n0x633b54"]
    BB31["Block 31\n0x633b58\n0x633b5c"]
    BB32["Block 32\n0x633b60\n0x633b6c"]
    BB33["Block 33\n0x633b70\n0x633b80"]
    BB34["Block 34\n0x633b80\n0x633b80"]
    BB35["Block 35\n0x633b80\n0x633bd4"]
    BB36["Block 36\n0x633bd8\n0x633be0"]
    BB37["Block 37\n0x633be4\n0x633c0c"]
    BB38["Block 38\n0x633c10\n0x633c1c"]
    BB39["Block 39\n0x633c20\n0x633c24"]
    BB40["Block 40\n0x633c64\n0x633c64"]
    BB41["Block 41\n0x633c28\n0x633c34"]
    BB42["Block 42\n0x633c38\n0x633c58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB40
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB24
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB38
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB21
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63392c | 0x633958 | 0 | 2 |
| 1 | 0x63395c | 0x633c58 | 1 | 0 |
| 2 | 0x633964 | 0x633974 | 1 | 2 |
| 3 | 0x633978 | 0x633980 | 1 | 2 |
| 4 | 0x633984 | 0x633990 | 1 | 2 |
| 5 | 0x633994 | 0x6339b0 | 1 | 2 |
| 6 | 0x6339b4 | 0x6339b4 | 4 | 1 |
| 7 | 0x633c6c | 0x633c80 | 1 | 1 |
| 8 | 0x6339b8 | 0x6339d8 | 2 | 2 |
| 9 | 0x6339dc | 0x6339e4 | 1 | 1 |
| 10 | 0x6339e8 | 0x6339f0 | 2 | 2 |
| 11 | 0x6339f4 | 0x6339fc | 1 | 1 |
| 12 | 0x633a00 | 0x633a08 | 2 | 2 |
| 13 | 0x633a0c | 0x633a1c | 1 | 2 |
| 14 | 0x633a20 | 0x633a24 | 1 | 2 |
| 15 | 0x633a28 | 0x633a34 | 3 | 2 |
| 16 | 0x633a38 | 0x633a54 | 2 | 1 |
| 17 | 0x633a58 | 0x633a5c | 2 | 2 |
| 18 | 0x633a60 | 0x633a64 | 2 | 2 |
| 19 | 0x633c5c | 0x633c64 | 1 | 1 |
| 20 | 0x633a68 | 0x633aa0 | 1 | 1 |
| 21 | 0x633aa8 | 0x633ab0 | 2 | 2 |
| 22 | 0x633ab4 | 0x633ab8 | 1 | 2 |
| 23 | 0x633abc | 0x633acc | 1 | 1 |
| 24 | 0x633ad0 | 0x633ad8 | 3 | 2 |
| 25 | 0x633adc | 0x633ae0 | 1 | 2 |
| 26 | 0x633ae8 | 0x633af8 | 1 | 2 |
| 27 | 0x633af8 | 0x633af8 | 1 | 1 |
| 28 | 0x633af8 | 0x633b00 | 2 | 2 |
| 29 | 0x633b04 | 0x633b08 | 2 | 2 |
| 30 | 0x633b0c | 0x633b54 | 2 | 2 |
| 31 | 0x633b58 | 0x633b5c | 1 | 1 |
| 32 | 0x633b60 | 0x633b6c | 2 | 2 |
| 33 | 0x633b70 | 0x633b80 | 1 | 2 |
| 34 | 0x633b80 | 0x633b80 | 1 | 1 |
| 35 | 0x633b80 | 0x633bd4 | 2 | 1 |
| 36 | 0x633bd8 | 0x633be0 | 2 | 2 |
| 37 | 0x633be4 | 0x633c0c | 2 | 1 |
| 38 | 0x633c10 | 0x633c1c | 3 | 2 |
| 39 | 0x633c20 | 0x633c24 | 1 | 1 |
| 40 | 0x633c64 | 0x633c64 | 3 | 2 |
| 41 | 0x633c28 | 0x633c34 | 1 | 1 |
| 42 | 0x633c38 | 0x633c58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x63392c\n0x63395b"]
    BB1["Block 1\n0x63395c\n0x633963"]
    BB2["Block 2\n0x633964\n0x633977"]
    BB3["Block 3\n0x633978\n0x633983"]
    BB4["Block 4\n0x633984\n0x633993"]
    BB5["Block 5\n0x633994\n0x6339b3"]
    BB6["Block 6\n0x6339b4\n0x6339b7"]
    BB7["Block 7\n0x6339b8\n0x6339db"]
    BB8["Block 8\n0x6339dc\n0x6339e7"]
    BB9["Block 9\n0x6339e8\n0x6339f3"]
    BB10["Block 10\n0x6339f4\n0x6339ff"]
    BB11["Block 11\n0x633a00\n0x633a0b"]
    BB12["Block 12\n0x633a0c\n0x633a1f"]
    BB13["Block 13\n0x633a20\n0x633a27"]
    BB14["Block 14\n0x633a28\n0x633a37"]
    BB15["Block 15\n0x633a38\n0x633a57"]
    BB16["Block 16\n0x633a58\n0x633a5f"]
    BB17["Block 17\n0x633a60\n0x633a67"]
    BB18["Block 18\n0x633a68\n0x633aa7"]
    BB19["Block 19\n0x633aa8\n0x633ab3"]
    BB20["Block 20\n0x633ab4\n0x633abb"]
    BB21["Block 21\n0x633abc\n0x633acf"]
    BB22["Block 22\n0x633ad0\n0x633adb"]
    BB23["Block 23\n0x633adc\n0x633ae3"]
    BB24["Block 24\n0x633ae4\n0x633ae7"]
    BB25["Block 25\n0x633ae8\n0x633b03"]
    BB26["Block 26\n0x633b04\n0x633b0b"]
    BB27["Block 27\n0x633b0c\n0x633b57"]
    BB28["Block 28\n0x633b58\n0x633b5f"]
    BB29["Block 29\n0x633b60\n0x633b6f"]
    BB30["Block 30\n0x633b70\n0x633bd7"]
    BB31["Block 31\n0x633bd8\n0x633be3"]
    BB32["Block 32\n0x633be4\n0x633c0f"]
    BB33["Block 33\n0x633c10\n0x633c1f"]
    BB34["Block 34\n0x633c20\n0x633c27"]
    BB35["Block 35\n0x633c28\n0x633c37"]
    BB36["Block 36\n0x633c38\n0x633c5b"]
    BB37["Block 37\n0x633c5c\n0x633c67"]
    BB38["Block 38\n0x633c68\n0x633c6b"]
    BB39["Block 39\n0x633c6c\n0x633c83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB36
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB39
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB19
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB36
    BB39 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63392c | 0x63395b | 12 |
| 1 | 0x63395c | 0x633963 | 2 |
| 2 | 0x633964 | 0x633977 | 5 |
| 3 | 0x633978 | 0x633983 | 3 |
| 4 | 0x633984 | 0x633993 | 4 |
| 5 | 0x633994 | 0x6339b3 | 8 |
| 6 | 0x6339b4 | 0x6339b7 | 1 |
| 7 | 0x6339b8 | 0x6339db | 9 |
| 8 | 0x6339dc | 0x6339e7 | 3 |
| 9 | 0x6339e8 | 0x6339f3 | 3 |
| 10 | 0x6339f4 | 0x6339ff | 3 |
| 11 | 0x633a00 | 0x633a0b | 3 |
| 12 | 0x633a0c | 0x633a1f | 5 |
| 13 | 0x633a20 | 0x633a27 | 2 |
| 14 | 0x633a28 | 0x633a37 | 4 |
| 15 | 0x633a38 | 0x633a57 | 8 |
| 16 | 0x633a58 | 0x633a5f | 2 |
| 17 | 0x633a60 | 0x633a67 | 2 |
| 18 | 0x633a68 | 0x633aa7 | 16 |
| 19 | 0x633aa8 | 0x633ab3 | 3 |
| 20 | 0x633ab4 | 0x633abb | 2 |
| 21 | 0x633abc | 0x633acf | 5 |
| 22 | 0x633ad0 | 0x633adb | 3 |
| 23 | 0x633adc | 0x633ae3 | 2 |
| 24 | 0x633ae4 | 0x633ae7 | 1 |
| 25 | 0x633ae8 | 0x633b03 | 7 |
| 26 | 0x633b04 | 0x633b0b | 2 |
| 27 | 0x633b0c | 0x633b57 | 19 |
| 28 | 0x633b58 | 0x633b5f | 2 |
| 29 | 0x633b60 | 0x633b6f | 4 |
| 30 | 0x633b70 | 0x633bd7 | 26 |
| 31 | 0x633bd8 | 0x633be3 | 3 |
| 32 | 0x633be4 | 0x633c0f | 11 |
| 33 | 0x633c10 | 0x633c1f | 4 |
| 34 | 0x633c20 | 0x633c27 | 2 |
| 35 | 0x633c28 | 0x633c37 | 4 |
| 36 | 0x633c38 | 0x633c5b | 9 |
| 37 | 0x633c5c | 0x633c67 | 3 |
| 38 | 0x633c68 | 0x633c6b | 1 |
| 39 | 0x633c6c | 0x633c83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 10 | 16 |
| 10 | 17 |
| 8 | 18 |
| 18 | 19 |
| 18 | 20 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 24 | 26 |
| 30 | 31 |
| 32 | 33 |
| 38 | 39 |
| 40 | 41 |
| 40 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x633f48, 8) |
| call_arg | callee: (ram, 0x319740, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x31fa60, 8) |
| call_arg | callee: (ram, 0x320740, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x31fa60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bfa0, 8) |
| call_arg | callee: (ram, 0x32f440, 8) |
| call_arg | callee: (ram, 0x31b540, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32f5d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x633c84, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetActiveTask_callee["GetActiveTask"]
    Update -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    Update -->|"call"| GetActiveTask_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    PruneVisibleEffects_callee["PruneVisibleEffects"]
    Update -->|"call"| PruneVisibleEffects_callee
    Exit_callee["Exit"]
    Update -->|"call"| Exit_callee
    RemoveItem_callee["RemoveItem"]
    Update -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    Update -->|"call"| AddItem_callee
    RemoveHead_callee["RemoveHead"]
    Update -->|"call"| RemoveHead_callee
    Init_callee["Init"]
    Update -->|"call"| Init_callee
    AddItem_callee["AddItem"]
    Update -->|"call"| AddItem_callee
    RemoveHead_callee["RemoveHead"]
    Update -->|"call"| RemoveHead_callee
    Init_callee["Init"]
    Update -->|"call"| Init_callee
    AddInterior_callee["AddInterior"]
    Update -->|"call"| AddInterior_callee
    Setup_callee["Setup"]
    Update -->|"call"| Setup_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetVisibleEffects_callee["GetVisibleEffects"]
    Update -->|"call"| GetVisibleEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorManager_c` | `0x32b1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x633968` | No | Yes | FindPlayerPed |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x63398c` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x63399c` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6339a8` | Yes | No |  |
| `PruneVisibleEffects` | `InteriorManager_c` | `0x633f48` | `0x6339c8` | No | No |  |
| `Exit` | `InteriorGroup_c` | `0x319740` | `0x633a3c` | No | Yes | Exit |
| `RemoveItem` | `List_c` | `0x322060` | `0x633a48` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x633a54` | No | Yes | AddItem |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x633b10` | No | Yes | RemoveHead |
| `Init` | `InteriorGroup_c` | `0x320740` | `0x633b34` | No | Yes | Init |
| `AddItem` | `List_c` | `0x324fa0` | `0x633b48` | No | Yes | AddItem |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x633b64` | No | Yes | RemoveHead |
| `Init` | `Interior_c` | `0x31bfa0` | `0x633bc4` | No | Yes | Init |
| `AddInterior` | `InteriorGroup_c` | `0x32f440` | `0x633bd0` | No | Yes | AddInterior |
| `Setup` | `InteriorGroup_c` | `0x31b540` | `0x633be8` | No | Yes | Setup |
| `Update` | `InteriorGroup_c` | `0x32f5d0` | `0x633c2c` | No | Yes | Update |
| `GetVisibleEffects` | `InteriorManager_c` | `0x633c84` | `0x633c78` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946988` | — | — | DATA | No | Yes |
| `0x32b1bc` | InteriorManager_c::Update | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a810` | — | — | INDIRECTION | No | Yes |
| `0x8d89e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | InteriorManager_c::Update | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

