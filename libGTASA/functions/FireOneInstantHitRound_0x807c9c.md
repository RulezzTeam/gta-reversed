# Function: `FireOneInstantHitRound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807c9c` |
| **Signature** | `void FireOneInstantHitRound(CVector * pStartCoors, CVector * pEndCoors, Int32 Damage)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x807c9c` .. `0x807f33` |

## Function Metadata

**Comment:**

Weapon.cpp:3421
DWARF DIE: 132e866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807c9c
 * Signature: void FireOneInstantHitRound(CVector * pStartCoors, CVector * pEndCoors, Int32 Damage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: AddTrace @ 0x325070 | CBulletTraces
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: GenerateDamageEvent @ 0x806888 | CWeapon
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: InflictDamage @ 0x322d80 | CVehicle
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: ReportBulletHit @ 0x32f610 | CAudioEngine
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3421
   DWARF DIE: 132e866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FireOneInstantHitRound(CVector *pStartCoors,CVector *pEndCoors,Int32 Damage)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int32 dir;
  CAnimBlendAssociation *pCVar4;
  CVector *pCVar5;
  CPed *pCVar6;
  undefined4 uVar7;
  CMatrix *pCVar8;
  undefined4 uVar9;
  float fVar10;
  float local_84;
  CVector local_80;
  undefined1[16] auStack_70 [16];
  float local_60;
  ulonglong local_5c;
  UInt8 local_4d;
  byte local_4c;
  CPed *local_38;
  
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CPed * pHitPed@[???]
                       Unresolved local var: CVector Temp@[???] */
  local_38 = (CPed *)0x0;
  CPointLights::AddLight
            ('\0',(CVector)pStartCoors->super_RwV3d,(CVector)ZEXT812(0),3.0,0.25,0.22,0.0,'\0',false
             ,(CEntity *)0x0);
  CWorld::ProcessLineOfSight
            (pStartCoors,pEndCoors,(CColPoint *)auStack_70,(CEntity **)&local_38,true,true,true,true
             ,true,true,false,false);
  pCVar5 = pEndCoors;
  if (local_38 != (CPed *)0x0) {
    pCVar5 = (CVector *)auStack_70;
  }
  CBulletTraces::AddTrace(pStartCoors,pCVar5,0.02,0x2ee,0x96);
  pCVar6 = local_38;
  if (local_38 == (CPed *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float WaterLevel@[???]
                       Unresolved local var: CVector SplashPoint@[???] */
    bVar3 = CWaterLevel::GetWaterLevel
                      ((pEndCoors->super_RwV3d).x,(pEndCoors->super_RwV3d).y,
                       (pEndCoors->super_RwV3d).z + 10.0,&local_84,true,(CVector *)0x0);
    if (!bVar3) {
      return;
    }
    uVar7 = (pEndCoors->super_RwV3d).x;
    uVar9 = (pEndCoors->super_RwV3d).y;
    local_4d = '\'';
    local_80.super_RwV3d.z = local_84;
    pCVar5 = &local_80;
    fVar10 = 0.0;
    pCVar6 = (CPed *)0x0;
    local_80.super_RwV3d.x = (RwReal)uVar7;
    local_80.super_RwV3d.y = (RwReal)uVar9;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector vBulletPath@[???]
                       Unresolved local var: float fDotP@[???] */
    bVar1 = (byte)(local_38->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
      CVehicle::InflictDamage
                ((CVehicle *)local_38,(CEntity *)0x0,WEAPONTYPE_MICRO_UZI,(float)Damage,
                 (CVector)ZEXT412(0));
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 nPedState@[???] */
      if ((bVar1 == 3) && ((local_38->m_nPedState | PED_IDLE) != PED_DEAD)) {
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: CVector vecTarget@[???]
                       Unresolved local var: CVector2D vec2DPedDist@[???]
                       Unresolved local var: AnimationId koBaseAnim@[???]
                       Unresolved local var: int32 dir@[???]
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???]
                       Unresolved local var: CVector vecSpatter@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (local_38->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(local_38->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        local_80.super_RwV3d.x = (pStartCoors->super_RwV3d).x - (pCVar2->m_translate).super_RwV3d.x;
        local_80.super_RwV3d.y = (pStartCoors->super_RwV3d).y - (pCVar2->m_translate).super_RwV3d.y;
        dir = CPed::GetLocalDirection(local_38,(CVector2D *)&local_80);
        pCVar4 = CAnimManager::AddAnimation
                           ((RpClump *)(pCVar6->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_STD_PED,dir + ANIM_STD_HITBYGUN_FRONT);
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
        pCVar4->m_fBlendAmount = 0.0;
        pCVar4->m_fBlendDelta = 8.0;
        CWeapon::GenerateDamageEvent
                  (pCVar6,(CEntity *)0x0,WEAPONTYPE_UZI_DRIVEBY,Damage,(uint)local_4c,dir);
      }
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.x = (pEndCoors->super_RwV3d).x - (pStartCoors->super_RwV3d).x;
    local_80.super_RwV3d.y = (pEndCoors->super_RwV3d).y - (pStartCoors->super_RwV3d).y;
    local_80.super_RwV3d.z = (pEndCoors->super_RwV3d).z - (pStartCoors->super_RwV3d).z;
    CVector::Normalise(&local_80);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar10 = local_80.super_RwV3d.y * (float)local_5c + local_60 * local_80.super_RwV3d.x +
             local_80.super_RwV3d.z * SUB84(local_5c,4);
    if (0.0 <= fVar10) {
      return;
    }
                    /* Begin: lexical_block_0_4
                       Unresolved local var: float fAngleOfIncidence@[???] */
                    /* Begin: inline float ASin(float f) */
    fVar10 = asinf(-fVar10);
    fVar10 = (fVar10 * 180.0) / 3.1415927;
    pCVar5 = (CVector *)auStack_70;
    pCVar6 = local_38;
  }
  CAudioEngine::ReportBulletHit(&AudioEngine,(CEntity *)pCVar6,local_4d,pCVar5,fVar10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807cb8` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x807cc0` | **LOAD** | `(unique, 0x10000104, 12)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 2 | `0x807cc0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x807d00` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000475, 12), (uniqu...` | Direct function call |
| 4 | `0x807d00` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 5 | `0x807d00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x807d00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x807d00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x807d00` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x807d00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x807d00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x807d00` | **CAST** | `(unique, 0x10000475, 12)` | `(unique, 0x10000104, 12)` | Type cast without changing bit representation |
| 12 | `0x807d00` | **CAST** | `(unique, 0x10000481, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 13 | `0x807d08` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x807d0c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x807d38` | **CALL** | `` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 16 | `0x807d38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x807d38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x807d38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x807d38` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x807d38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x807d38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x807d38` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 23 | `0x807d38` | **CAST** | `(unique, 0x10000495, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 24 | `0x807d40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x807d40` | **CBRANCH** | `` | `(ram, 0x807d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x807d40` | **COPY** | `(unique, 0x10000465, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x807d4c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x807d5c` | **BRANCH** | `` | `(ram, 0x807d78, 1)` | Unconditional jump to target address |
| 29 | `0x807d5c` | **COPY** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000049d, 8)` | Direct copy/assignment of a value |
| 30 | `0x807d5c` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x100003d5, 8)` | Type cast without changing bit representation |
| 31 | `0x807d78` | **CALL** | `` | `(ram, 0x325070, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 32 | `0x807d78` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000045d, 8), (unique, 0x10000465, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x807d78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x807d78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x807d78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x807d78` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x807d78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x807d78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x807d78` | **COPY** | `(unique, 0x1000043d, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 40 | `0x807d80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x807d80` | **CBRANCH** | `` | `(ram, 0x807e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x807d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x807d84` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x807d84` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x807d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x807d88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004ad, 1), (const, 0x7, 1)` | Bitwise AND |
| 47 | `0x807d88` | **CAST** | `(unique, 0x100004ad, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x807d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 49 | `0x807d90` | **CBRANCH** | `` | `(ram, 0x807e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x807d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 51 | `0x807d98` | **CBRANCH** | `` | `(ram, 0x807e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x807d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x807d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x807da0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 55 | `0x807da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 56 | `0x807da8` | **CBRANCH** | `` | `(ram, 0x807e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x807dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x807dac` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x807dac` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x807dac` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x807dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x807db0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x807db0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x807db0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x807db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x807db4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 67 | `0x807db4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x807db4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x807db4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x807db4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x807db4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x807db8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x807db8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004c2, 8)` | Type cast without changing bit representation |
| 74 | `0x807dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x807dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x807dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x807dc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000445, 8), (unique, 0x1000044d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x807dc4` | **COPY** | `(unique, 0x10000445, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x807dc4` | **COPY** | `(unique, 0x1000044d, 8)` | `(unique, 0x100004ca, 8)` | Direct copy/assignment of a value |
| 80 | `0x807dc4` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x807dc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 82 | `0x807dc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x807dc8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x807dc8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x807dc8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x807dc8` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x807dc8` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x807dc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x807dd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 90 | `0x807dd4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 91 | `0x807ddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x807ddc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x807de0` | **LOAD** | `(unique, 0x100004d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x807de0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x807de0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x807de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x807de0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 104 | `0x807de8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer addition |
| 105 | `0x807df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 106 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x807df4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x807dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x807dfc` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x807dfc` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x807dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 117 | `0x807e18` | **CALL** | `` | `(ram, 0x806888, 8), (unique, 0x1000043d, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 118 | `0x807e18` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffffb4, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x807e18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x807e18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x807e18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x807e18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x807e18` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x807e18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x807e1c` | **BRANCH** | `` | `(ram, 0x807e90, 1)` | Unconditional jump to target address |
| 126 | `0x807e20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 127 | `0x807e20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x807e20` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x807e20` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x807e20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x807e20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x807e24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 133 | `0x807e24` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x807e24` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x807e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x807e30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 137 | `0x807e3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 138 | `0x807e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x807e3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x807e40` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 141 | `0x807e40` | **CBRANCH** | `` | `(ram, 0x807f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x807e44` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x807e44` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x807e44` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x807e44` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x807e44` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 147 | `0x807e44` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 148 | `0x807e50` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x27, 1)` | Direct copy/assignment of a value |
| 149 | `0x807e58` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 150 | `0x807e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x807e64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x807e68` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x807e6c` | **BRANCH** | `` | `(ram, 0x807f18, 1)` | Unconditional jump to target address |
| 154 | `0x807e6c` | **COPY** | `(unique, 0x1000046d, 4)` | `(unique, 0x100004a5, 4)` | Direct copy/assignment of a value |
| 155 | `0x807e6c` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x100004a9, 4)` | Direct copy/assignment of a value |
| 156 | `0x807e6c` | **CAST** | `(unique, 0x100004a5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 157 | `0x807e6c` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 158 | `0x807e70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 159 | `0x807e8c` | **CALL** | `` | `(ram, 0x322d80, 8), (unique, 0x100004ae, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 160 | `0x807e8c` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x807e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x807e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x807e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x807e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x807e8c` | **CAST** | `(unique, 0x100004ae, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Type cast without changing bit representation |
| 166 | `0x807e8c` | **CAST** | `(unique, 0x100004b6, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 167 | `0x807e90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 168 | `0x807e90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x807e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x807e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x807e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x807e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x807e90` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x807e90` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x807e90` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x807e90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x807e94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 178 | `0x807e94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 179 | `0x807e94` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x807e94` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x807e94` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x807e94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000023c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x807e98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x807e98` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x807e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x807e9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x807e9c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x807e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x807ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x807ea4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 191 | `0x807ea8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 192 | `0x807eac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 193 | `0x807eb8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x807eb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x807ecc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 202 | `0x807ecc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 203 | `0x807ecc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x807ecc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x807ed0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 206 | `0x807ed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x807ed8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 208 | `0x807edc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 209 | `0x807ee0` | **CBRANCH** | `` | `(ram, 0x807f1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 210 | `0x807ee4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 211 | `0x807ee8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 212 | `0x807ee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x807ee8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x807ee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x807ee8` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x807ee8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x807f0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 218 | `0x807f10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 219 | `0x807f14` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x807f14` | **COPY** | `(unique, 0x10000455, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 221 | `0x807f14` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x100004da, 8)` | Type cast without changing bit representation |
| 222 | `0x807f18` | **CALL** | `` | `(ram, 0x32f610, 8), (unique, 0x10000124, 8), (unique, 0x100004e2, 8),...` | Direct function call |
| 223 | `0x807f18` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000455, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x807f18` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100003e5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x807f18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x807f18` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(stack, 0xffffffffffffffb3, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x807f18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x807f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x1000046d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x807f18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x807f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000471, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x807f18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x807f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x807f18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x807f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x807f18` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x807f18` | **CAST** | `(unique, 0x100004e2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 237 | `0x807f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x807f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x807f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | ? | — | 476 | 1139 | 663 |
| fVar10 | (register, 0x5000, 4) | ? | — | 463 | 1139 | 676 |
| fVar10 | (register, 0x5000, 4) | ? | — | 601 | 1139 | 538 |
| fVar10 | (register, 0x5000, 4) | ? | — | 409 | 1832 | 1423 |
| fVar10 | (register, 0x5000, 4) | ? | — | 435 | 458 | 23 |
| local_80 | (unique, 0x1000046d, 4) | ? | — | 1935 | 2251 | 316 |
| local_80 | (register, 0x5000, 4) | ? | — | 352 | 1931 | 1579 |
| local_80 | (register, 0x5000, 4) | ? | — | 264 | 1928 | 1664 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1928 | 1929 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1929 | 1930 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1930 | 1930 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 402 | 1932 | 1530 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1932 | 1935 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1933 | 1933 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1933 | 1935 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1965 | 1965 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1965 | 1966 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1966 | 1967 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1967 | 1976 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1970 | 1971 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1971 | 1972 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1972 | 1976 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1969 | 1976 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1973 | 1976 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 402 | 1973 | 1571 |
| uVar9 | (register, 0x4044, 4) | ? | — | 2244 | 2259 | 15 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 203 | 2155 | 1952 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1906 | 1906 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1906 | 1907 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1907 | 1908 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1908 | 1909 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 590 | 1909 | 1319 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2243 | 2258 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 2007 | 2007 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 2007 | 2008 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 2008 | 2009 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 2009 | 2012 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 2012 | 2013 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 996 | 2013 | 1017 |
| pStartCoors | (register, 0x4000, 8) | ? | — | 129 | 2178 | 2049 |
| Damage | (register, 0x4010, 4) | ? | — | 307 | 506 | 199 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1979 | 1979 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1979 | 1980 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1980 | 1981 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1981 | 1990 | 9 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1984 | 1985 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1985 | 1986 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1986 | 1990 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1983 | 1990 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1987 | 1990 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1318 | 1987 | 669 |
| local_4d | (register, 0x4010, 1) | ? | — | 476 | 1840 | 1364 |
| local_4d | (register, 0x4010, 1) | ? | — | 1840 | 1841 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1993 | 1993 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1993 | 1994 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1994 | 1995 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1995 | 2004 | 9 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1998 | 1999 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1999 | 2000 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 2000 | 2004 | 4 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1997 | 2004 | 7 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 2001 | 2004 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 2001 | 2002 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 1840 | 2002 | 162 |
| pEndCoors | (register, 0x4008, 8) | ? | — | 129 | 2250 | 2121 |
| bVar3 | (register, 0x4000, 1) | ? | — | 574 | 577 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 747 | 2157 | 1410 |
| pCVar2 | (unique, 0x10000445, 8) | ? | — | 747 | 2246 | 1499 |
| pCVar2 | (unique, 0x1000044d, 8) | ? | — | 747 | 2247 | 1500 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 168 | 2134 | 1966 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 32 | 2035 | 2003 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2035 | 2036 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 132 | 2037 | 1905 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 156 | 2261 | 2105 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2040 | 2041 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2041 | 2042 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2042 | 2046 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2038 | 2047 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2039 | 2046 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2043 | 2046 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2043 | 2044 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2044 | 2248 | 204 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2045 | 2045 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2045 | 2047 | 2 |
| pCVar6 | (unique, 0x1000043d, 8) | ? | — | 307 | 2245 | 1938 |
| pCVar6 | (unique, 0x10000455, 8) | ? | — | 952 | 2248 | 1296 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 952 | 2267 | 1315 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 606 | 952 | 346 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 992 | 2169 | 1177 |
| pCVar5 | (unique, 0x100003e5, 8) | ? | — | 992 | 2266 | 1274 |
| pCVar5 | (unique, 0x1000045d, 8) | ? | — | 954 | 2249 | 1295 |
| pCVar5 | (unique, 0x10000465, 8) | ? | — | 954 | 2250 | 1296 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 153 | 954 | 801 |
| pCVar5 | (register, 0x4018, 8) | ? | — | 476 | 992 | 516 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 294 | 2236 | 1942 |
| dir | (register, 0x4000, 4) | ? | — | 279 | 307 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartCoors | CVector * | 1 |
| Damage | typedef Int32 sdword | 1 |
| pEndCoors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x807f18 | CALL@0x807f18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x807f18 | INDIRECT@0x807f18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x807e90 | INDIRECT@0x807eb8 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | 0x807e90 | INDIRECT@0x807eb8 |
| local_4d | (register, 0x4010, 1) | 0x807f18 | CALL@0x807f18 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x807e90 | INDIRECT@0x807eb8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x807dc4 | PTRSUB@0x807dc8, PTRSUB@0x807dc8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x807e90 | INDIRECT@0x807eb8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x807f18 | INDIRECT@0x807f18 |
| pCVar6 | (register, 0x4008, 8) | 0x807f18 | CAST@0x807f18 |
| pCVar5 | (register, 0x4008, 8) | 0x807d78 | CALL@0x807d78 |
| pCVar5 | (register, 0x4018, 8) | 0x807f18 | CALL@0x807f18 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 230

## Decompiler AST

Nodes: 498 | Edges: 497

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807c9c | — |
| block_1 | BlockNode | B1 | 0x807d44 | — |
| block_2 | BlockNode | B2 | 0x807d78 | — |
| block_3 | BlockNode | B3 | 0x807e20 | — |
| block_4 | BlockNode | B4 | 0x807f1c | — |
| block_5 | BlockNode | B5 | 0x807e44 | — |
| block_6 | BlockNode | B6 | 0x807d84 | — |
| block_7 | BlockNode | B7 | 0x807e70 | — |
| block_8 | BlockNode | B8 | 0x807d94 | — |
| block_9 | BlockNode | B9 | 0x807d9c | — |
| block_10 | BlockNode | B10 | 0x807dac | — |
| block_11 | BlockNode | B11 | 0x807dc4 | — |
| block_12 | BlockNode | B12 | 0x807dc4 | — |
| block_13 | BlockNode | B13 | 0x807e90 | — |
| block_14 | BlockNode | B14 | 0x807f1c | — |
| block_15 | BlockNode | B15 | 0x807ee4 | — |
| block_16 | BlockNode | B16 | 0x807f18 | — |
| stmt_0 | StmtNode | assignment | 0x807cb8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x807cc0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000104, 12) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x807cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x807d00 | 3 |
| expr_7 | ExprNode | None (ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000475, 12), (unique, ... | — | — |
| stmt_8 | StmtNode | assignment | 0x807d00 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x807d00 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x807d00 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x62, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x807d00 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x62, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x807d00 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x62, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x807d00 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x62, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x807d00 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x62, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x807d00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000475, 12) (unique, 0x10000104, 12) | — | — |
| stmt_24 | StmtNode | assignment | 0x807d00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000481, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_26 | StmtNode | assignment | 0x807d08 | 13 |
| expr_27 | ExprNode | (unique, 0x100003c5, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x807d0c | 14 |
| expr_29 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x807d38 | 15 |
| expr_31 | ExprNode | None (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_32 | StmtNode | assignment | 0x807d38 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x81, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x807d38 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x81, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x807d38 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x81, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x807d38 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x81, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x807d38 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x81, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x807d38 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x807d38 | 22 |
| expr_45 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x807d38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000495, 8) (register, 0x4018, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x807d40 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x807d40 | 25 |
| expr_51 | ExprNode | None (ram, 0x807d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x807d40 | 26 |
| expr_53 | ExprNode | (unique, 0x10000465, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x807d4c | 27 |
| expr_55 | ExprNode | (unique, 0x100003d5, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x807d5c | 28 |
| expr_57 | ExprNode | None (ram, 0x807d78, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x807d5c | 29 |
| expr_59 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000049d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x807d5c | 30 |
| expr_61 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100003d5, 8) | — | — |
| stmt_62 | StmtNode | call | 0x807d78 | 31 |
| expr_63 | ExprNode | None (ram, 0x325070, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_64 | StmtNode | assignment | 0x807d78 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (unique, 0x1000045d, 8), (unique, 0x10000465, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x807d78 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x99, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x807d78 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x99, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x807d78 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x99, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x807d78 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x99, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x807d78 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x99, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x807d78 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x99, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x807d78 | 39 |
| expr_79 | ExprNode | (unique, 0x1000043d, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x807d80 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x807d80 | 41 |
| expr_83 | ExprNode | None (ram, 0x807e20, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x807d84 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x807d84 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014c, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x807d84 | 44 |
| expr_89 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x807d84 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027d, 8), (const, 0x5a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x807d88 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004ad, 1), (const, 0x7, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x807d88 | 47 |
| expr_95 | ExprNode | (unique, 0x100004ad, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x807d8c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x807d90 | 49 |
| expr_99 | ExprNode | None (ram, 0x807e70, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x807d94 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x807d98 | 51 |
| expr_103 | ExprNode | None (ram, 0x807e90, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x807d9c | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x807d9c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x54c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x807da0 | 54 |
| expr_109 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x807da4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x37, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x807da8 | 56 |
| expr_113 | ExprNode | None (ram, 0x807e90, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x807dac | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x807dac | 58 |
| expr_117 | ExprNode | (unique, 0x10000164, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x807dac | 59 |
| expr_119 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x807dac | 60 |
| expr_121 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x807dac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x807db0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000174, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x807db0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x807db0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x807db0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000365, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x807db4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_134 | StmtNode | load | 0x807db4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x807db4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x807db4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x807db4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x807db4 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x807db8 | 72 |
| expr_145 | ExprNode | (unique, 0x100004c2, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x807db8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x807dbc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x807dc0 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x807dc4 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x807dc4 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000445, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x807dc4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000445, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x807dc4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x100004ca, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x807dc4 | 80 |
| expr_161 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x807dc8 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_164 | StmtNode | load | 0x807dc8 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x807dc8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x807dc8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x807dc8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x807dc8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x807dc8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x807dc8 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c5, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x807dd0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x807dd4 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | call | 0x807ddc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x31d810, 8), (stack, 0xffffffffffffffc8, 8), (un... | — | — |
| stmt_184 | StmtNode | assignment | 0x807ddc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x117, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x807ddc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x117, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x807ddc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x117, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x807ddc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x117, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x807ddc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x117, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x807ddc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x117, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x807ddc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x117, 4) | — | — |
| stmt_198 | StmtNode | load | 0x807de0 | 99 |
| expr_199 | ExprNode | (unique, 0x100004d2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x807de0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000043d, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x807de0 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x807de0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x807de0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x100004d2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x807de8 | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1c, 4) | — | — |
| stmt_210 | StmtNode | call | 0x807df4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4040, 8), (const, 0x0,... | — | — |
| stmt_212 | StmtNode | assignment | 0x807df4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x807df4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x807df4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x126, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x807df4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x126, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x807df4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x126, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x807df4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x126, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x807df4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x126, 4) | — | — |
| stmt_226 | StmtNode | store | 0x807dfc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x807dfc | 114 |
| expr_229 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x807dfc | 115 |
| expr_231 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_232 | StmtNode | store | 0x807dfc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x41000000, 4) | — | — |
| stmt_234 | StmtNode | call | 0x807e18 | 117 |
| expr_235 | ExprNode | None (ram, 0x806888, 8), (unique, 0x1000043d, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x807e18 | 118 |
| expr_237 | ExprNode | (register, 0x4020, 4) (stack, 0xffffffffffffffb4, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x807e18 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x133, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x807e18 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x133, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x807e18 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x133, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x807e18 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x133, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x807e18 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x133, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x807e18 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x133, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x807e1c | 125 |
| expr_251 | ExprNode | None (ram, 0x807e90, 1) | — | — |
| stmt_252 | StmtNode | load | 0x807e20 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x807e20 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x807e20 | 128 |
| expr_257 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x807e20 | 129 |
| expr_259 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x807e20 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x807e20 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x807e24 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x807e24 | 133 |
| expr_267 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x807e24 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x807e2c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x807e30 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41200000, 4) | — | — |
| stmt_274 | StmtNode | call | 0x807e3c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x807e3c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x23e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x807e3c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x23e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x807e40 | 140 |
| expr_281 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x807e40 | 141 |
| expr_283 | ExprNode | None (ram, 0x807f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x807e44 | 142 |
| expr_285 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x807e44 | 143 |
| expr_287 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x807e44 | 144 |
| expr_289 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x807e44 | 145 |
| expr_291 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x807e44 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_294 | StmtNode | load | 0x807e44 | 147 |
| expr_295 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000435, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x807e50 | 148 |
| expr_297 | ExprNode | (register, 0x4010, 1) (const, 0x27, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x807e58 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x807e60 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x807e64 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x807e68 | 152 |
| expr_305 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x807e6c | 153 |
| expr_307 | ExprNode | None (ram, 0x807f18, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x807e6c | 154 |
| expr_309 | ExprNode | (unique, 0x1000046d, 4) (unique, 0x100004a5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x807e6c | 155 |
| expr_311 | ExprNode | (unique, 0x10000471, 4) (unique, 0x100004a9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x807e6c | 156 |
| expr_313 | ExprNode | (unique, 0x100004a5, 4) (register, 0x4040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x807e6c | 157 |
| expr_315 | ExprNode | (unique, 0x100004a9, 4) (register, 0x4044, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x807e70 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_318 | StmtNode | call | 0x807e8c | 159 |
| expr_319 | ExprNode | None (ram, 0x322d80, 8), (unique, 0x100004ae, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x807e8c | 160 |
| expr_321 | ExprNode | (VARIABLE, 0x10, 12) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x807e8c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x217, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x807e8c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x217, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x807e8c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x217, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x807e8c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x217, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x807e8c | 165 |
| expr_331 | ExprNode | (unique, 0x100004ae, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x807e8c | 166 |
| expr_333 | ExprNode | (unique, 0x100004b6, 12) (VARIABLE, 0x10, 12) | — | — |
| stmt_334 | StmtNode | load | 0x807e90 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002fd, 8) | — | — |
| stmt_336 | StmtNode | load | 0x807e90 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x807e90 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x807e90 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x807e90 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x807e90 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x807e90 | 173 |
| expr_347 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x807e90 | 174 |
| expr_349 | ExprNode | (unique, 0x10000224, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x807e90 | 175 |
| expr_351 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x807e90 | 176 |
| expr_353 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | load | 0x807e94 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_356 | StmtNode | load | 0x807e94 | 178 |
| expr_357 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x807e94 | 179 |
| expr_359 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x807e94 | 180 |
| expr_361 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x807e94 | 181 |
| expr_363 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x807e94 | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000023c, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x807e98 | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x807e98 | 184 |
| expr_369 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x807e98 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x807e9c | 186 |
| expr_373 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x807e9c | 187 |
| expr_375 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x807e9c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x807ea0 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x807ea4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x807ea8 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x807eac | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_386 | StmtNode | call | 0x807eb8 | 193 |
| expr_387 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x807eb8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x176, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x807eb8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x176, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x807eb8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x176, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x807eb8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x176, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x807eb8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x176, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x807eb8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x176, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x807eb8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x176, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x807ecc | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x807ecc | 202 |
| expr_405 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5044, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x807ecc | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffa4, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x807ecc | 204 |
| expr_409 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffffa4, 8), (const, 0x4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x807ed0 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x807ed0 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x807ed8 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x807edc | 208 |
| expr_417 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x807ee0 | 209 |
| expr_419 | ExprNode | None (ram, 0x807f1c, 1), (register, 0x100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x807ee4 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | call | 0x807ee8 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (ram, 0x32a830, 8), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x807ee8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x807ee8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x807ee8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x807ee8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x1b3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x807ee8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1b3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x807f0c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x807f10 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x807f14 | 219 |
| expr_439 | ExprNode | (unique, 0x100004da, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x807f14 | 220 |
| expr_441 | ExprNode | (unique, 0x10000455, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x807f14 | 221 |
| expr_443 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100004da, 8) | — | — |
| stmt_444 | StmtNode | call | 0x807f18 | 222 |
| expr_445 | ExprNode | None (ram, 0x32f610, 8), (unique, 0x10000124, 8), (unique, 0x100004e2, 8), (r... | — | — |
| stmt_446 | StmtNode | assignment | 0x807f18 | 223 |
| expr_447 | ExprNode | (register, 0x4008, 8) (unique, 0x10000455, 8), (register, 0x4008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x807f18 | 224 |
| expr_449 | ExprNode | (register, 0x4018, 8) (unique, 0x100003e5, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x807f18 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x807f18 | 226 |
| expr_453 | ExprNode | (register, 0x4010, 1) (stack, 0xffffffffffffffb3, 1), (register, 0x4010, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x807f18 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1dc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x807f18 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (unique, 0x100... | — | — |
| stmt_458 | StmtNode | assignment | 0x807f18 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1dc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x807f18 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x100... | — | — |
| stmt_462 | StmtNode | assignment | 0x807f18 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x807f18 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x807f18 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1dc, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x807f18 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x807f18 | 235 |
| expr_471 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x807f18 | 236 |
| expr_473 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4008, 8) | — | — |
| stmt_474 | StmtNode | return | 0x807f30 | 237 |
| expr_475 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | return | 0x807f30 | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | return | 0x807f30 | 239 |
| expr_479 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807cb8 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x807cc0 | (unique, 0x10000104, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000104, 12) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 2 | 0x807cc0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x807d00 | (ram, 0x323a80, 8)((const, 0x0, 1), (unique, 0x10000475, 12), (unique, 0x10000481, 12), (const, 0x40400000, 4), (const, 0x3e800000, 4), (const, 0x3e6147ae, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000475, 12), (uni... | inferred |
| 4 | 0x807d00 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 5 | 0x807d00 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | inferred |
| 6 | 0x807d00 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x62, 4) | inferred |
| 7 | 0x807d00 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x62, 4) | inferred |
| 8 | 0x807d00 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x62, 4) | inferred |
| 9 | 0x807d00 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x62, 4) | inferred |
| 10 | 0x807d00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x62, 4) | inferred |
| 11 | 0x807d00 | (unique, 0x10000475, 12) = cast((unique, 0x10000104, 12)) | (unique, 0x10000475, 12) | (unique, 0x10000104, 12) | inferred |
| 12 | 0x807d00 | (unique, 0x10000481, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000481, 12) | (VARIABLE, 0x0, 12) | inferred |
| 13 | 0x807d08 | (unique, 0x100003c5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003c5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 14 | 0x807d0c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 15 | 0x807d38 | (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000048d, 8), (unique, 0x10000495, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 16 | 0x807d38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x81, 4) | inferred |
| 17 | 0x807d38 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x81, 4) | inferred |
| 18 | 0x807d38 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x81, 4) | inferred |
| 19 | 0x807d38 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x81, 4) | inferred |
| 20 | 0x807d38 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x81, 4) | inferred |
| 21 | 0x807d38 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | inferred |
| 22 | 0x807d38 | (unique, 0x1000048d, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100003c5, 8) | inferred |
| 23 | 0x807d38 | (unique, 0x10000495, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000495, 8) | (register, 0x4018, 8) | inferred |
| 24 | 0x807d40 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x807d40 | if ((unique, 0x31600, 1)) goto (ram, 0x807d60, 1) |  | (ram, 0x807d60, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x807d40 | (unique, 0x10000465, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000465, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x807d4c | (unique, 0x100003d5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003d5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 28 | 0x807d5c | branch((ram, 0x807d78, 1)) |  | (ram, 0x807d78, 1) | inferred |
| 29 | 0x807d5c | (unique, 0x1000045d, 8) = copy((unique, 0x1000049d, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000049d, 8) | inferred |
| 30 | 0x807d5c | (unique, 0x1000049d, 8) = cast((unique, 0x100003d5, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100003d5, 8) | inferred |
| 31 | 0x807d78 | (ram, 0x325070, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3ca3d70a, 4), (const, 0x2ee, 4), (const, 0x96, 1)) |  | (ram, 0x325070, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 32 | 0x807d78 | (register, 0x4008, 8) = phi((unique, 0x1000045d, 8), (unique, 0x10000465, 8)) | (register, 0x4008, 8) | (unique, 0x1000045d, 8), (unique, 0x10000465, 8) | inferred |
| 33 | 0x807d78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x99, 4) | inferred |
| 34 | 0x807d78 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x99, 4) | inferred |
| 35 | 0x807d78 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x99, 4) | inferred |
| 36 | 0x807d78 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x99, 4) | inferred |
| 37 | 0x807d78 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x99, 4) | inferred |
| 38 | 0x807d78 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x99, 4) | inferred |
| 39 | 0x807d78 | (unique, 0x1000043d, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000043d, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x807d80 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x807d80 | if ((unique, 0x31600, 1)) goto (ram, 0x807e20, 1) |  | (ram, 0x807e20, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x807d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x807d84 | (unique, 0x1000014c, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x807d84 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x807d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x5a, 8) | inferred |
| 46 | 0x807d88 | (unique, 0x24300, 1) = int_and((unique, 0x100004ad, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004ad, 1), (const, 0x7, 1) | inferred |
| 47 | 0x807d88 | (unique, 0x100004ad, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ad, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x807d8c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 49 | 0x807d90 | if ((register, 0x108, 1)) goto (ram, 0x807e70, 1) |  | (ram, 0x807e70, 1), (register, 0x108, 1) | inferred |
| 50 | 0x807d94 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 51 | 0x807d98 | if ((register, 0x108, 1)) goto (ram, 0x807e90, 1) |  | (ram, 0x807e90, 1), (register, 0x108, 1) | inferred |
| 52 | 0x807d9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x807d9c | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x54c, 8) | inferred |
| 54 | 0x807da0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 55 | 0x807da4 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x37, 4) | inferred |
| 56 | 0x807da8 | if ((register, 0x108, 1)) goto (ram, 0x807e90, 1) |  | (ram, 0x807e90, 1), (register, 0x108, 1) | inferred |
| 57 | 0x807dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x807dac | (unique, 0x10000164, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x807dac | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 60 | 0x807dac | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x807dac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 62 | 0x807db0 | (unique, 0x10000174, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x807db0 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 64 | 0x807db0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x807db0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000365, 8), (const, 0x8, 8) | inferred |
| 66 | 0x807db4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 67 | 0x807db4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x807db4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x807db4 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x807db4 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 71 | 0x807db4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | inferred |
| 72 | 0x807db8 | (unique, 0x100004c2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100004c2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 73 | 0x807db8 | (unique, 0x23700, 8) = cast((unique, 0x100004c2, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c2, 8) | inferred |
| 74 | 0x807dbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x807dc0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x807dc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x807dc4 | (unique, 0x3b500, 8) = phi((unique, 0x10000445, 8), (unique, 0x1000044d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000445, 8), (unique, 0x1000044d, 8) | inferred |
| 78 | 0x807dc4 | (unique, 0x10000445, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000445, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x807dc4 | (unique, 0x1000044d, 8) = copy((unique, 0x100004ca, 8)) | (unique, 0x1000044d, 8) | (unique, 0x100004ca, 8) | inferred |
| 80 | 0x807dc4 | (unique, 0x100004ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ca, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x807dc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 82 | 0x807dc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x807dc8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x807dc8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x807dc8 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 86 | 0x807dc8 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 87 | 0x807dc8 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 88 | 0x807dc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c5, 8), (const, 0x4, 8) | inferred |
| 89 | 0x807dd0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x807dd4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x807ddc | (register, 0x4000, 4) = (ram, 0x31d810, 8)((stack, 0xffffffffffffffc8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x2370... | inferred |
| 92 | 0x807ddc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x117, 4) | inferred |
| 93 | 0x807ddc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x117, 4) | inferred |
| 94 | 0x807ddc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x117, 4) | inferred |
| 95 | 0x807ddc | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x117, 4) | inferred |
| 96 | 0x807ddc | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x117, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x117, 4) | inferred |
| 97 | 0x807ddc | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x117, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x117, 4) | inferred |
| 98 | 0x807ddc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x117, 4) | inferred |
| 99 | 0x807de0 | (unique, 0x100004d2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004d2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x807de0 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 101 | 0x807de0 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 102 | 0x807de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x20, 8) | inferred |
| 103 | 0x807de0 | (register, 0x4040, 8) = cast((unique, 0x100004d2, 8)) | (register, 0x4040, 8) | (unique, 0x100004d2, 8) | inferred |
| 104 | 0x807de8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1c, 4) | exact |
| 105 | 0x807df4 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4040, 8), (const, 0x0, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique... | inferred |
| 106 | 0x807df4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | inferred |
| 107 | 0x807df4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | inferred |
| 108 | 0x807df4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x126, 4) | inferred |
| 109 | 0x807df4 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x126, 4) | inferred |
| 110 | 0x807df4 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x126, 4) | inferred |
| 111 | 0x807df4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x126, 4) | inferred |
| 112 | 0x807df4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x126, 4) | inferred |
| 113 | 0x807dfc | *((unique, 0x1000040d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x0, 4) | exact |
| 114 | 0x807dfc | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x807dfc | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 116 | 0x807dfc | *((unique, 0x10000415, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x41000000, 4) | exact |
| 117 | 0x807e18 | (ram, 0x806888, 8)((unique, 0x1000043d, 8), (const, 0x0, 8), (const, 0x34, 4), (register, 0x4010, 4), (register, 0x4020, 4), (register, 0x4000, 4)) |  | (ram, 0x806888, 8), (unique, 0x1000043d, 8), (const, 0x0, 8), (cons... | inferred |
| 118 | 0x807e18 | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffffb4, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffffb4, 1) | inferred |
| 119 | 0x807e18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x133, 4) | inferred |
| 120 | 0x807e18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x133, 4) | inferred |
| 121 | 0x807e18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x133, 4) | inferred |
| 122 | 0x807e18 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x133, 4) | inferred |
| 123 | 0x807e18 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x133, 4) | inferred |
| 124 | 0x807e18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x133, 4) | inferred |
| 125 | 0x807e1c | branch((ram, 0x807e90, 1)) |  | (ram, 0x807e90, 1) | inferred |
| 126 | 0x807e20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 127 | 0x807e20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x807e20 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x807e20 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x807e20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 131 | 0x807e20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 132 | 0x807e24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 133 | 0x807e24 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x807e24 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 135 | 0x807e2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 136 | 0x807e30 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 137 | 0x807e3c | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 138 | 0x807e3c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x23e, 4) | inferred |
| 139 | 0x807e3c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x23e, 4) | inferred |
| 140 | 0x807e40 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 141 | 0x807e40 | if ((unique, 0x30c00, 1)) goto (ram, 0x807f1c, 1) |  | (ram, 0x807f1c, 1), (unique, 0x30c00, 1) | inferred |
| 142 | 0x807e44 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x807e44 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 144 | 0x807e44 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x807e44 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x4, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x4, 8) | inferred |
| 146 | 0x807e44 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 147 | 0x807e44 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000435, 8) | exact |
| 148 | 0x807e50 | (register, 0x4010, 1) = copy((const, 0x27, 1)) | (register, 0x4010, 1) | (const, 0x27, 1) | inferred |
| 149 | 0x807e58 | (stack, 0xffffffffffffff88, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 150 | 0x807e60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 151 | 0x807e64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x807e68 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x807e6c | branch((ram, 0x807f18, 1)) |  | (ram, 0x807f18, 1) | inferred |
| 154 | 0x807e6c | (unique, 0x1000046d, 4) = copy((unique, 0x100004a5, 4)) | (unique, 0x1000046d, 4) | (unique, 0x100004a5, 4) | inferred |
| 155 | 0x807e6c | (unique, 0x10000471, 4) = copy((unique, 0x100004a9, 4)) | (unique, 0x10000471, 4) | (unique, 0x100004a9, 4) | inferred |
| 156 | 0x807e6c | (unique, 0x100004a5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004a5, 4) | (register, 0x4040, 4) | inferred |
| 157 | 0x807e6c | (unique, 0x100004a9, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004a9, 4) | (register, 0x4044, 4) | inferred |
| 158 | 0x807e70 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 159 | 0x807e8c | (ram, 0x322d80, 8)((unique, 0x100004ae, 8), (const, 0x0, 8), (const, 0x1c, 4), (register, 0x5000, 4), (unique, 0x100004b6, 12)) |  | (ram, 0x322d80, 8), (unique, 0x100004ae, 8), (const, 0x0, 8), (cons... | inferred |
| 160 | 0x807e8c | (VARIABLE, 0x10, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x10, 12) | (const, 0x0, 4) | inferred |
| 161 | 0x807e8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x217, 4) | inferred |
| 162 | 0x807e8c | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x217, 4) | inferred |
| 163 | 0x807e8c | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x217, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x217, 4) | inferred |
| 164 | 0x807e8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x217, 4) | inferred |
| 165 | 0x807e8c | (unique, 0x100004ae, 8) = cast((stack, 0xffffffffffffffc8, 8)) | (unique, 0x100004ae, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 166 | 0x807e8c | (unique, 0x100004b6, 12) = cast((VARIABLE, 0x10, 12)) | (unique, 0x100004b6, 12) | (VARIABLE, 0x10, 12) | inferred |
| 167 | 0x807e90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002fd, 8) | exact |
| 168 | 0x807e90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x807e90 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 170 | 0x807e90 | (stack, 0xffffffffffffffa4, 8) = phi((stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (st... | inferred |
| 171 | 0x807e90 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1), (st... | inferred |
| 172 | 0x807e90 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 173 | 0x807e90 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x807e90 | (unique, 0x10000224, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x807e90 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x807e90 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 177 | 0x807e94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 178 | 0x807e94 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 179 | 0x807e94 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x807e94 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x807e94 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 182 | 0x807e94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000023c, 8), (const, 0x4, 8) | inferred |
| 183 | 0x807e98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x807e98 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x807e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 186 | 0x807e9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x807e9c | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x807e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 189 | 0x807ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 190 | 0x807ea4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x807ea8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 192 | 0x807eac | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 193 | 0x807eb8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x807eb8 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x176, 4) | inferred |
| 195 | 0x807eb8 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x176, 4) | inferred |
| 196 | 0x807eb8 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x176, 4) | inferred |
| 197 | 0x807eb8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x176, 4) | inferred |
| 198 | 0x807eb8 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x176, 4) | inferred |
| 199 | 0x807eb8 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x176, 4) | inferred |
| 200 | 0x807eb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x176, 4) | inferred |
| 201 | 0x807ecc | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x807ecc | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5044, 4) | inferred |
| 203 | 0x807ecc | (register, 0x5040, 4) = subpiece((stack, 0xffffffffffffffa4, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa4, 8), (const, 0x0, 4) | inferred |
| 204 | 0x807ecc | (register, 0x5044, 4) = subpiece((stack, 0xffffffffffffffa4, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffffa4, 8), (const, 0x4, 4) | inferred |
| 205 | 0x807ed0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 206 | 0x807ed0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x807ed8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 208 | 0x807edc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x807ee0 | if ((register, 0x100, 1)) goto (ram, 0x807f1c, 1) |  | (ram, 0x807f1c, 1), (register, 0x100, 1) | inferred |
| 210 | 0x807ee4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 211 | 0x807ee8 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 212 | 0x807ee8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4) | inferred |
| 213 | 0x807ee8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4) | inferred |
| 214 | 0x807ee8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4) | inferred |
| 215 | 0x807ee8 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x1b3, 4) | inferred |
| 216 | 0x807ee8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b3, 4) | inferred |
| 217 | 0x807f0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 218 | 0x807f10 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 219 | 0x807f14 | (unique, 0x100004da, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100004da, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 220 | 0x807f14 | (unique, 0x10000455, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x10000455, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 221 | 0x807f14 | (unique, 0x100003e5, 8) = cast((unique, 0x100004da, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100004da, 8) | inferred |
| 222 | 0x807f18 | (ram, 0x32f610, 8)((unique, 0x10000124, 8), (unique, 0x100004e2, 8), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x32f610, 8), (unique, 0x10000124, 8), (unique, 0x100004e2, 8... | inferred |
| 223 | 0x807f18 | (register, 0x4008, 8) = phi((unique, 0x10000455, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000455, 8), (register, 0x4008, 8) | inferred |
| 224 | 0x807f18 | (register, 0x4018, 8) = phi((unique, 0x100003e5, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (unique, 0x100003e5, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x807f18 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x807f18 | (register, 0x4010, 1) = phi((stack, 0xffffffffffffffb3, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (stack, 0xffffffffffffffb3, 1), (register, 0x4010, 1) | inferred |
| 227 | 0x807f18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1dc, 4) | inferred |
| 228 | 0x807f18 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (unique, 0x1000046d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x1000046d, 4) | inferred |
| 229 | 0x807f18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1dc, 4) | inferred |
| 230 | 0x807f18 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x10000471, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000471, 4) | inferred |
| 231 | 0x807f18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4) | inferred |
| 232 | 0x807f18 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 233 | 0x807f18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1dc, 4) | inferred |
| 234 | 0x807f18 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 235 | 0x807f18 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 236 | 0x807f18 | (unique, 0x100004e2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004e2, 8) | (register, 0x4008, 8) | inferred |
| 237 | 0x807f30 | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x807f30 | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x807f30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[12] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -77 | local_4d | undefined1 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x807c9c\n0x807d40"]
    BB1["Block 1\n0x807d44\n0x807d5c"]
    BB2["Block 2\n0x807d78\n0x807d80"]
    BB3["Block 3\n0x807e20\n0x807e40"]
    BB4["Block 4\n0x807f1c\n0x807f30"]
    BB5["Block 5\n0x807e44\n0x807e6c"]
    BB6["Block 6\n0x807d84\n0x807d90"]
    BB7["Block 7\n0x807e70\n0x807e8c"]
    BB8["Block 8\n0x807d94\n0x807d98"]
    BB9["Block 9\n0x807d9c\n0x807da8"]
    BB10["Block 10\n0x807dac\n0x807dc4"]
    BB11["Block 11\n0x807dc4\n0x807dc4"]
    BB12["Block 12\n0x807dc4\n0x807e1c"]
    BB13["Block 13\n0x807e90\n0x807ee0"]
    BB14["Block 14\n0x807f1c\n0x807f30"]
    BB15["Block 15\n0x807ee4\n0x807f14"]
    BB16["Block 16\n0x807f18\n0x807f30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807c9c | 0x807d40 | 0 | 2 |
| 1 | 0x807d44 | 0x807d5c | 1 | 1 |
| 2 | 0x807d78 | 0x807d80 | 2 | 2 |
| 3 | 0x807e20 | 0x807e40 | 1 | 2 |
| 4 | 0x807f1c | 0x807f30 | 1 | 0 |
| 5 | 0x807e44 | 0x807e6c | 1 | 1 |
| 6 | 0x807d84 | 0x807d90 | 1 | 2 |
| 7 | 0x807e70 | 0x807e8c | 1 | 1 |
| 8 | 0x807d94 | 0x807d98 | 1 | 2 |
| 9 | 0x807d9c | 0x807da8 | 1 | 2 |
| 10 | 0x807dac | 0x807dc4 | 1 | 2 |
| 11 | 0x807dc4 | 0x807dc4 | 1 | 1 |
| 12 | 0x807dc4 | 0x807e1c | 2 | 1 |
| 13 | 0x807e90 | 0x807ee0 | 4 | 2 |
| 14 | 0x807f1c | 0x807f30 | 1 | 0 |
| 15 | 0x807ee4 | 0x807f14 | 1 | 1 |
| 16 | 0x807f18 | 0x807f30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x807c9c\n0x807d43"]
    BB1["Block 1\n0x807d44\n0x807d5f"]
    BB2["Block 2\n0x807d60\n0x807d77"]
    BB3["Block 3\n0x807d78\n0x807d83"]
    BB4["Block 4\n0x807d84\n0x807d93"]
    BB5["Block 5\n0x807d94\n0x807d9b"]
    BB6["Block 6\n0x807d9c\n0x807dab"]
    BB7["Block 7\n0x807dac\n0x807e1f"]
    BB8["Block 8\n0x807e20\n0x807e43"]
    BB9["Block 9\n0x807e44\n0x807e6f"]
    BB10["Block 10\n0x807e70\n0x807e8f"]
    BB11["Block 11\n0x807e90\n0x807ee3"]
    BB12["Block 12\n0x807ee4\n0x807f17"]
    BB13["Block 13\n0x807f18\n0x807f1b"]
    BB14["Block 14\n0x807f1c\n0x807f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807c9c | 0x807d43 | 42 |
| 1 | 0x807d44 | 0x807d5f | 7 |
| 2 | 0x807d60 | 0x807d77 | 6 |
| 3 | 0x807d78 | 0x807d83 | 3 |
| 4 | 0x807d84 | 0x807d93 | 4 |
| 5 | 0x807d94 | 0x807d9b | 2 |
| 6 | 0x807d9c | 0x807dab | 4 |
| 7 | 0x807dac | 0x807e1f | 29 |
| 8 | 0x807e20 | 0x807e43 | 9 |
| 9 | 0x807e44 | 0x807e6f | 11 |
| 10 | 0x807e70 | 0x807e8f | 8 |
| 11 | 0x807e90 | 0x807ee3 | 21 |
| 12 | 0x807ee4 | 0x807f17 | 13 |
| 13 | 0x807f18 | 0x807f1b | 1 |
| 14 | 0x807f1c | 0x807f33 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartCoors | CVector * |
| parameter | Damage | typedef Int32 sdword |
| parameter | pEndCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323a80, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x325070, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0x1000040d, 8) |
| global_write | addr: (unique, 0x10000415, 8) |
| call_arg | callee: (ram, 0x806888, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x322d80, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| call_arg | callee: (ram, 0x32f610, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireOneInstantHitRound["FireOneInstantHitRound"]
    FireFixedMachineGuns_caller["FireFixedMachineGuns"]
    FireFixedMachineGuns_caller --> FireOneInstantHitRound
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> FireOneInstantHitRound
    AddLight_callee["AddLight"]
    FireOneInstantHitRound -->|"call"| AddLight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FireOneInstantHitRound -->|"call"| ProcessLineOfSight_callee
    AddTrace_callee["AddTrace"]
    FireOneInstantHitRound -->|"call"| AddTrace_callee
    GetLocalDirection_callee["GetLocalDirection"]
    FireOneInstantHitRound -->|"call"| GetLocalDirection_callee
    AddAnimation_callee["AddAnimation"]
    FireOneInstantHitRound -->|"call"| AddAnimation_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    FireOneInstantHitRound -->|"call"| GenerateDamageEvent_callee
    GetWaterLevel_callee["GetWaterLevel"]
    FireOneInstantHitRound -->|"call"| GetWaterLevel_callee
    InflictDamage_callee["InflictDamage"]
    FireOneInstantHitRound -->|"call"| InflictDamage_callee
    Normalise_callee["Normalise"]
    FireOneInstantHitRound -->|"call"| Normalise_callee
    asinf_callee["asinf"]
    FireOneInstantHitRound -->|"call"| asinf_callee
    ReportBulletHit_callee["ReportBulletHit"]
    FireOneInstantHitRound -->|"call"| ReportBulletHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` |
| `FireOneInstantHitRound` | `—` | `0x32c960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddLight` | `CPointLights` | `0x323a80` | `0x807d00` | No | Yes | AddLight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x807d38` | No | Yes | ProcessLineOfSight |
| `AddTrace` | `CBulletTraces` | `0x325070` | `0x807d78` | No | Yes | AddTrace |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x807ddc` | No | Yes | GetLocalDirection |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x807df4` | No | Yes | AddAnimation |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` | `0x807e18` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x807e3c` | No | Yes | GetWaterLevel |
| `InflictDamage` | `CVehicle` | `0x322d80` | `0x807e8c` | No | Yes | InflictDamage |
| `Normalise` | `CVector` | `0x32b8a0` | `0x807eb8` | No | Yes | Normalise |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x807ee8` | No | Yes | asinf |
| `ReportBulletHit` | `CAudioEngine` | `0x32f610` | `0x807f18` | No | Yes | ReportBulletHit |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947560` | — | — | DATA | No | Yes |
| `0x32c96c` | FireOneInstantHitRound | — | COMPUTED_CALL | Yes | Yes |
| `0x887ba0` | — | — | INDIRECTION | No | Yes |
| `0x9104e0` | — | — | DATA | No | Yes |
| `0x808574` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808628` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
