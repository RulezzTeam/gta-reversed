# Function: `Update`

> **Qualified Name:** `CExplosion::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fdc88` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 427 |
| **Body Range** | `0x7fdc88` .. `0x7fe333` |

## Function Metadata

**Comment:**

Explosion.cpp:1019
DWARF DIE: 12feb7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fdc88
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: TriggerExplosion @ 0x32d330 | CWorld
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddExplosion @ 0x7fcfac | CExplosion
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: TryToStartFireAtCoors @ 0x32d2c0 | CCreepingFire
 * CALLEE: SetPedsOnFire @ 0x31d4d0 | CWorld
 * CALLEE: SetCarsOnFire @ 0x331a70 | CWorld
 * CALLEE: SetWorldOnFire @ 0x31d860 | CWorld
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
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
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 */

/* Explosion.cpp:1019
   DWARF DIE: 12feb7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CExplosion::Update(void)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint *puVar3;
  RwV3d *pRVar4;
  float *pfVar5;
  RwReal *pRVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  CEntity *pExplodingEntity;
  FxSystem_c *pFVar12;
  UInt8 UVar13;
  long lVar14;
  CMatrix *pCVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  RwReal *pRVar19;
  float fVar20;
  float fVar21;
  float CenterX;
  float CenterY;
  CVector Coors;
  CVector NewFireCoors;
  CVector Coors_00;
  RwV3d local_f0;
  CEntity *pCStack_e0;
  CColPoint local_d8;
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: CRGBA dummyColor@[???] */
  CRGBA::CRGBA(aCStack_a8,'\0','\0','\0','\0');
  lVar18 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 I@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CExplosion * pExplosion@[???] */
    if (*(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar18) != '\0') {
      uVar9 = *(uint *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x10);
      if (uVar9 == 0) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: int32 nTimeLeft@[???]
                       Unresolved local var: float fRad@[???] */
        puVar3 = (uint *)((long)&((CExplosion *)(gaExplosion[0].m_fuelDir + -6))->m_eExplosionType +
                         lVar18);
        pfVar1 = (float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x44);
        CenterX = *pfVar1;
        CenterY = *(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x40);
        *(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x38) =
             *(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x38) +
             CTimer::ms_fTimeStep * *(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x34);
        pRVar19 = (RwReal *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar18);
        fVar21 = *pRVar19;
        uVar9 = *puVar3;
        fVar20 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        iVar17 = (int)(*(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x20) - fVar20);
        if (uVar9 < 10) {
          uVar7 = 1 << (ulong)(uVar9 & 0x1f);
          if ((uVar7 & 0x38d) == 0) {
            if ((uVar7 & 0x70) == 0) {
                    /* Begin: lexical_block_0_0_1_4
                       Unresolved local var: CVector center@[???] */
              CWorld::SetPedsOnFire
                        (CenterX,CenterY,fVar21,6.0,
                         *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar18));
              CWorld::SetCarsOnFire
                        (CenterX,CenterY,fVar21,6.0,
                         *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar18));
              CWorld::SetWorldOnFire
                        (CenterX,CenterY,fVar21,0.1,
                         *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar18));
              if (*(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar18) == '\x01') {
                    /* Begin: lexical_block_0_0_1_4_0
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector PartCoors@[???] */
                local_f0._0_8_ = *(undefined8 *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x44);
                local_f0.z = *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar18) + 5.0;
                bVar8 = CWorld::ProcessVerticalLine
                                  ((CVector *)&local_f0,-1000.0,&local_d8,&pCStack_e0,true,false,
                                   false,false,true,false,(CStoredCollPoly *)0x0);
                pRVar6 = &local_d8.m_vecPosition.super_RwV3d.z;
                if (!bVar8) {
                  pRVar6 = pRVar19;
                }
                *(RwReal *)((long)gaExplosion[0].m_fuelDir + lVar18 + -8) = *pRVar6;
              }
            }
            else {
              if ((*(long *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x28) != 0) &&
                 (uVar9 = rand(), (uVar9 & 0x1f) == 0)) {
                    /* Begin: lexical_block_0_0_1_3
                       Unresolved local var: CVector RandomOffset@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
                iVar10 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
                iVar11 = rand();
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                local_d8.m_vecPosition.super_RwV3d.y = (float)iVar11 * 4.656613e-10 + -0.5;
                local_d8.m_vecPosition.super_RwV3d.z = 0.0;
                local_d8.m_vecPosition.super_RwV3d.x = (float)iVar10 * 4.656613e-10 + -0.5;
                CVector::Normalise(&local_d8.m_vecPosition);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
                iVar10 = rand();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                lVar14 = *(long *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x28);
                fVar20 = (float)iVar10 * 4.656613e-10 + 1.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                lVar16 = *(long *)(lVar14 + 0x18);
                pfVar5 = (float *)(lVar14 + 8);
                if (lVar16 != 0) {
                  pfVar5 = (float *)(lVar16 + 0x30);
                }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                NewFireCoors.super_RwV3d.x = *pfVar5 + fVar20 * local_d8.m_vecPosition.super_RwV3d.x
                ;
                NewFireCoors.super_RwV3d.y =
                     pfVar5[1] + fVar20 * local_d8.m_vecPosition.super_RwV3d.y;
                local_d8.m_vecPosition.super_RwV3d.y = NewFireCoors.super_RwV3d.y;
                local_d8.m_vecPosition.super_RwV3d.x = NewFireCoors.super_RwV3d.x;
                NewFireCoors.super_RwV3d.z =
                     pfVar5[2] + fVar20 * local_d8.m_vecPosition.super_RwV3d.z + 2.0;
                local_d8.m_vecPosition.super_RwV3d.z = NewFireCoors.super_RwV3d.z;
                CCreepingFire::TryToStartFireAtCoors(NewFireCoors,'\0',true,false,10.0);
              }
              if (((byte)CTimer::m_FrameCounter & 1) != 0) {
                Coors_00.super_RwV3d.z = fVar21;
                Coors_00.super_RwV3d.x = pfVar1[0];
                Coors_00.super_RwV3d.y = pfVar1[1];
                CPointLights::AddLight
                          ('\0',Coors_00,(CVector)ZEXT412(0),15.0,1.0,0.7,0.5,'\0',true,
                           (CEntity *)0x0);
                goto joined_r0x007fe03c;
              }
            }
            goto LAB_007fe0fc;
          }
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: uint8 nIntensity@[???] */
          if (((byte)CTimer::m_FrameCounter & 1) != 0) {
            Coors.super_RwV3d.z = fVar21;
            Coors.super_RwV3d.x = pfVar1[0];
            Coors.super_RwV3d.y = pfVar1[1];
            CPointLights::AddLight
                      ('\0',Coors,(CVector)ZEXT412(0),20.0,1.0,1.0,0.5,'\0',true,(CEntity *)0x0);
            uVar9 = *puVar3;
          }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          if (((uVar9 != 7) ||
              (uVar9 = rand(), 4 < (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0))) ||
             (pExplodingEntity = *(CEntity **)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x28),
             pExplodingEntity == (CEntity *)0x0)) goto LAB_007fe0fc;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pExplodingEntity->super_CPlaceable).m_pMat;
          pRVar4 = (RwV3d *)&(pExplodingEntity->super_CPlaceable).m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pRVar4 = (RwV3d *)&pCVar15->tx;
          }
          AddExplosion(pExplodingEntity,
                       *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar18),EXP_TYPE_ROCKET
                       ,(CVector)*pRVar4,0,'\x01',-1.0,'\0');
joined_r0x007fe03c:
          if (0 < iVar17) goto LAB_007fe104;
LAB_007fe110:
          UVar13 = '\0';
        }
        else {
LAB_007fe0fc:
          if (iVar17 < 1) goto LAB_007fe110;
LAB_007fe104:
          UVar13 = *(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar18) + '\x01';
        }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        fVar20 = CTimer::ms_fTimeStep;
        *(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar18) = UVar13;
        uVar9 = *(int *)((long)gaExplosion[0].m_fuelDir + lVar18 + -4) +
                (int)((fVar20 / 50.0) * 1000.0);
        *(uint *)((long)gaExplosion[0].m_fuelDir + lVar18 + -4) = uVar9;
        if (((*puVar3 & 0xfffffffc) == 4) && (uVar9 < 0xc9)) {
                    /* Begin: lexical_block_0_0_1_6
                       Unresolved local var: int32 i@[???] */
          fVar20 = *(float *)((long)gaExplosion[0].m_fuelOffsetDist + lVar18);
          puVar2 = (undefined8 *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x44);
          if (0.0 < fVar20) {
                    /* Begin: lexical_block_0_0_1_6_0 - Disjoint
                       Unresolved local var: float fuelDist@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: FxSystem_c * pFxSys@[???] */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_d8.m_vecPosition.super_RwV3d.x = (RwReal)*puVar2;
            fVar20 = fVar20 + (float)uVar9 * 0.001 *
                              *(float *)((long)gaExplosion[0].m_fuelSpeed + lVar18);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            local_d8.m_vecPosition.super_RwV3d.y = (RwReal)((ulong)*puVar2 >> 0x20);
            local_d8.m_vecPosition.super_RwV3d.y =
                 local_d8.m_vecPosition.super_RwV3d.y +
                 fVar20 * *(float *)((long)&gaExplosion[0].m_fuelDir[0].super_RwV3d.y + lVar18);
            local_d8.m_vecPosition.super_RwV3d.x =
                 local_d8.m_vecPosition.super_RwV3d.x +
                 fVar20 * *(float *)((long)&gaExplosion[0].m_fuelDir[0].super_RwV3d.x + lVar18);
            local_d8.m_vecPosition.super_RwV3d.z =
                 *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar18) +
                 *(float *)((long)&gaExplosion[0].m_fuelDir[0].super_RwV3d.z + lVar18) * fVar20;
            pFVar12 = FxManager_c::CreateFxSystem
                                (&g_fxMan,"explosion_fuel_car",(RwV3d *)&local_d8,(RwMatrix *)0x0,
                                 '\0');
            if (pFVar12 != (FxSystem_c *)0x0) {
              FxSystem_c::PlayAndKill(pFVar12);
            }
          }
          fVar20 = *(float *)((long)gaExplosion[0].m_fuelOffsetDist + lVar18 + 4);
          if (0.0 < fVar20) {
            fVar21 = (float)NEON_ucvtf(*(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar18 + -4)
                                      );
            local_d8.m_vecPosition.super_RwV3d.x = (RwReal)*puVar2;
            fVar20 = fVar20 + fVar21 * 0.001 *
                              *(float *)((long)gaExplosion[0].m_fuelSpeed + lVar18 + 4);
            local_d8.m_vecPosition.super_RwV3d.y = (RwReal)((ulong)*puVar2 >> 0x20);
            local_d8.m_vecPosition.super_RwV3d.y =
                 local_d8.m_vecPosition.super_RwV3d.y +
                 fVar20 * *(float *)((long)&gaExplosion[0].m_fuelDir[1].super_RwV3d.y + lVar18);
            local_d8.m_vecPosition.super_RwV3d.x =
                 local_d8.m_vecPosition.super_RwV3d.x +
                 fVar20 * *(float *)((long)&gaExplosion[0].m_fuelDir[1].super_RwV3d.x + lVar18);
            local_d8.m_vecPosition.super_RwV3d.z =
                 *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar18) +
                 *(float *)((long)&gaExplosion[0].m_fuelDir[1].super_RwV3d.z + lVar18) * fVar20;
            pFVar12 = FxManager_c::CreateFxSystem
                                (&g_fxMan,"explosion_fuel_car",(RwV3d *)&local_d8,(RwMatrix *)0x0,
                                 '\0');
            if (pFVar12 != (FxSystem_c *)0x0) {
              FxSystem_c::PlayAndKill(pFVar12);
            }
          }
          fVar20 = *(float *)((long)gaExplosion[0].m_fuelOffsetDist + lVar18 + 8);
          if (0.0 < fVar20) {
            fVar21 = (float)NEON_ucvtf(*(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar18 + -4)
                                      );
            local_d8.m_vecPosition.super_RwV3d.x = (RwReal)*puVar2;
            fVar20 = fVar20 + fVar21 * 0.001 *
                              *(float *)((long)gaExplosion[0].m_fuelSpeed + lVar18 + 8);
            local_d8.m_vecPosition.super_RwV3d.y = (RwReal)((ulong)*puVar2 >> 0x20);
            local_d8.m_vecPosition.super_RwV3d.y =
                 local_d8.m_vecPosition.super_RwV3d.y +
                 fVar20 * *(float *)((long)&gaExplosion[0].m_fuelDir[2].super_RwV3d.y + lVar18);
            local_d8.m_vecPosition.super_RwV3d.x =
                 local_d8.m_vecPosition.super_RwV3d.x +
                 fVar20 * *(float *)((long)&gaExplosion[0].m_fuelDir[2].super_RwV3d.x + lVar18);
            local_d8.m_vecPosition.super_RwV3d.z =
                 *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar18) +
                 *(float *)((long)&gaExplosion[0].m_fuelDir[2].super_RwV3d.z + lVar18) * fVar20;
            pFVar12 = FxManager_c::CreateFxSystem
                                (&g_fxMan,"explosion_fuel_car",(RwV3d *)&local_d8,(RwMatrix *)0x0,
                                 '\0');
            if (pFVar12 != (FxSystem_c *)0x0) {
              FxSystem_c::PlayAndKill(pFVar12);
            }
          }
        }
      }
      else if (uVar9 < CTimer::m_snTimeInMilliseconds) {
        *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x10) = 0;
        fVar20 = *(float *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar18);
        if (fVar20 != 0.0) {
          uVar9 = *(int *)((long)&((CExplosion *)(gaExplosion[0].m_fuelDir + -6))->m_eExplosionType
                          + lVar18) - 2;
          CWorld::TriggerExplosion
                    ((CVector *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x44),
                     *(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x38),fVar20,
                     *(CEntity **)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x28),
                     *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar18),
                     (bool)(uVar9 < 9 & (byte)(0x1c9 >> (ulong)(uVar9 & 0x1f))),
                     *(float *)((long)gaExplosion[0].m_fuelDir + lVar18 + -0x1c));
        }
      }
    }
    lVar18 = lVar18 + 0x88;
    if (lVar18 == 0x880) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fdcb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fdccc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 2 | `0x7fdccc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7fdccc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7fdccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7fdccc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7fdccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fdccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fdccc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7fdd20` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x7fdd44` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fdd44` | **PTRSUB** | `(unique, 0x10000f97, 8)` | `(unique, 0x10000cff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fdd44` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x10000f97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fdd44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fdd58` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fdd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7fdd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7fdd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7fdd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7fdd58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7fdd58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7fdd58` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7fdd5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x7fdd5c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fdd5c` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x100003fd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fdd5c` | **PTRADD** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000805, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7fdd5c` | **INT_ADD** | `(unique, 0x100010fb, 8)` | `(unique, 0x100010f3, 8), (register, 0x40a8, 8)` | Integer addition |
| 27 | `0x7fdd5c` | **CAST** | `(unique, 0x100010f3, 8)` | `(unique, 0x10000d0f, 8)` | Type cast without changing bit representation |
| 28 | `0x7fdd5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010fb, 8)` | Type cast without changing bit representation |
| 29 | `0x7fdd60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x7fdd60` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7fdd64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7fdd64` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fdd64` | **INT_ADD** | `(unique, 0x10000815, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 34 | `0x7fdd64` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x1000043d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fdd64` | **INT_ADD** | `(unique, 0x1000110b, 8)` | `(unique, 0x10001103, 8), (unique, 0x10000815, 8)` | Integer addition |
| 36 | `0x7fdd64` | **CAST** | `(unique, 0x10001103, 8)` | `(unique, 0x1000081d, 8)` | Type cast without changing bit representation |
| 37 | `0x7fdd64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000110b, 8)` | Type cast without changing bit representation |
| 38 | `0x7fdd68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x7fdd68` | **CBRANCH** | `` | `(ram, 0x7fddc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7fdd74` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 41 | `0x7fdd74` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7fdd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7fdd78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fdd78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fdd78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fdd78` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7fdd78` | **INT_ADD** | `(unique, 0x1000082d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 48 | `0x7fdd78` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x1000044d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fdd78` | **INT_ADD** | `(unique, 0x1000147b, 8)` | `(unique, 0x10001473, 8), (unique, 0x1000082d, 8)` | Integer addition |
| 50 | `0x7fdd78` | **CAST** | `(unique, 0x10001473, 8)` | `(unique, 0x10000835, 8)` | Type cast without changing bit representation |
| 51 | `0x7fdd78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000147b, 8)` | Type cast without changing bit representation |
| 52 | `0x7fdd7c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fdd7c` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x1000025d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fdd7c` | **PTRADD** | `(unique, 0x10001483, 8)` | `(unique, 0x100005dd, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7fdd7c` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000d27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7fdd7c` | **INT_ADD** | `(unique, 0x10001493, 8)` | `(unique, 0x1000148b, 8), (register, 0x40a8, 8)` | Integer addition |
| 57 | `0x7fdd7c` | **CAST** | `(unique, 0x10000d27, 8)` | `(unique, 0x10001483, 8)` | Type cast without changing bit representation |
| 58 | `0x7fdd7c` | **CAST** | `(unique, 0x1000148b, 8)` | `(unique, 0x10000d2f, 8)` | Type cast without changing bit representation |
| 59 | `0x7fdd7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001493, 8)` | Type cast without changing bit representation |
| 60 | `0x7fdd80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7fdd80` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fdd80` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x1000045d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7fdd80` | **PTRADD** | `(unique, 0x10000d3f, 8)` | `(unique, 0x1000084d, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7fdd80` | **INT_ADD** | `(unique, 0x100014a3, 8)` | `(unique, 0x1000149b, 8), (register, 0x40a8, 8)` | Integer addition |
| 65 | `0x7fdd80` | **CAST** | `(unique, 0x1000149b, 8)` | `(unique, 0x10000d3f, 8)` | Type cast without changing bit representation |
| 66 | `0x7fdd80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100014a3, 8)` | Type cast without changing bit representation |
| 67 | `0x7fdd84` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 68 | `0x7fdd88` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7fdd8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x7fdd90` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fdd90` | **INT_ADD** | `(unique, 0x1000085d, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 72 | `0x7fdd90` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x1000026d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7fdd90` | **INT_ADD** | `(unique, 0x100014b3, 8)` | `(unique, 0x100014ab, 8), (unique, 0x1000085d, 8)` | Integer addition |
| 74 | `0x7fdd90` | **CAST** | `(unique, 0x100014ab, 8)` | `(unique, 0x10000865, 8)` | Type cast without changing bit representation |
| 75 | `0x7fdd90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014b3, 8)` | Type cast without changing bit representation |
| 76 | `0x7fdd94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x7fdd94` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7fdd94` | **INT_ADD** | `(unique, 0x10000875, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 79 | `0x7fdd94` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x1000030d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fdd94` | **INT_ADD** | `(unique, 0x100014c3, 8)` | `(unique, 0x100014bb, 8), (unique, 0x10000875, 8)` | Integer addition |
| 81 | `0x7fdd94` | **CAST** | `(unique, 0x100014bb, 8)` | `(unique, 0x1000087d, 8)` | Type cast without changing bit representation |
| 82 | `0x7fdd94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100014c3, 8)` | Type cast without changing bit representation |
| 83 | `0x7fdd98` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 84 | `0x7fdd98` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 85 | `0x7fdd98` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7fdd98` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7fdd98` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x1000034d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7fdd98` | **INT_ADD** | `(unique, 0x100008a5, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 89 | `0x7fdd98` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100003bd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7fdd98` | **INT_ADD** | `(unique, 0x100014e3, 8)` | `(unique, 0x100014db, 8), (unique, 0x100008a5, 8)` | Integer addition |
| 91 | `0x7fdd98` | **PTRADD** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000895, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7fdd98` | **INT_ADD** | `(unique, 0x100014d3, 8)` | `(unique, 0x100014cb, 8), (register, 0x40a8, 8)` | Integer addition |
| 93 | `0x7fdd98` | **CAST** | `(unique, 0x100014cb, 8)` | `(unique, 0x10000d57, 8)` | Type cast without changing bit representation |
| 94 | `0x7fdd98` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100014d3, 8)` | Type cast without changing bit representation |
| 95 | `0x7fdd98` | **CAST** | `(unique, 0x100014db, 8)` | `(unique, 0x100008ad, 8)` | Type cast without changing bit representation |
| 96 | `0x7fdd98` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100014e3, 8)` | Type cast without changing bit representation |
| 97 | `0x7fdd9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x7fdd9c` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7fdd9c` | **INT_ADD** | `(unique, 0x100008bd, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 100 | `0x7fdd9c` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100003ed, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fdd9c` | **INT_ADD** | `(unique, 0x100014f3, 8)` | `(unique, 0x100014eb, 8), (unique, 0x100008bd, 8)` | Integer addition |
| 102 | `0x7fdd9c` | **CAST** | `(unique, 0x100014eb, 8)` | `(unique, 0x100008c5, 8)` | Type cast without changing bit representation |
| 103 | `0x7fdd9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100014f3, 8)` | Type cast without changing bit representation |
| 104 | `0x7fdda0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 105 | `0x7fdda4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 106 | `0x7fddb4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 107 | `0x7fddb4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x7fddb4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1c9, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 109 | `0x7fddb8` | **INT_AND** | `(register, 0x4018, 1)` | `(register, 0x105, 1), (unique, 0x100001de, 1)` | Bitwise AND |
| 110 | `0x7fddbc` | **CALL** | `` | `(ram, 0x32d330, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 111 | `0x7fddbc` | **SUBPIECE** | `(unique, 0x100001de, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x7fddbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7fddbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7fddbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7fddbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7fddbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fddbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fddbc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fddbc` | **CAST** | `(unique, 0x100014fb, 1)` | `(register, 0x4018, 1)` | Type cast without changing bit representation |
| 120 | `0x7fddc0` | **BRANCH** | `` | `(ram, 0x7fe2f8, 1)` | Unconditional jump to target address |
| 121 | `0x7fddc4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7fddc4` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000265, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7fddc4` | **PTRADD** | `(unique, 0x10001113, 8)` | `(unique, 0x10000625, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7fddc4` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x10000d6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7fddc4` | **INT_ADD** | `(unique, 0x10001123, 8)` | `(unique, 0x1000111b, 8), (register, 0x40a8, 8)` | Integer addition |
| 126 | `0x7fddc4` | **CAST** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10001113, 8)` | Type cast without changing bit representation |
| 127 | `0x7fddc4` | **CAST** | `(unique, 0x1000111b, 8)` | `(unique, 0x10000d77, 8)` | Type cast without changing bit representation |
| 128 | `0x7fddc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001123, 8)` | Type cast without changing bit representation |
| 129 | `0x7fddcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 130 | `0x7fddcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x7fddcc` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7fddcc` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7fddcc` | **INT_ADD** | `(unique, 0x100008d5, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 134 | `0x7fddcc` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x1000031d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7fddcc` | **INT_ADD** | `(unique, 0x10001133, 8)` | `(unique, 0x1000112b, 8), (unique, 0x100008d5, 8)` | Integer addition |
| 136 | `0x7fddcc` | **INT_ADD** | `(unique, 0x100008ed, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 137 | `0x7fddcc` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x1000033d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7fddcc` | **INT_ADD** | `(unique, 0x10001143, 8)` | `(unique, 0x1000113b, 8), (unique, 0x100008ed, 8)` | Integer addition |
| 139 | `0x7fddcc` | **CAST** | `(unique, 0x1000112b, 8)` | `(unique, 0x100008dd, 8)` | Type cast without changing bit representation |
| 140 | `0x7fddcc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001133, 8)` | Type cast without changing bit representation |
| 141 | `0x7fddcc` | **CAST** | `(unique, 0x1000113b, 8)` | `(unique, 0x100008f5, 8)` | Type cast without changing bit representation |
| 142 | `0x7fddcc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001143, 8)` | Type cast without changing bit representation |
| 143 | `0x7fddd4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 144 | `0x7fddd4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x7fddd4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7fddd4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7fddd4` | **INT_ADD** | `(unique, 0x10000905, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 148 | `0x7fddd4` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7fddd4` | **INT_ADD** | `(unique, 0x10001153, 8)` | `(unique, 0x1000114b, 8), (unique, 0x10000905, 8)` | Integer addition |
| 150 | `0x7fddd4` | **INT_ADD** | `(unique, 0x1000091d, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 151 | `0x7fddd4` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x100002ad, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7fddd4` | **INT_ADD** | `(unique, 0x10001163, 8)` | `(unique, 0x1000115b, 8), (unique, 0x1000091d, 8)` | Integer addition |
| 153 | `0x7fddd4` | **PTRADD** | `(unique, 0x10001097, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7fddd4` | **PTRADD** | `(unique, 0x1000109f, 8)` | `(unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7fddd4` | **PTRADD** | `(unique, 0x100010a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7fddd4` | **PTRADD** | `(unique, 0x100010af, 8)` | `(unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7fddd4` | **CAST** | `(unique, 0x1000114b, 8)` | `(unique, 0x1000090d, 8)` | Type cast without changing bit representation |
| 158 | `0x7fddd4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001153, 8)` | Type cast without changing bit representation |
| 159 | `0x7fddd4` | **CAST** | `(unique, 0x1000115b, 8)` | `(unique, 0x10000925, 8)` | Type cast without changing bit representation |
| 160 | `0x7fddd4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001163, 8)` | Type cast without changing bit representation |
| 161 | `0x7fddd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 162 | `0x7fddd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x7fdddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 164 | `0x7fdddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7fdddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fdddc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7fdddc` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7fdddc` | **INT_ADD** | `(unique, 0x10000935, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 169 | `0x7fdddc` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x1000032d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7fdddc` | **INT_ADD** | `(unique, 0x10001173, 8)` | `(unique, 0x1000116b, 8), (unique, 0x10000935, 8)` | Integer addition |
| 171 | `0x7fdddc` | **CAST** | `(unique, 0x1000116b, 8)` | `(unique, 0x1000093d, 8)` | Type cast without changing bit representation |
| 172 | `0x7fdddc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001173, 8)` | Type cast without changing bit representation |
| 173 | `0x7fdde0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 174 | `0x7fdde0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7fdde0` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x100002bd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7fdde0` | **PTRADD** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000955, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7fdde0` | **INT_ADD** | `(unique, 0x10001183, 8)` | `(unique, 0x1000117b, 8), (register, 0x40a8, 8)` | Integer addition |
| 178 | `0x7fdde0` | **CAST** | `(unique, 0x1000117b, 8)` | `(unique, 0x10000d87, 8)` | Type cast without changing bit representation |
| 179 | `0x7fdde0` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10001183, 8)` | Type cast without changing bit representation |
| 180 | `0x7fdde8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7fdde8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7fdde8` | **INT_ADD** | `(unique, 0x10000965, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 183 | `0x7fdde8` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x100003dd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7fdde8` | **INT_ADD** | `(unique, 0x10001193, 8)` | `(unique, 0x1000118b, 8), (unique, 0x10000965, 8)` | Integer addition |
| 185 | `0x7fdde8` | **CAST** | `(unique, 0x1000118b, 8)` | `(unique, 0x1000096d, 8)` | Type cast without changing bit representation |
| 186 | `0x7fdde8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001193, 8)` | Type cast without changing bit representation |
| 187 | `0x7fddec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 188 | `0x7fddf0` | **CALLOTHER** | `(unique, 0x1000119b, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 189 | `0x7fddf0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000119b, 4)` | Type cast without changing bit representation |
| 190 | `0x7fddf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 191 | `0x7fddfc` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 192 | `0x7fde00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 193 | `0x7fde00` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7fde08` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 195 | `0x7fde08` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x7fde08` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 197 | `0x7fde0c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x38d, 4)` | Bitwise AND |
| 198 | `0x7fde10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x7fde10` | **CBRANCH** | `` | `(ram, 0x7fdeec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7fde20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001df, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 201 | `0x7fde20` | **CBRANCH** | `` | `(ram, 0x7fde6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7fde20` | **INT_AND** | `(unique, 0x100001df, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x7fde64` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 204 | `0x7fde64` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x7fde64` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 206 | `0x7fde64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7fde64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7fde64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7fde64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7fde64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7fde64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7fde64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7fde64` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 214 | `0x7fde64` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 215 | `0x7fde64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001097, 8)` | Load value from memory address |
| 216 | `0x7fde64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000109f, 8)` | Load value from memory address |
| 217 | `0x7fde64` | **CAST** | `(unique, 0x10001263, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 218 | `0x7fde68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 219 | `0x7fde6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 220 | `0x7fde6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7fde6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7fde6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7fde6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7fde6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7fde6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7fde6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7fde6c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7fde70` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7fde74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 230 | `0x7fde74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7fde74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7fde74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7fde74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7fde74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7fde74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7fde74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7fde7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 238 | `0x7fde80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 239 | `0x7fde84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 240 | `0x7fde8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 241 | `0x7fde90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 242 | `0x7fde98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 243 | `0x7fde98` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7fdea0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x7fdea0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7fdea0` | **INT_ADD** | `(unique, 0x1000097d, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 247 | `0x7fdea0` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x100003cd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7fdea0` | **INT_ADD** | `(unique, 0x10001277, 8)` | `(unique, 0x1000126f, 8), (unique, 0x1000097d, 8)` | Integer addition |
| 249 | `0x7fdea0` | **CAST** | `(unique, 0x1000126f, 8)` | `(unique, 0x10000985, 8)` | Type cast without changing bit representation |
| 250 | `0x7fdea0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001277, 8)` | Type cast without changing bit representation |
| 251 | `0x7fdea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 252 | `0x7fdea4` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7fdea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x7fdea8` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7fdea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000675, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7fdeac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x7fdeac` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7fdeac` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x1000035d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7fdeac` | **PTRADD** | `(unique, 0x10000da7, 8)` | `(unique, 0x1000099d, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7fdeac` | **INT_ADD** | `(unique, 0x10001287, 8)` | `(unique, 0x1000127f, 8), (register, 0x40a8, 8)` | Integer addition |
| 261 | `0x7fdeac` | **CAST** | `(unique, 0x1000127f, 8)` | `(unique, 0x10000da7, 8)` | Type cast without changing bit representation |
| 262 | `0x7fdeac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001287, 8)` | Type cast without changing bit representation |
| 263 | `0x7fdeb0` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7fdeb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000068d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7fdeb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7fdebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x7fdec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7fdec0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010bb, 8), (unique, 0x100010c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7fdec0` | **COPY** | `(unique, 0x100010bb, 8)` | `(unique, 0x1000128f, 8)` | Direct copy/assignment of a value |
| 270 | `0x7fdec0` | **COPY** | `(unique, 0x100010c3, 8)` | `(unique, 0x10001297, 8)` | Direct copy/assignment of a value |
| 271 | `0x7fdec0` | **CAST** | `(unique, 0x1000128f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x7fdec0` | **CAST** | `(unique, 0x10001297, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 273 | `0x7fdec8` | **LOAD** | `(unique, 0x100001f9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 274 | `0x7fdedc` | **CALL** | `` | `(ram, 0x7fcfac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 275 | `0x7fdedc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7fdedc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7fdedc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7fdedc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7fdedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7fdedc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7fdedc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7fdedc` | **CAST** | `(unique, 0x1000129f, 12)` | `(unique, 0x100001f9, 12)` | Type cast without changing bit representation |
| 283 | `0x7fdeec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x70, 4)` | Bitwise AND |
| 284 | `0x7fdef0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x7fdef0` | **CBRANCH** | `` | `(ram, 0x7fe044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7fdef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x7fdef8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7fdef8` | **INT_ADD** | `(unique, 0x100009ad, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 289 | `0x7fdef8` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x1000039d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7fdef8` | **INT_ADD** | `(unique, 0x1000121f, 8)` | `(unique, 0x10001217, 8), (unique, 0x100009ad, 8)` | Integer addition |
| 291 | `0x7fdef8` | **CAST** | `(unique, 0x10001217, 8)` | `(unique, 0x100009b5, 8)` | Type cast without changing bit representation |
| 292 | `0x7fdef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000121f, 8)` | Type cast without changing bit representation |
| 293 | `0x7fdefc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x7fdefc` | **CBRANCH** | `` | `(ram, 0x7fdfe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7fdf00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 296 | `0x7fdf00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7fdf00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7fdf00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7fdf00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7fdf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7fdf00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7fdf00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7fdf04` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 304 | `0x7fdf08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 305 | `0x7fdf08` | **CBRANCH** | `` | `(ram, 0x7fdfe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7fdf0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 307 | `0x7fdf0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7fdf0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7fdf0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7fdf0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7fdf20` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 315 | `0x7fdf2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 316 | `0x7fdf2c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 317 | `0x7fdf30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 318 | `0x7fdf30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7fdf30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7fdf30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7fdf30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7fdf30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7fdf30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7fdf30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7fdf3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 326 | `0x7fdf44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 327 | `0x7fdf44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 328 | `0x7fdf48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7fdf50` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x7fdf54` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001227, 8)` | Direct function call |
| 331 | `0x7fdf54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7fdf54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7fdf54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7fdf54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100010ef, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7fdf54` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7fdf54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7fdf54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7fdf54` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7fdf54` | **COPY** | `(unique, 0x100010ef, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 340 | `0x7fdf54` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x7fdf58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 342 | `0x7fdf58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7fdf58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7fdf58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7fdf58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7fdf58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7fdf58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7fdf58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7fdf58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7fdf64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 351 | `0x7fdf68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x7fdf68` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7fdf68` | **INT_ADD** | `(unique, 0x100009c5, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 354 | `0x7fdf68` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100003ad, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7fdf68` | **INT_ADD** | `(unique, 0x10001237, 8)` | `(unique, 0x1000122f, 8), (unique, 0x100009c5, 8)` | Integer addition |
| 356 | `0x7fdf68` | **CAST** | `(unique, 0x1000122f, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 357 | `0x7fdf68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001237, 8)` | Type cast without changing bit representation |
| 358 | `0x7fdf70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 359 | `0x7fdf70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 360 | `0x7fdf74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 361 | `0x7fdf7c` | **INT_ADD** | `(unique, 0x1000123f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 362 | `0x7fdf7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x7fdf7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000123f, 8)` | Type cast without changing bit representation |
| 364 | `0x7fdf80` | **INT_ADD** | `(unique, 0x10001247, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 365 | `0x7fdf80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001247, 8)` | Type cast without changing bit representation |
| 366 | `0x7fdf8c` | **INT_ADD** | `(unique, 0x1000124f, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 367 | `0x7fdf8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000124f, 8)` | Type cast without changing bit representation |
| 368 | `0x7fdf90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x7fdf94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x7fdf94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010cb, 8), (unique, 0x100010d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7fdf94` | **COPY** | `(unique, 0x100010cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 372 | `0x7fdf94` | **COPY** | `(unique, 0x100010d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 373 | `0x7fdf98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 374 | `0x7fdfa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 375 | `0x7fdfa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 376 | `0x7fdfac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x7fdfac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x7fdfbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 379 | `0x7fdfbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x7fdfc0` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 381 | `0x7fdfc0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 382 | `0x7fdfc0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 383 | `0x7fdfc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x7fdfc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7fdfc8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 386 | `0x7fdfd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 387 | `0x7fdfdc` | **CALL** | `` | `(ram, 0x32d2c0, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x1...` | Direct function call |
| 388 | `0x7fdfdc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 389 | `0x7fdfdc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 390 | `0x7fdfdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7fdfdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7fdfdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7fdfdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100010eb, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7fdfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7fdfdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7fdfdc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7fdfdc` | **COPY** | `(unique, 0x100010eb, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 398 | `0x7fdfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7fdfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7fdfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7fdfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7fdfe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7fdfe0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7fdfe0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7fdfec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x7fdfec` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7fdfec` | **INT_AND** | `(unique, 0x100001e0, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 408 | `0x7fe034` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 409 | `0x7fe034` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 410 | `0x7fe034` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 411 | `0x7fe034` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7fe034` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7fe034` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7fe034` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7fe034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7fe034` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7fe034` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7fe034` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 419 | `0x7fe034` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 420 | `0x7fe034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010a7, 8)` | Load value from memory address |
| 421 | `0x7fe034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100010af, 8)` | Load value from memory address |
| 422 | `0x7fe034` | **CAST** | `(unique, 0x10001257, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 423 | `0x7fe03c` | **INT_SLESS** | `(unique, 0x10000cdd, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 424 | `0x7fe03c` | **CBRANCH** | `` | `(ram, 0x7fe104, 1), (unique, 0x10000cdd, 1)` | Conditional branch based on boolean condition |
| 425 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000cde, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000ce6, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000cea, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000cf2, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000cf6, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000cfa, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7fe03c` | **MULTIEQUAL** | `(unique, 0x10000cfe, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7fe048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x7fe048` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7fe048` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x1000036d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7fe048` | **PTRADD** | `(unique, 0x10000dc7, 8)` | `(unique, 0x100009e5, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7fe048` | **INT_ADD** | `(unique, 0x100011a7, 8)` | `(unique, 0x1000119f, 8), (register, 0x40a8, 8)` | Integer addition |
| 437 | `0x7fe048` | **CAST** | `(unique, 0x1000119f, 8)` | `(unique, 0x10000dc7, 8)` | Type cast without changing bit representation |
| 438 | `0x7fe048` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011a7, 8)` | Type cast without changing bit representation |
| 439 | `0x7fe05c` | **CALL** | `` | `(ram, 0x31d4d0, 8), (register, 0x5160, 4), (register, 0x5180, 4), (re...` | Direct function call |
| 440 | `0x7fe05c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7fe05c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7fe05c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7fe05c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7fe05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7fe05c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7fe05c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7fe060` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x7fe060` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7fe060` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x1000037d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7fe060` | **PTRADD** | `(unique, 0x10000ddf, 8)` | `(unique, 0x100009fd, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7fe060` | **INT_ADD** | `(unique, 0x100011b7, 8)` | `(unique, 0x100011af, 8), (register, 0x40a8, 8)` | Integer addition |
| 452 | `0x7fe060` | **CAST** | `(unique, 0x100011af, 8)` | `(unique, 0x10000ddf, 8)` | Type cast without changing bit representation |
| 453 | `0x7fe060` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011b7, 8)` | Type cast without changing bit representation |
| 454 | `0x7fe074` | **CALL** | `` | `(ram, 0x331a70, 8), (register, 0x5160, 4), (register, 0x5180, 4), (re...` | Direct function call |
| 455 | `0x7fe074` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7fe074` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7fe074` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7fe074` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7fe074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7fe074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7fe074` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7fe078` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x7fe078` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7fe078` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x1000038d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7fe078` | **PTRADD** | `(unique, 0x10000df7, 8)` | `(unique, 0x10000a15, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7fe078` | **INT_ADD** | `(unique, 0x100011c7, 8)` | `(unique, 0x100011bf, 8), (register, 0x40a8, 8)` | Integer addition |
| 467 | `0x7fe078` | **CAST** | `(unique, 0x100011bf, 8)` | `(unique, 0x10000df7, 8)` | Type cast without changing bit representation |
| 468 | `0x7fe078` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011c7, 8)` | Type cast without changing bit representation |
| 469 | `0x7fe08c` | **CALL** | `` | `(ram, 0x31d860, 8), (register, 0x5160, 4), (register, 0x5180, 4), (re...` | Direct function call |
| 470 | `0x7fe08c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7fe08c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7fe08c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7fe08c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7fe08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7fe08c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7fe08c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7fe090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x7fe090` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7fe090` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x1000040d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7fe090` | **PTRADD** | `(unique, 0x10000e0f, 8)` | `(unique, 0x10000a2d, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x7fe090` | **INT_ADD** | `(unique, 0x100011d7, 8)` | `(unique, 0x100011cf, 8), (register, 0x40a8, 8)` | Integer addition |
| 482 | `0x7fe090` | **CAST** | `(unique, 0x100011cf, 8)` | `(unique, 0x10000e0f, 8)` | Type cast without changing bit representation |
| 483 | `0x7fe090` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100011d7, 8)` | Type cast without changing bit representation |
| 484 | `0x7fe094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 485 | `0x7fe098` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x7fe09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x7fe09c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7fe09c` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x100002cd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7fe09c` | **PTRADD** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000a45, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7fe09c` | **INT_ADD** | `(unique, 0x100011e7, 8)` | `(unique, 0x100011df, 8), (register, 0x40a8, 8)` | Integer addition |
| 491 | `0x7fe09c` | **CAST** | `(unique, 0x100011df, 8)` | `(unique, 0x10000e27, 8)` | Type cast without changing bit representation |
| 492 | `0x7fe09c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011e7, 8)` | Type cast without changing bit representation |
| 493 | `0x7fe0a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 494 | `0x7fe0a0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7fe0a0` | **INT_ADD** | `(unique, 0x10000a55, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 496 | `0x7fe0a0` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x1000028d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7fe0a0` | **INT_ADD** | `(unique, 0x100011f7, 8)` | `(unique, 0x100011ef, 8), (unique, 0x10000a55, 8)` | Integer addition |
| 498 | `0x7fe0a0` | **CAST** | `(unique, 0x100011ef, 8)` | `(unique, 0x10000a5d, 8)` | Type cast without changing bit representation |
| 499 | `0x7fe0a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100011f7, 8)` | Type cast without changing bit representation |
| 500 | `0x7fe0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7fe0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7fe0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7fe0c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 504 | `0x7fe0e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x100011ff, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 505 | `0x7fe0e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4048, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7fe0e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7fe0e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7fe0e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7fe0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7fe0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7fe0e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7fe0e4` | **CAST** | `(unique, 0x100011ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 513 | `0x7fe0f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 514 | `0x7fe0f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010db, 8), (unique, 0x100010e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7fe0f0` | **BOOL_NEGATE** | `(unique, 0x10000220, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 516 | `0x7fe0f0` | **COPY** | `(unique, 0x100010db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 517 | `0x7fe0f0` | **COPY** | `(unique, 0x100010e3, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 518 | `0x7fe0f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 519 | `0x7fe0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 520 | `0x7fe0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7fe0f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7fe0f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7fe0f8` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7fe0f8` | **INT_ADD** | `(unique, 0x10000a6d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 525 | `0x7fe0f8` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x1000046d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7fe0f8` | **INT_ADD** | `(unique, 0x1000120f, 8)` | `(unique, 0x10001207, 8), (unique, 0x10000a6d, 8)` | Integer addition |
| 527 | `0x7fe0f8` | **CAST** | `(unique, 0x10001207, 8)` | `(unique, 0x10000a75, 8)` | Type cast without changing bit representation |
| 528 | `0x7fe0f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000120f, 8)` | Type cast without changing bit representation |
| 529 | `0x7fe0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7fe0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7fe0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7fe0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7fe100` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 537 | `0x7fe100` | **CBRANCH** | `` | `(ram, 0x7fe110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 538 | `0x7fe104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x7fe104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000cde, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7fe104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000ce6, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7fe104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000cea, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7fe104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000cf2, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7fe104` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000cf6, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7fe104` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000cfa, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7fe104` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(unique, 0x10000cfe, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7fe104` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7fe104` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x1000041d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7fe104` | **PTRADD** | `(unique, 0x10000e3f, 8)` | `(unique, 0x10000a8d, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x7fe104` | **INT_ADD** | `(unique, 0x100012b3, 8)` | `(unique, 0x100012ab, 8), (register, 0x40a8, 8)` | Integer addition |
| 550 | `0x7fe104` | **CAST** | `(unique, 0x100012ab, 8)` | `(unique, 0x10000e3f, 8)` | Type cast without changing bit representation |
| 551 | `0x7fe104` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b3, 8)` | Type cast without changing bit representation |
| 552 | `0x7fe108` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 553 | `0x7fe10c` | **BRANCH** | `` | `(ram, 0x7fe114, 1)` | Unconditional jump to target address |
| 554 | `0x7fe110` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 555 | `0x7fe110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x10000cde, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7fe110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10000ce6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7fe110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10000cea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7fe110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10000cf2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7fe110` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000cf6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7fe110` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000cfa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7fe110` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x10000cfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7fe114` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7fe114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7fe114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7fe114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7fe114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7fe114` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7fe114` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7fe114` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7fe114` | **COPY** | `(unique, 0x100010b7, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 571 | `0x7fe11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 572 | `0x7fe11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7fe11c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7fe11c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7fe11c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7fe11c` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x1000042d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7fe11c` | **PTRADD** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000aa5, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x7fe11c` | **INT_ADD** | `(unique, 0x100012c3, 8)` | `(unique, 0x100012bb, 8), (register, 0x40a8, 8)` | Integer addition |
| 579 | `0x7fe11c` | **CAST** | `(unique, 0x100012bb, 8)` | `(unique, 0x10000e57, 8)` | Type cast without changing bit representation |
| 580 | `0x7fe11c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100012c3, 8)` | Type cast without changing bit representation |
| 581 | `0x7fe124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x7fe124` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7fe124` | **INT_ADD** | `(unique, 0x10000ab5, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 584 | `0x7fe124` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x1000047d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7fe124` | **INT_ADD** | `(unique, 0x100012d3, 8)` | `(unique, 0x100012cb, 8), (unique, 0x10000ab5, 8)` | Integer addition |
| 586 | `0x7fe124` | **CAST** | `(unique, 0x100012cb, 8)` | `(unique, 0x10000abd, 8)` | Type cast without changing bit representation |
| 587 | `0x7fe124` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012d3, 8)` | Type cast without changing bit representation |
| 588 | `0x7fe128` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100010b7, 4), (const, 0x42480000, 4)` | Floating-point division |
| 589 | `0x7fe12c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 590 | `0x7fe130` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 591 | `0x7fe134` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 592 | `0x7fe138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 593 | `0x7fe138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7fe138` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7fe138` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7fe138` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7fe138` | **INT_ADD** | `(unique, 0x10000acd, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 598 | `0x7fe138` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x1000048d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7fe138` | **INT_ADD** | `(unique, 0x100012e3, 8)` | `(unique, 0x100012db, 8), (unique, 0x10000acd, 8)` | Integer addition |
| 600 | `0x7fe138` | **CAST** | `(unique, 0x100012db, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 601 | `0x7fe138` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012e3, 8)` | Type cast without changing bit representation |
| 602 | `0x7fe13c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 603 | `0x7fe140` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 604 | `0x7fe144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 605 | `0x7fe148` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 606 | `0x7fe150` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 607 | `0x7fe150` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 608 | `0x7fe158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 609 | `0x7fe158` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7fe158` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x1000054d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7fe158` | **INT_ADD** | `(unique, 0x100012f3, 8)` | `(unique, 0x100012eb, 8), (register, 0x40a8, 8)` | Integer addition |
| 612 | `0x7fe158` | **CAST** | `(unique, 0x100012eb, 8)` | `(unique, 0x10000aed, 8)` | Type cast without changing bit representation |
| 613 | `0x7fe158` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012f3, 8)` | Type cast without changing bit representation |
| 614 | `0x7fe15c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7fe15c` | **INT_ADD** | `(unique, 0x10000afd, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 616 | `0x7fe15c` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x1000029d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7fe15c` | **INT_ADD** | `(unique, 0x10001303, 8)` | `(unique, 0x100012fb, 8), (unique, 0x10000afd, 8)` | Integer addition |
| 618 | `0x7fe15c` | **CAST** | `(unique, 0x100012fb, 8)` | `(unique, 0x10000b05, 8)` | Type cast without changing bit representation |
| 619 | `0x7fe15c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001303, 8)` | Type cast without changing bit representation |
| 620 | `0x7fe164` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 621 | `0x7fe164` | **CBRANCH** | `` | `(ram, 0x7fe1e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x7fe168` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 623 | `0x7fe170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 624 | `0x7fe170` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7fe170` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x1000057d, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7fe170` | **INT_ADD** | `(unique, 0x10001313, 8)` | `(unique, 0x1000130b, 8), (register, 0x40a8, 8)` | Integer addition |
| 627 | `0x7fe170` | **CAST** | `(unique, 0x1000130b, 8)` | `(unique, 0x10000b1d, 8)` | Type cast without changing bit representation |
| 628 | `0x7fe170` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001313, 8)` | Type cast without changing bit representation |
| 629 | `0x7fe174` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 630 | `0x7fe174` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 631 | `0x7fe17c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 632 | `0x7fe180` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 633 | `0x7fe184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 634 | `0x7fe184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 635 | `0x7fe188` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 636 | `0x7fe188` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 637 | `0x7fe188` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7fe188` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7fe188` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x100004bd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7fe188` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0x100004cd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7fe188` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7fe188` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7fe188` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10000e6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7fe188` | **INT_ADD** | `(unique, 0x10001323, 8)` | `(unique, 0x1000131b, 8), (register, 0x40a8, 8)` | Integer addition |
| 645 | `0x7fe188` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000e7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7fe188` | **INT_ADD** | `(unique, 0x10001333, 8)` | `(unique, 0x1000132b, 8), (register, 0x40a8, 8)` | Integer addition |
| 647 | `0x7fe188` | **CAST** | `(unique, 0x1000131b, 8)` | `(unique, 0x10000fa7, 8)` | Type cast without changing bit representation |
| 648 | `0x7fe188` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001323, 8)` | Type cast without changing bit representation |
| 649 | `0x7fe188` | **CAST** | `(unique, 0x1000132b, 8)` | `(unique, 0x10000fbf, 8)` | Type cast without changing bit representation |
| 650 | `0x7fe188` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001333, 8)` | Type cast without changing bit representation |
| 651 | `0x7fe18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x7fe18c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7fe18c` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x100002dd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7fe18c` | **PTRADD** | `(unique, 0x10000e8f, 8)` | `(unique, 0x10000b65, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x7fe18c` | **INT_ADD** | `(unique, 0x10001343, 8)` | `(unique, 0x1000133b, 8), (register, 0x40a8, 8)` | Integer addition |
| 656 | `0x7fe18c` | **CAST** | `(unique, 0x1000133b, 8)` | `(unique, 0x10000e8f, 8)` | Type cast without changing bit representation |
| 657 | `0x7fe18c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001343, 8)` | Type cast without changing bit representation |
| 658 | `0x7fe198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 659 | `0x7fe198` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 660 | `0x7fe19c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000107f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 661 | `0x7fe19c` | **INT_RIGHT** | `(unique, 0x1000107f, 8)` | `(unique, 0x1000134b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 662 | `0x7fe19c` | **CAST** | `(unique, 0x1000134b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 663 | `0x7fe1a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 664 | `0x7fe1a8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x7fe1a8` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x100004dd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7fe1a8` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7fe1a8` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000ea7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7fe1a8` | **INT_ADD** | `(unique, 0x1000135b, 8)` | `(unique, 0x10001353, 8), (register, 0x40a8, 8)` | Integer addition |
| 669 | `0x7fe1a8` | **CAST** | `(unique, 0x10001353, 8)` | `(unique, 0x10000fd7, 8)` | Type cast without changing bit representation |
| 670 | `0x7fe1a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000135b, 8)` | Type cast without changing bit representation |
| 671 | `0x7fe1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7fe1b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 673 | `0x7fe1b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 674 | `0x7fe1b4` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 675 | `0x7fe1b4` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 676 | `0x7fe1b4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 677 | `0x7fe1c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 678 | `0x7fe1c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 679 | `0x7fe1d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000245, 8), (unique, 0x1000022d, 8),...` | Direct function call |
| 680 | `0x7fe1d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7fe1d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7fe1d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7fe1d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7fe1d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7fe1d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7fe1d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7fe1d4` | **COPY** | `(unique, 0x1000022d, 8)` | `(const, 0x865086, 8)` | Direct copy/assignment of a value |
| 688 | `0x7fe1d4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7fe1d4` | **CAST** | `(unique, 0x10001363, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 690 | `0x7fe1d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 691 | `0x7fe1d8` | **CBRANCH** | `` | `(ram, 0x7fe1e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 692 | `0x7fe1dc` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 693 | `0x7fe1dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7fe1dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7fe1dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7fe1dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7fe1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7fe1dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7fe1dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7fe1e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x7fe1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7fe1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7fe1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7fe1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7fe1e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7fe1e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7fe1e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7fe1e0` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7fe1e0` | **INT_ADD** | `(unique, 0x10000b8d, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 710 | `0x7fe1e0` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x1000055d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7fe1e0` | **INT_ADD** | `(unique, 0x10001373, 8)` | `(unique, 0x1000136b, 8), (unique, 0x10000b8d, 8)` | Integer addition |
| 712 | `0x7fe1e0` | **CAST** | `(unique, 0x1000136b, 8)` | `(unique, 0x10000b95, 8)` | Type cast without changing bit representation |
| 713 | `0x7fe1e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001373, 8)` | Type cast without changing bit representation |
| 714 | `0x7fe1e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 715 | `0x7fe1e8` | **CBRANCH** | `` | `(ram, 0x7fe26c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 716 | `0x7fe1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x7fe1ec` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7fe1ec` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x100002ed, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7fe1ec` | **PTRADD** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000bad, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x7fe1ec` | **INT_ADD** | `(unique, 0x10001383, 8)` | `(unique, 0x1000137b, 8), (register, 0x40a8, 8)` | Integer addition |
| 721 | `0x7fe1ec` | **CAST** | `(unique, 0x1000137b, 8)` | `(unique, 0x10000eb7, 8)` | Type cast without changing bit representation |
| 722 | `0x7fe1ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001383, 8)` | Type cast without changing bit representation |
| 723 | `0x7fe1f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x7fe1f0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7fe1f0` | **INT_ADD** | `(unique, 0x10000bbd, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 726 | `0x7fe1f0` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x1000049d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7fe1f0` | **INT_ADD** | `(unique, 0x10001393, 8)` | `(unique, 0x1000138b, 8), (unique, 0x10000bbd, 8)` | Integer addition |
| 728 | `0x7fe1f0` | **CAST** | `(unique, 0x1000138b, 8)` | `(unique, 0x10000bc5, 8)` | Type cast without changing bit representation |
| 729 | `0x7fe1f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001393, 8)` | Type cast without changing bit representation |
| 730 | `0x7fe1f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 731 | `0x7fe204` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 732 | `0x7fe204` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7fe204` | **INT_ADD** | `(unique, 0x10000bd5, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 734 | `0x7fe204` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x1000058d, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7fe204` | **INT_ADD** | `(unique, 0x100013a3, 8)` | `(unique, 0x1000139b, 8), (unique, 0x10000bd5, 8)` | Integer addition |
| 736 | `0x7fe204` | **CAST** | `(unique, 0x1000139b, 8)` | `(unique, 0x10000bdd, 8)` | Type cast without changing bit representation |
| 737 | `0x7fe204` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013a3, 8)` | Type cast without changing bit representation |
| 738 | `0x7fe208` | **CALLOTHER** | `(unique, 0x100013ab, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 739 | `0x7fe208` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100013ab, 4)` | Type cast without changing bit representation |
| 740 | `0x7fe210` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 741 | `0x7fe214` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x7fe218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 743 | `0x7fe218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 744 | `0x7fe21c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 745 | `0x7fe21c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 746 | `0x7fe21c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7fe21c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7fe21c` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x100004ed, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7fe21c` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x100004fd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7fe21c` | **PTRADD** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000bf5, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x7fe21c` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(unique, 0x10000ecf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7fe21c` | **PTRADD** | `(unique, 0x10000eef, 8)` | `(unique, 0x10000c0d, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x7fe21c` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7fe21c` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(unique, 0x10000ed7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7fe21c` | **INT_ADD** | `(unique, 0x100013b7, 8)` | `(unique, 0x100013af, 8), (register, 0x40a8, 8)` | Integer addition |
| 756 | `0x7fe21c` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000ef7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x7fe21c` | **INT_ADD** | `(unique, 0x100013c7, 8)` | `(unique, 0x100013bf, 8), (register, 0x40a8, 8)` | Integer addition |
| 758 | `0x7fe21c` | **CAST** | `(unique, 0x100013af, 8)` | `(unique, 0x10000fe7, 8)` | Type cast without changing bit representation |
| 759 | `0x7fe21c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100013b7, 8)` | Type cast without changing bit representation |
| 760 | `0x7fe21c` | **CAST** | `(unique, 0x100013bf, 8)` | `(unique, 0x10000fff, 8)` | Type cast without changing bit representation |
| 761 | `0x7fe21c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013c7, 8)` | Type cast without changing bit representation |
| 762 | `0x7fe228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7fe22c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 764 | `0x7fe22c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 765 | `0x7fe230` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10001087, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x7fe230` | **INT_RIGHT** | `(unique, 0x10001087, 8)` | `(unique, 0x100013cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 767 | `0x7fe230` | **CAST** | `(unique, 0x100013cf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 768 | `0x7fe238` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 769 | `0x7fe238` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7fe238` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x1000050d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7fe238` | **PTRADD** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000c25, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x7fe238` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7fe238` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x10000f17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7fe238` | **INT_ADD** | `(unique, 0x100013df, 8)` | `(unique, 0x100013d7, 8), (register, 0x40a8, 8)` | Integer addition |
| 775 | `0x7fe238` | **CAST** | `(unique, 0x100013d7, 8)` | `(unique, 0x10001017, 8)` | Type cast without changing bit representation |
| 776 | `0x7fe238` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013df, 8)` | Type cast without changing bit representation |
| 777 | `0x7fe244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 778 | `0x7fe244` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 779 | `0x7fe248` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 780 | `0x7fe248` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 781 | `0x7fe248` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 782 | `0x7fe254` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 783 | `0x7fe254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 784 | `0x7fe260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000024d, 8), (unique, 0x10000235, 8),...` | Direct function call |
| 785 | `0x7fe260` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7fe260` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7fe260` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7fe260` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7fe260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7fe260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7fe260` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7fe260` | **COPY** | `(unique, 0x10000235, 8)` | `(const, 0x865086, 8)` | Direct copy/assignment of a value |
| 793 | `0x7fe260` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x7fe260` | **CAST** | `(unique, 0x100013e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 795 | `0x7fe264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 796 | `0x7fe264` | **CBRANCH** | `` | `(ram, 0x7fe26c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 797 | `0x7fe268` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 798 | `0x7fe268` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7fe268` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7fe268` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7fe268` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7fe268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7fe268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7fe268` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7fe26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7fe26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7fe26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7fe26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7fe26c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7fe26c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7fe26c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7fe270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 813 | `0x7fe270` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7fe270` | **INT_ADD** | `(unique, 0x10000c35, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 815 | `0x7fe270` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x1000056d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x7fe270` | **INT_ADD** | `(unique, 0x100013f7, 8)` | `(unique, 0x100013ef, 8), (unique, 0x10000c35, 8)` | Integer addition |
| 817 | `0x7fe270` | **CAST** | `(unique, 0x100013ef, 8)` | `(unique, 0x10000c3d, 8)` | Type cast without changing bit representation |
| 818 | `0x7fe270` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013f7, 8)` | Type cast without changing bit representation |
| 819 | `0x7fe278` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 820 | `0x7fe278` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 821 | `0x7fe27c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x7fe27c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x7fe27c` | **INT_ADD** | `(unique, 0x10000c4d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 824 | `0x7fe27c` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x100004ad, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x7fe27c` | **INT_ADD** | `(unique, 0x10001407, 8)` | `(unique, 0x100013ff, 8), (unique, 0x10000c4d, 8)` | Integer addition |
| 826 | `0x7fe27c` | **CAST** | `(unique, 0x100013ff, 8)` | `(unique, 0x10000c55, 8)` | Type cast without changing bit representation |
| 827 | `0x7fe27c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001407, 8)` | Type cast without changing bit representation |
| 828 | `0x7fe280` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 829 | `0x7fe288` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 830 | `0x7fe288` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7fe288` | **INT_ADD** | `(unique, 0x10000c65, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 832 | `0x7fe288` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x1000059d, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x7fe288` | **INT_ADD** | `(unique, 0x10001417, 8)` | `(unique, 0x1000140f, 8), (unique, 0x10000c65, 8)` | Integer addition |
| 834 | `0x7fe288` | **CAST** | `(unique, 0x1000140f, 8)` | `(unique, 0x10000c6d, 8)` | Type cast without changing bit representation |
| 835 | `0x7fe288` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001417, 8)` | Type cast without changing bit representation |
| 836 | `0x7fe28c` | **CALLOTHER** | `(unique, 0x1000141f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 837 | `0x7fe28c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000141f, 4)` | Type cast without changing bit representation |
| 838 | `0x7fe294` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 839 | `0x7fe298` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 840 | `0x7fe29c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 841 | `0x7fe29c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 842 | `0x7fe2a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 843 | `0x7fe2a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 844 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(unique, 0x1000051d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x1000052d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7fe2a0` | **PTRADD** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000c85, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000f27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7fe2a0` | **PTRADD** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000c9d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(unique, 0x10000f47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(unique, 0x10000f2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7fe2a0` | **INT_ADD** | `(unique, 0x1000142b, 8)` | `(unique, 0x10001423, 8), (register, 0x40a8, 8)` | Integer addition |
| 854 | `0x7fe2a0` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10000f4f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7fe2a0` | **INT_ADD** | `(unique, 0x1000143b, 8)` | `(unique, 0x10001433, 8), (register, 0x40a8, 8)` | Integer addition |
| 856 | `0x7fe2a0` | **CAST** | `(unique, 0x10001423, 8)` | `(unique, 0x10001027, 8)` | Type cast without changing bit representation |
| 857 | `0x7fe2a0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000142b, 8)` | Type cast without changing bit representation |
| 858 | `0x7fe2a0` | **CAST** | `(unique, 0x10001433, 8)` | `(unique, 0x1000103f, 8)` | Type cast without changing bit representation |
| 859 | `0x7fe2a0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000143b, 8)` | Type cast without changing bit representation |
| 860 | `0x7fe2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 861 | `0x7fe2a4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x7fe2a4` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x100002fd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x7fe2a4` | **PTRADD** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000cb5, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x7fe2a4` | **INT_ADD** | `(unique, 0x1000144b, 8)` | `(unique, 0x10001443, 8), (register, 0x40a8, 8)` | Integer addition |
| 865 | `0x7fe2a4` | **CAST** | `(unique, 0x10001443, 8)` | `(unique, 0x10000f5f, 8)` | Type cast without changing bit representation |
| 866 | `0x7fe2a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000144b, 8)` | Type cast without changing bit representation |
| 867 | `0x7fe2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 868 | `0x7fe2b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 869 | `0x7fe2b4` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000108f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 870 | `0x7fe2b4` | **INT_RIGHT** | `(unique, 0x1000108f, 8)` | `(unique, 0x10001453, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 871 | `0x7fe2b4` | **CAST** | `(unique, 0x10001453, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 872 | `0x7fe2c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x7fe2c0` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7fe2c0` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x1000053d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7fe2c0` | **PTRADD** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000ccd, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x7fe2c0` | **PTRSUB** | `(unique, 0x10000f87, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x7fe2c0` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(unique, 0x10000f87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7fe2c0` | **INT_ADD** | `(unique, 0x10001463, 8)` | `(unique, 0x1000145b, 8), (register, 0x40a8, 8)` | Integer addition |
| 879 | `0x7fe2c0` | **CAST** | `(unique, 0x1000145b, 8)` | `(unique, 0x10001057, 8)` | Type cast without changing bit representation |
| 880 | `0x7fe2c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001463, 8)` | Type cast without changing bit representation |
| 881 | `0x7fe2c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7fe2c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 883 | `0x7fe2c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 884 | `0x7fe2cc` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 885 | `0x7fe2cc` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 886 | `0x7fe2cc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 887 | `0x7fe2e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 888 | `0x7fe2e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 889 | `0x7fe2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000255, 8), (unique, 0x1000023d, 8),...` | Direct function call |
| 890 | `0x7fe2ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7fe2ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7fe2ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7fe2ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7fe2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7fe2ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7fe2ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7fe2ec` | **COPY** | `(unique, 0x1000023d, 8)` | `(const, 0x865086, 8)` | Direct copy/assignment of a value |
| 898 | `0x7fe2ec` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7fe2ec` | **CAST** | `(unique, 0x1000146b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 900 | `0x7fe2f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 901 | `0x7fe2f0` | **CBRANCH** | `` | `(ram, 0x7fe2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 902 | `0x7fe2f4` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 903 | `0x7fe2f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7fe2f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7fe2f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7fe2f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7fe2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7fe2f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7fe2f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7fe2f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x88, 8)` | Integer addition |
| 911 | `0x7fe2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7fe2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7fe2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7fe2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7fe2f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7fe2f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7fe2f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7fe2fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x880, 8)` | Integer equality comparison (==) |
| 919 | `0x7fe300` | **CBRANCH** | `` | `(ram, 0x7fdd58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x7fe330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 921 | `0x7fe330` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 922 | `0x7fe330` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 923 | `0x7fe330` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x23700, 8) | ? | — | 828 | 7816 | 6988 |
| pfVar1 | (unique, 0xef00, 8) | ? | — | 432 | 7763 | 7331 |
| local_d8 | (unique, 0x10000cea, 8) | ? | — | 6428 | 7600 | 1172 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6404 | 6404 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6404 | 6435 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6405 | 6435 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6425 | 6426 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6416 | 6433 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6417 | 6433 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6417 | 6432 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6418 | 7600 | 1182 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6409 | 6431 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6410 | 6411 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6411 | 6411 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6397 | 6414 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6414 | 6431 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6415 | 6432 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6415 | 7600 | 1185 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6405 | 6406 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6406 | 6407 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6407 | 6432 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6408 | 6432 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6428 | 6432 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6428 | 6434 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6429 | 6434 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6426 | 6434 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6399 | 6419 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6419 | 6430 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6420 | 6430 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6427 | 6430 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6401 | 6421 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6421 | 6427 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6422 | 6427 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6426 | 6427 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6403 | 6423 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6423 | 6426 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6424 | 6426 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6426 | 6435 | 9 |
| local_f0 | (unique, 0x10000cde, 8) | ? | — | 6336 | 7598 | 1262 |
| local_f0 | (register, 0x4048, 8) | ? | — | 1626 | 6316 | 4690 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6312 | 6312 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6312 | 6343 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6313 | 6343 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6333 | 6334 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6324 | 6341 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6325 | 6341 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6325 | 6340 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6326 | 7598 | 1272 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6317 | 6339 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6318 | 6319 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6319 | 6320 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6320 | 6321 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6321 | 6322 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6322 | 6339 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6323 | 6340 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6323 | 7598 | 1275 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6313 | 6314 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6314 | 6315 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6315 | 6340 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6316 | 6340 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6336 | 6340 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6336 | 6342 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6337 | 6342 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6327 | 6342 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6327 | 6338 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6328 | 6338 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6329 | 6338 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6329 | 6335 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6330 | 6335 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6331 | 6335 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6331 | 6334 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6332 | 6334 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6334 | 6343 | 9 |
| CenterY | (register, 0x5180, 4) | ? | — | 438 | 1606 | 1168 |
| fVar20 | (unique, 0x100010b7, 4) | ? | — | 740 | 7742 | 7002 |
| fVar20 | (register, 0x5000, 4) | ? | — | 469 | 7772 | 7303 |
| fVar20 | (register, 0x5000, 4) | ? | — | 861 | 924 | 63 |
| fVar20 | (register, 0x5000, 4) | ? | — | 799 | 861 | 62 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1005 | 1063 | 58 |
| fVar20 | (register, 0x5000, 4) | ? | — | 937 | 1005 | 68 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1139 | 1202 | 63 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1083 | 1139 | 56 |
| fVar20 | (register, 0x5020, 4) | ? | — | 228 | 5719 | 5491 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1353 | 1436 | 83 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 1538 | 1780 | 242 |
| CenterX | (register, 0x5160, 4) | ? | — | 432 | 1606 | 1174 |
| fVar21 | (register, 0x5020, 4) | ? | — | 993 | 7837 | 6844 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1127 | 7852 | 6725 |
| fVar21 | (register, 0x5100, 4) | ? | — | 448 | 7721 | 7273 |
| pRVar19 | (register, 0x40d8, 8) | ? | — | 448 | 7769 | 7321 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 304 | 3108 | 2804 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 304 | 7713 | 7409 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 133 | 3108 | 2975 |
| NewFireCoors | (VARIABLE, 0x0, 12) | ? | — | 1471 | 1774 | 303 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 563 | 1786 | 1223 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 638 | 7397 | 6759 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1346 | 1366 | 20 |
| iVar17 | (register, 0x40a0, 4) | ? | — | 484 | 1549 | 1065 |
| lVar16 | (register, 0x4048, 8) | ? | — | 1362 | 1395 | 33 |
| pExplodingEntity | (register, 0x4000, 8) | ? | — | 634 | 7395 | 6761 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1290 | 1299 | 9 |
| UVar13 | (unique, 0x22f00, 1) | ? | — | 5881 | 5883 | 2 |
| UVar13 | (register, 0x4040, 1) | ? | — | 729 | 5883 | 5154 |
| UVar13 | (register, 0x4040, 1) | ? | — | 5883 | 5886 | 3 |
| pFVar12 | (register, 0x4000, 8) | ? | — | 931 | 935 | 4 |
| pFVar12 | (register, 0x4000, 8) | ? | — | 1070 | 1074 | 4 |
| pFVar12 | (register, 0x4000, 8) | ? | — | 1209 | 1213 | 4 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1684 | 7128 | 5444 |
| uVar7 | (unique, 0x4f200, 4) | ? | — | 492 | 1237 | 745 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1259 | 1275 | 16 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1326 | 1340 | 14 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 755 | 841 | 86 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 198 | 215 | 17 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 466 | 5765 | 5299 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 565 | 5765 | 5200 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 275 | 292 | 17 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1253 | 1254 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 580 | 587 | 7 |
| uVar9 | (register, 0x4040, 4) | ? | — | 572 | 5765 | 5193 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 2127 | 6014 | 3887 |
| pRVar4 | (unique, 0x100010bb, 8) | ? | — | 2127 | 7743 | 5616 |
| pRVar4 | (unique, 0x100010c3, 8) | ? | — | 2127 | 7744 | 5617 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 466 | 7757 | 7291 |
| pRVar6 | (unique, 0x3b500, 8) | ? | — | 1700 | 2132 | 432 |
| pRVar6 | (unique, 0x100010db, 8) | ? | — | 2132 | 7747 | 5615 |
| pRVar6 | (unique, 0x100010e3, 8) | ? | — | 2132 | 7748 | 5616 |
| pfVar5 | (unique, 0x3b500, 8) | ? | — | 1405 | 7402 | 5997 |
| pfVar5 | (unique, 0x100010cb, 8) | ? | — | 2130 | 7745 | 5615 |
| pfVar5 | (unique, 0x100010d3, 8) | ? | — | 2130 | 7746 | 5616 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d8 | (unique, 0x10000cea, 8) | 0x7fe03c | MULTIEQUAL@0x7fe104, MULTIEQUAL@0x7fe110 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fdd58 | INDIRECT@0x7fe05c, INDIRECT@0x7fdf00, MULTIEQUAL@0x7fdfe0, INDIRECT@0x7fde64, MULTIEQUA... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fde6c | INDIRECT@0x7fde74, MULTIEQUAL@0x7fe0fc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fdfe0 | INDIRECT@0x7fe034, MULTIEQUAL@0x7fe0fc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe0fc | MULTIEQUAL@0x7fe104, MULTIEQUAL@0x7fe110 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe104 | MULTIEQUAL@0x7fe114 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe110 | MULTIEQUAL@0x7fe114 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe114 | MULTIEQUAL@0x7fe1e0, MULTIEQUAL@0x7fe2f8, MULTIEQUAL@0x7fe2f8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe1e0 | MULTIEQUAL@0x7fe26c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe26c | MULTIEQUAL@0x7fe2f8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fe2f8 | MULTIEQUAL@0x7fdd58 |
| local_f0 | (unique, 0x10000cde, 8) | 0x7fe03c | MULTIEQUAL@0x7fe104, MULTIEQUAL@0x7fe110 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fdd58 | INDIRECT@0x7fe05c, INDIRECT@0x7fdf00, MULTIEQUAL@0x7fdfe0, INDIRECT@0x7fde64, MULTIEQUA... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fde6c | INDIRECT@0x7fde74, MULTIEQUAL@0x7fe0fc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fdfe0 | INDIRECT@0x7fe034, MULTIEQUAL@0x7fe0fc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe0fc | MULTIEQUAL@0x7fe104, MULTIEQUAL@0x7fe110 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe104 | MULTIEQUAL@0x7fe114 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe110 | MULTIEQUAL@0x7fe114 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe114 | INDIRECT@0x7fe1d4, MULTIEQUAL@0x7fe1e0, MULTIEQUAL@0x7fe2f8, MULTIEQUAL@0x7fe2f8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe1e0 | INDIRECT@0x7fe260, MULTIEQUAL@0x7fe26c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe26c | INDIRECT@0x7fe2ec, MULTIEQUAL@0x7fe2f8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7fe2f8 | MULTIEQUAL@0x7fdd58 |
| lVar18 | (register, 0x40a8, 8) | 0x7fdd58 | INT_ADD@0x7fdd5c, INT_ADD@0x7fdd64, INT_ADD@0x7fddc4, INT_ADD@0x7fddcc, INT_ADD@0x7fddc... |
| UVar13 | (register, 0x4040, 1) | 0x7fe114 | STORE@0x7fe11c |
| uVar9 | (register, 0x4040, 4) | 0x7fde6c | INT_NOTEQUAL@0x7fde6c |
| pRVar4 | (unique, 0x3b500, 8) | 0x7fdec0 | LOAD@0x7fdec8 |
| pRVar6 | (unique, 0x3b500, 8) | 0x7fe0f0 | LOAD@0x7fe0f4 |
| pfVar5 | (unique, 0x3b500, 8) | 0x7fdf94 | LOAD@0x7fdf98, PTRADD@0x7fdfac, PTRADD@0x7fdfc4 |

### SSA Def-Use Graph

Nodes: 129 | Edges: 404

## Decompiler AST

Nodes: 1894 | Edges: 1893

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fdc88 | — |
| block_1 | BlockNode | B1 | 0x7fdd58 | — |
| block_2 | BlockNode | B2 | 0x7fdd64 | — |
| block_3 | BlockNode | B3 | 0x7fddc4 | — |
| block_4 | BlockNode | B4 | 0x7fde04 | — |
| block_5 | BlockNode | B5 | 0x7fdeec | — |
| block_6 | BlockNode | B6 | 0x7fe044 | — |
| block_7 | BlockNode | B7 | 0x7fe09c | — |
| block_8 | BlockNode | B8 | 0x7fe0f0 | — |
| block_9 | BlockNode | B9 | 0x7fe0f0 | — |
| block_10 | BlockNode | B10 | 0x7fdef4 | — |
| block_11 | BlockNode | B11 | 0x7fdf00 | — |
| block_12 | BlockNode | B12 | 0x7fdf0c | — |
| block_13 | BlockNode | B13 | 0x7fdf94 | — |
| block_14 | BlockNode | B14 | 0x7fdf94 | — |
| block_15 | BlockNode | B15 | 0x7fdfe0 | — |
| block_16 | BlockNode | B16 | 0x7fdff0 | — |
| block_17 | BlockNode | B17 | 0x7fde14 | — |
| block_18 | BlockNode | B18 | 0x7fde24 | — |
| block_19 | BlockNode | B19 | 0x7fde6c | — |
| block_20 | BlockNode | B20 | 0x7fde74 | — |
| block_21 | BlockNode | B21 | 0x7fde9c | — |
| block_22 | BlockNode | B22 | 0x7fe0fc | — |
| block_23 | BlockNode | B23 | 0x7fdea8 | — |
| block_24 | BlockNode | B24 | 0x7fdec0 | — |
| block_25 | BlockNode | B25 | 0x7fdec0 | — |
| block_26 | BlockNode | B26 | 0x7fe03c | — |
| block_27 | BlockNode | B27 | 0x7fe104 | — |
| block_28 | BlockNode | B28 | 0x7fe110 | — |
| block_29 | BlockNode | B29 | 0x7fe114 | — |
| block_30 | BlockNode | B30 | 0x7fe14c | — |
| block_31 | BlockNode | B31 | 0x7fe154 | — |
| block_32 | BlockNode | B32 | 0x7fe168 | — |
| block_33 | BlockNode | B33 | 0x7fe1dc | — |
| block_34 | BlockNode | B34 | 0x7fe1e0 | — |
| block_35 | BlockNode | B35 | 0x7fe1ec | — |
| block_36 | BlockNode | B36 | 0x7fe268 | — |
| block_37 | BlockNode | B37 | 0x7fe26c | — |
| block_38 | BlockNode | B38 | 0x7fe27c | — |
| block_39 | BlockNode | B39 | 0x7fe2f4 | — |
| block_40 | BlockNode | B40 | 0x7fdd6c | — |
| block_41 | BlockNode | B41 | 0x7fdd78 | — |
| block_42 | BlockNode | B42 | 0x7fdd8c | — |
| block_43 | BlockNode | B43 | 0x7fe2f8 | — |
| block_44 | BlockNode | B44 | 0x7fe304 | — |
| stmt_0 | StmtNode | assignment | 0x7fdcb8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7fdccc | 1 |
| expr_3 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_4 | StmtNode | assignment | 0x7fdccc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x4c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fdccc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fdccc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x4c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fdccc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fdccc | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fdccc | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fdccc | 8 |
| expr_17 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x4c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fdd20 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fdd44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000cff, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fdd44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000f97, 8) (unique, 0x10000cff, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fdd44 | 12 |
| expr_25 | ExprNode | (unique, 0x10001067, 8) (unique, 0x10000f97, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fdd44 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001067, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fdd58 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fdd58 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x7fdd58 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x7fdd58 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7fdd58 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7fdd58 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fdd58 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fdd58 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7fdd5c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fdd5c | 23 |
| expr_47 | ExprNode | (unique, 0x100003fd, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fdd5c | 24 |
| expr_49 | ExprNode | (unique, 0x10000805, 8) (unique, 0x100003fd, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fdd5c | 25 |
| expr_51 | ExprNode | (unique, 0x10000d0f, 8) (unique, 0x10000805, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x7fdd5c | 26 |
| expr_53 | ExprNode | (unique, 0x100010fb, 8) (unique, 0x100010f3, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fdd5c | 27 |
| expr_55 | ExprNode | (unique, 0x100010f3, 8) (unique, 0x10000d0f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fdd5c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010fb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fdd60 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x7fdd60 | 30 |
| expr_61 | ExprNode | None (ram, 0x7fe2f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7fdd64 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fdd64 | 32 |
| expr_65 | ExprNode | (unique, 0x1000043d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fdd64 | 33 |
| expr_67 | ExprNode | (unique, 0x10000815, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fdd64 | 34 |
| expr_69 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x1000043d, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fdd64 | 35 |
| expr_71 | ExprNode | (unique, 0x1000110b, 8) (unique, 0x10001103, 8), (unique, 0x10000815, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fdd64 | 36 |
| expr_73 | ExprNode | (unique, 0x10001103, 8) (unique, 0x1000081d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fdd64 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000110b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fdd68 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7fdd68 | 39 |
| expr_79 | ExprNode | None (ram, 0x7fddc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fdd74 | 40 |
| expr_81 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7fdd74 | 41 |
| expr_83 | ExprNode | None (ram, 0x7fe2f8, 1), (unique, 0x2000, 1) | — | — |
| stmt_84 | StmtNode | store | 0x7fdd78 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fdd78 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fdd78 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fdd78 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xdb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fdd78 | 46 |
| expr_93 | ExprNode | (unique, 0x1000044d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fdd78 | 47 |
| expr_95 | ExprNode | (unique, 0x1000082d, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fdd78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000835, 8) (unique, 0x1000044d, 8), (const, 0x48, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fdd78 | 49 |
| expr_99 | ExprNode | (unique, 0x1000147b, 8) (unique, 0x10001473, 8), (unique, 0x1000082d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fdd78 | 50 |
| expr_101 | ExprNode | (unique, 0x10001473, 8) (unique, 0x10000835, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fdd78 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000147b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fdd7c | 52 |
| expr_105 | ExprNode | (unique, 0x1000025d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fdd7c | 53 |
| expr_107 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x1000025d, 8), (const, 0x48, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fdd7c | 54 |
| expr_109 | ExprNode | (unique, 0x10001483, 8) (unique, 0x100005dd, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x7fdd7c | 55 |
| expr_111 | ExprNode | (unique, 0x10000d2f, 8) (unique, 0x10000d27, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fdd7c | 56 |
| expr_113 | ExprNode | (unique, 0x10001493, 8) (unique, 0x1000148b, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fdd7c | 57 |
| expr_115 | ExprNode | (unique, 0x10000d27, 8) (unique, 0x10001483, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fdd7c | 58 |
| expr_117 | ExprNode | (unique, 0x1000148b, 8) (unique, 0x10000d2f, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fdd7c | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001493, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7fdd80 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fdd80 | 61 |
| expr_123 | ExprNode | (unique, 0x1000045d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fdd80 | 62 |
| expr_125 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x1000045d, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fdd80 | 63 |
| expr_127 | ExprNode | (unique, 0x10000d3f, 8) (unique, 0x1000084d, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x7fdd80 | 64 |
| expr_129 | ExprNode | (unique, 0x100014a3, 8) (unique, 0x1000149b, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fdd80 | 65 |
| expr_131 | ExprNode | (unique, 0x1000149b, 8) (unique, 0x10000d3f, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fdd80 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100014a3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fdd84 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7fdd88 | 68 |
| expr_137 | ExprNode | None (ram, 0x7fe2f8, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7fdd8c | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fdd90 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fdd90 | 71 |
| expr_143 | ExprNode | (unique, 0x1000085d, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fdd90 | 72 |
| expr_145 | ExprNode | (unique, 0x10000865, 8) (unique, 0x1000026d, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fdd90 | 73 |
| expr_147 | ExprNode | (unique, 0x100014b3, 8) (unique, 0x100014ab, 8), (unique, 0x1000085d, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fdd90 | 74 |
| expr_149 | ExprNode | (unique, 0x100014ab, 8) (unique, 0x10000865, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fdd90 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100014b3, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7fdd94 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fdd94 | 77 |
| expr_155 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fdd94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000875, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fdd94 | 79 |
| expr_159 | ExprNode | (unique, 0x1000087d, 8) (unique, 0x1000030d, 8), (const, 0x48, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fdd94 | 80 |
| expr_161 | ExprNode | (unique, 0x100014c3, 8) (unique, 0x100014bb, 8), (unique, 0x10000875, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fdd94 | 81 |
| expr_163 | ExprNode | (unique, 0x100014bb, 8) (unique, 0x1000087d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fdd94 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100014c3, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7fdd98 | 83 |
| expr_167 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7fdd98 | 84 |
| expr_169 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fdd98 | 85 |
| expr_171 | ExprNode | (unique, 0x1000034d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fdd98 | 86 |
| expr_173 | ExprNode | (unique, 0x100003bd, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fdd98 | 87 |
| expr_175 | ExprNode | (unique, 0x10000895, 8) (unique, 0x1000034d, 8), (const, 0x48, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fdd98 | 88 |
| expr_177 | ExprNode | (unique, 0x100008a5, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fdd98 | 89 |
| expr_179 | ExprNode | (unique, 0x100008ad, 8) (unique, 0x100003bd, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fdd98 | 90 |
| expr_181 | ExprNode | (unique, 0x100014e3, 8) (unique, 0x100014db, 8), (unique, 0x100008a5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fdd98 | 91 |
| expr_183 | ExprNode | (unique, 0x10000d57, 8) (unique, 0x10000895, 8), (const, 0xfffffffffffffffc, ... | — | — |
| stmt_184 | StmtNode | assignment | 0x7fdd98 | 92 |
| expr_185 | ExprNode | (unique, 0x100014d3, 8) (unique, 0x100014cb, 8), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fdd98 | 93 |
| expr_187 | ExprNode | (unique, 0x100014cb, 8) (unique, 0x10000d57, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fdd98 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x100014d3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fdd98 | 95 |
| expr_191 | ExprNode | (unique, 0x100014db, 8) (unique, 0x100008ad, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fdd98 | 96 |
| expr_193 | ExprNode | (unique, 0x48500, 8) (unique, 0x100014e3, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7fdd9c | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fdd9c | 98 |
| expr_197 | ExprNode | (unique, 0x100003ed, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fdd9c | 99 |
| expr_199 | ExprNode | (unique, 0x100008bd, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fdd9c | 100 |
| expr_201 | ExprNode | (unique, 0x100008c5, 8) (unique, 0x100003ed, 8), (const, 0x48, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fdd9c | 101 |
| expr_203 | ExprNode | (unique, 0x100014f3, 8) (unique, 0x100014eb, 8), (unique, 0x100008bd, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fdd9c | 102 |
| expr_205 | ExprNode | (unique, 0x100014eb, 8) (unique, 0x100008c5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fdd9c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100014f3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fdda0 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fdda4 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fddb4 | 106 |
| expr_213 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fddb4 | 107 |
| expr_215 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fddb4 | 108 |
| expr_217 | ExprNode | (unique, 0x50400, 4) (const, 0x1c9, 4), (unique, 0x50200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fddb8 | 109 |
| expr_219 | ExprNode | (register, 0x4018, 1) (register, 0x105, 1), (unique, 0x100001de, 1) | — | — |
| stmt_220 | StmtNode | call | 0x7fddbc | 110 |
| expr_221 | ExprNode | None (ram, 0x32d330, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_222 | StmtNode | assignment | 0x7fddbc | 111 |
| expr_223 | ExprNode | (unique, 0x100001de, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fddbc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x12b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fddbc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x12b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fddbc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x12b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fddbc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x12b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fddbc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fddbc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fddbc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x12b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fddbc | 119 |
| expr_239 | ExprNode | (unique, 0x100014fb, 1) (register, 0x4018, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x7fddc0 | 120 |
| expr_241 | ExprNode | None (ram, 0x7fe2f8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fddc4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000265, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fddc4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000625, 8) (unique, 0x10000265, 8), (const, 0x48, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fddc4 | 123 |
| expr_247 | ExprNode | (unique, 0x10001113, 8) (unique, 0x10000625, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_248 | StmtNode | assignment | 0x7fddc4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000d77, 8) (unique, 0x10000d6f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fddc4 | 125 |
| expr_251 | ExprNode | (unique, 0x10001123, 8) (unique, 0x1000111b, 8), (register, 0x40a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fddc4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000d6f, 8) (unique, 0x10001113, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fddc4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000111b, 8) (unique, 0x10000d77, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fddc4 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001123, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7fddcc | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7fddcc | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fddcc | 131 |
| expr_263 | ExprNode | (unique, 0x1000031d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fddcc | 132 |
| expr_265 | ExprNode | (unique, 0x1000033d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fddcc | 133 |
| expr_267 | ExprNode | (unique, 0x100008d5, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fddcc | 134 |
| expr_269 | ExprNode | (unique, 0x100008dd, 8) (unique, 0x1000031d, 8), (const, 0x48, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fddcc | 135 |
| expr_271 | ExprNode | (unique, 0x10001133, 8) (unique, 0x1000112b, 8), (unique, 0x100008d5, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fddcc | 136 |
| expr_273 | ExprNode | (unique, 0x100008ed, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fddcc | 137 |
| expr_275 | ExprNode | (unique, 0x100008f5, 8) (unique, 0x1000033d, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fddcc | 138 |
| expr_277 | ExprNode | (unique, 0x10001143, 8) (unique, 0x1000113b, 8), (unique, 0x100008ed, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fddcc | 139 |
| expr_279 | ExprNode | (unique, 0x1000112b, 8) (unique, 0x100008dd, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fddcc | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (unique, 0x10001133, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fddcc | 141 |
| expr_283 | ExprNode | (unique, 0x1000113b, 8) (unique, 0x100008f5, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fddcc | 142 |
| expr_285 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001143, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7fddd4 | 143 |
| expr_287 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7fddd4 | 144 |
| expr_289 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fddd4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000027d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fddd4 | 146 |
| expr_293 | ExprNode | (unique, 0x100002ad, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fddd4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000905, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fddd4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fddd4 | 149 |
| expr_299 | ExprNode | (unique, 0x10001153, 8) (unique, 0x1000114b, 8), (unique, 0x10000905, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fddd4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000091d, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fddd4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000925, 8) (unique, 0x100002ad, 8), (const, 0x48, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fddd4 | 152 |
| expr_305 | ExprNode | (unique, 0x10001163, 8) (unique, 0x1000115b, 8), (unique, 0x1000091d, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fddd4 | 153 |
| expr_307 | ExprNode | (unique, 0x10001097, 8) (unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fddd4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000109f, 8) (unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fddd4 | 155 |
| expr_311 | ExprNode | (unique, 0x100010a7, 8) (unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fddd4 | 156 |
| expr_313 | ExprNode | (unique, 0x100010af, 8) (unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fddd4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000114b, 8) (unique, 0x1000090d, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fddd4 | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x10001153, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fddd4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000115b, 8) (unique, 0x10000925, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fddd4 | 160 |
| expr_321 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001163, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fddd8 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fddd8 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | store | 0x7fdddc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fdddc | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1be, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fdddc | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1be, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fdddc | 166 |
| expr_333 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1be, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fdddc | 167 |
| expr_335 | ExprNode | (unique, 0x1000032d, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fdddc | 168 |
| expr_337 | ExprNode | (unique, 0x10000935, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fdddc | 169 |
| expr_339 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x1000032d, 8), (const, 0x48, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fdddc | 170 |
| expr_341 | ExprNode | (unique, 0x10001173, 8) (unique, 0x1000116b, 8), (unique, 0x10000935, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fdddc | 171 |
| expr_343 | ExprNode | (unique, 0x1000116b, 8) (unique, 0x1000093d, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fdddc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001173, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7fdde0 | 173 |
| expr_347 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fdde0 | 174 |
| expr_349 | ExprNode | (unique, 0x100002bd, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fdde0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000955, 8) (unique, 0x100002bd, 8), (const, 0x48, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fdde0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000d87, 8) (unique, 0x10000955, 8), (const, 0xfffffffffffffffb, ... | — | — |
| stmt_354 | StmtNode | assignment | 0x7fdde0 | 177 |
| expr_355 | ExprNode | (unique, 0x10001183, 8) (unique, 0x1000117b, 8), (register, 0x40a8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fdde0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000117b, 8) (unique, 0x10000d87, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fdde0 | 179 |
| expr_359 | ExprNode | (register, 0x40d8, 8) (unique, 0x10001183, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7fdde8 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fdde8 | 181 |
| expr_363 | ExprNode | (unique, 0x100003dd, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fdde8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000965, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fdde8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000096d, 8) (unique, 0x100003dd, 8), (const, 0x48, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fdde8 | 184 |
| expr_369 | ExprNode | (unique, 0x10001193, 8) (unique, 0x1000118b, 8), (unique, 0x10000965, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fdde8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000118b, 8) (unique, 0x1000096d, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fdde8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001193, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7fddec | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | call | 0x7fddf0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000119b, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fddf0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (unique, 0x1000119b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fddf4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fddfc | 191 |
| expr_383 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fde00 | 192 |
| expr_385 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7fde00 | 193 |
| expr_387 | ExprNode | None (ram, 0x7fe0fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fde08 | 194 |
| expr_389 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fde08 | 195 |
| expr_391 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fde08 | 196 |
| expr_393 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fde0c | 197 |
| expr_395 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x38d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fde10 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7fde10 | 199 |
| expr_399 | ExprNode | None (ram, 0x7fdeec, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fde20 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001df, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x7fde20 | 201 |
| expr_403 | ExprNode | None (ram, 0x7fde6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7fde20 | 202 |
| expr_405 | ExprNode | (unique, 0x100001df, 1) (ram, 0xcdc590, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | call | 0x7fde64 | 203 |
| expr_407 | ExprNode | None (ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x100... | — | — |
| stmt_408 | StmtNode | assignment | 0x7fde64 | 204 |
| expr_409 | ExprNode | (VARIABLE, 0x10, 12) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fde64 | 205 |
| expr_411 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7fde64 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x233, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fde64 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x233, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7fde64 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x233, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fde64 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x233, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fde64 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x233, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fde64 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x233, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7fde64 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x233, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7fde64 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7fde64 | 214 |
| expr_429 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | load | 0x7fde64 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001097, 8) | — | — |
| stmt_432 | StmtNode | load | 0x7fde64 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000109f, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7fde64 | 217 |
| expr_435 | ExprNode | (unique, 0x10001263, 12) (VARIABLE, 0x10, 12) | — | — |
| stmt_436 | StmtNode | load | 0x7fde68 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7fde6c | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7fde6c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7fde6c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x7fde6c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x7fde6c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x7fde6c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x7fde6c | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7fde6c | 226 |
| expr_453 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fdcb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 1 | 0x7fdccc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 2 | 0x7fdccc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4c, 4) | inferred |
| 3 | 0x7fdccc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4c, 4) | inferred |
| 4 | 0x7fdccc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4c, 4) | inferred |
| 5 | 0x7fdccc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4c, 4) | inferred |
| 6 | 0x7fdccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 7 | 0x7fdccc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c, 4) | inferred |
| 8 | 0x7fdccc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x4c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x4c, 4) | inferred |
| 9 | 0x7fdd20 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x7fdd44 | (unique, 0x10000cff, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x10000cff, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 11 | 0x7fdd44 | (unique, 0x10000f97, 8) = ptrsub((unique, 0x10000cff, 8), (const, 0x0, 8)) | (unique, 0x10000f97, 8) | (unique, 0x10000cff, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fdd44 | (unique, 0x10001067, 8) = ptrsub((unique, 0x10000f97, 8), (const, 0x0, 8)) | (unique, 0x10001067, 8) | (unique, 0x10000f97, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7fdd44 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001067, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001067, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7fdd58 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x7fdd58 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 16 | 0x7fdd58 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 17 | 0x7fdd58 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 18 | 0x7fdd58 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 19 | 0x7fdd58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x7fdd58 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 21 | 0x7fdd58 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 22 | 0x7fdd5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x7fdd5c | (unique, 0x100003fd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100003fd, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 24 | 0x7fdd5c | (unique, 0x10000805, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x48, 8)) | (unique, 0x10000805, 8) | (unique, 0x100003fd, 8), (const, 0x48, 8) | inferred |
| 25 | 0x7fdd5c | (unique, 0x10000d0f, 8) = ptradd((unique, 0x10000805, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000d0f, 8) | (unique, 0x10000805, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 26 | 0x7fdd5c | (unique, 0x100010fb, 8) = (unique, 0x100010f3, 8) + (register, 0x40a8, 8) | (unique, 0x100010fb, 8) | (unique, 0x100010f3, 8), (register, 0x40a8, 8) | exact |
| 27 | 0x7fdd5c | (unique, 0x100010f3, 8) = cast((unique, 0x10000d0f, 8)) | (unique, 0x100010f3, 8) | (unique, 0x10000d0f, 8) | inferred |
| 28 | 0x7fdd5c | (unique, 0xbc00, 8) = cast((unique, 0x100010fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010fb, 8) | inferred |
| 29 | 0x7fdd60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x7fdd60 | if ((unique, 0x31500, 1)) goto (ram, 0x7fe2f8, 1) |  | (ram, 0x7fe2f8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x7fdd64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7fdd64 | (unique, 0x1000043d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000043d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 33 | 0x7fdd64 | (unique, 0x10000815, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000815, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 34 | 0x7fdd64 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x48, 8)) | (unique, 0x1000081d, 8) | (unique, 0x1000043d, 8), (const, 0x48, 8) | inferred |
| 35 | 0x7fdd64 | (unique, 0x1000110b, 8) = (unique, 0x10001103, 8) + (unique, 0x10000815, 8) | (unique, 0x1000110b, 8) | (unique, 0x10001103, 8), (unique, 0x10000815, 8) | exact |
| 36 | 0x7fdd64 | (unique, 0x10001103, 8) = cast((unique, 0x1000081d, 8)) | (unique, 0x10001103, 8) | (unique, 0x1000081d, 8) | inferred |
| 37 | 0x7fdd64 | (unique, 0xc000, 8) = cast((unique, 0x1000110b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000110b, 8) | inferred |
| 38 | 0x7fdd68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7fdd68 | if ((unique, 0x31500, 1)) goto (ram, 0x7fddc4, 1) |  | (ram, 0x7fddc4, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x7fdd74 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x7fdd74 | if ((unique, 0x2000, 1)) goto (ram, 0x7fe2f8, 1) |  | (ram, 0x7fe2f8, 1), (unique, 0x2000, 1) | inferred |
| 42 | 0x7fdd78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 43 | 0x7fdd78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 44 | 0x7fdd78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 45 | 0x7fdd78 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xdb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xdb, 4) | inferred |
| 46 | 0x7fdd78 | (unique, 0x1000044d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000044d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 47 | 0x7fdd78 | (unique, 0x1000082d, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x1000082d, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 48 | 0x7fdd78 | (unique, 0x10000835, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x48, 8)) | (unique, 0x10000835, 8) | (unique, 0x1000044d, 8), (const, 0x48, 8) | inferred |
| 49 | 0x7fdd78 | (unique, 0x1000147b, 8) = (unique, 0x10001473, 8) + (unique, 0x1000082d, 8) | (unique, 0x1000147b, 8) | (unique, 0x10001473, 8), (unique, 0x1000082d, 8) | exact |
| 50 | 0x7fdd78 | (unique, 0x10001473, 8) = cast((unique, 0x10000835, 8)) | (unique, 0x10001473, 8) | (unique, 0x10000835, 8) | inferred |
| 51 | 0x7fdd78 | (unique, 0xc000, 8) = cast((unique, 0x1000147b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000147b, 8) | inferred |
| 52 | 0x7fdd7c | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 53 | 0x7fdd7c | (unique, 0x100005dd, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x48, 8)) | (unique, 0x100005dd, 8) | (unique, 0x1000025d, 8), (const, 0x48, 8) | inferred |
| 54 | 0x7fdd7c | (unique, 0x10001483, 8) = ptradd((unique, 0x100005dd, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)) | (unique, 0x10001483, 8) | (unique, 0x100005dd, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 55 | 0x7fdd7c | (unique, 0x10000d2f, 8) = ptrsub((unique, 0x10000d27, 8), (const, 0x0, 8)) | (unique, 0x10000d2f, 8) | (unique, 0x10000d27, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7fdd7c | (unique, 0x10001493, 8) = (unique, 0x1000148b, 8) + (register, 0x40a8, 8) | (unique, 0x10001493, 8) | (unique, 0x1000148b, 8), (register, 0x40a8, 8) | exact |
| 57 | 0x7fdd7c | (unique, 0x10000d27, 8) = cast((unique, 0x10001483, 8)) | (unique, 0x10000d27, 8) | (unique, 0x10001483, 8) | inferred |
| 58 | 0x7fdd7c | (unique, 0x1000148b, 8) = cast((unique, 0x10000d2f, 8)) | (unique, 0x1000148b, 8) | (unique, 0x10000d2f, 8) | inferred |
| 59 | 0x7fdd7c | (unique, 0x24100, 8) = cast((unique, 0x10001493, 8)) | (unique, 0x24100, 8) | (unique, 0x10001493, 8) | inferred |
| 60 | 0x7fdd80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7fdd80 | (unique, 0x1000045d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000045d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 62 | 0x7fdd80 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x48, 8)) | (unique, 0x1000084d, 8) | (unique, 0x1000045d, 8), (const, 0x48, 8) | inferred |
| 63 | 0x7fdd80 | (unique, 0x10000d3f, 8) = ptradd((unique, 0x1000084d, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x1000084d, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 64 | 0x7fdd80 | (unique, 0x100014a3, 8) = (unique, 0x1000149b, 8) + (register, 0x40a8, 8) | (unique, 0x100014a3, 8) | (unique, 0x1000149b, 8), (register, 0x40a8, 8) | exact |
| 65 | 0x7fdd80 | (unique, 0x1000149b, 8) = cast((unique, 0x10000d3f, 8)) | (unique, 0x1000149b, 8) | (unique, 0x10000d3f, 8) | inferred |
| 66 | 0x7fdd80 | (unique, 0xc000, 8) = cast((unique, 0x100014a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100014a3, 8) | inferred |
| 67 | 0x7fdd84 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 68 | 0x7fdd88 | if ((register, 0x101, 1)) goto (ram, 0x7fe2f8, 1) |  | (ram, 0x7fe2f8, 1), (register, 0x101, 1) | inferred |
| 69 | 0x7fdd8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x7fdd90 | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 71 | 0x7fdd90 | (unique, 0x1000085d, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x1000085d, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 72 | 0x7fdd90 | (unique, 0x10000865, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x48, 8)) | (unique, 0x10000865, 8) | (unique, 0x1000026d, 8), (const, 0x48, 8) | inferred |
| 73 | 0x7fdd90 | (unique, 0x100014b3, 8) = (unique, 0x100014ab, 8) + (unique, 0x1000085d, 8) | (unique, 0x100014b3, 8) | (unique, 0x100014ab, 8), (unique, 0x1000085d, 8) | exact |
| 74 | 0x7fdd90 | (unique, 0x100014ab, 8) = cast((unique, 0x10000865, 8)) | (unique, 0x100014ab, 8) | (unique, 0x10000865, 8) | inferred |
| 75 | 0x7fdd90 | (unique, 0x23700, 8) = cast((unique, 0x100014b3, 8)) | (unique, 0x23700, 8) | (unique, 0x100014b3, 8) | inferred |
| 76 | 0x7fdd94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x7fdd94 | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 78 | 0x7fdd94 | (unique, 0x10000875, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x10000875, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 79 | 0x7fdd94 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x48, 8)) | (unique, 0x1000087d, 8) | (unique, 0x1000030d, 8), (const, 0x48, 8) | inferred |
| 80 | 0x7fdd94 | (unique, 0x100014c3, 8) = (unique, 0x100014bb, 8) + (unique, 0x10000875, 8) | (unique, 0x100014c3, 8) | (unique, 0x100014bb, 8), (unique, 0x10000875, 8) | exact |
| 81 | 0x7fdd94 | (unique, 0x100014bb, 8) = cast((unique, 0x1000087d, 8)) | (unique, 0x100014bb, 8) | (unique, 0x1000087d, 8) | inferred |
| 82 | 0x7fdd94 | (unique, 0xc000, 8) = cast((unique, 0x100014c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100014c3, 8) | inferred |
| 83 | 0x7fdd98 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 84 | 0x7fdd98 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 85 | 0x7fdd98 | (unique, 0x1000034d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000034d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 86 | 0x7fdd98 | (unique, 0x100003bd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100003bd, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 87 | 0x7fdd98 | (unique, 0x10000895, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x48, 8)) | (unique, 0x10000895, 8) | (unique, 0x1000034d, 8), (const, 0x48, 8) | inferred |
| 88 | 0x7fdd98 | (unique, 0x100008a5, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100008a5, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 89 | 0x7fdd98 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x48, 8)) | (unique, 0x100008ad, 8) | (unique, 0x100003bd, 8), (const, 0x48, 8) | inferred |
| 90 | 0x7fdd98 | (unique, 0x100014e3, 8) = (unique, 0x100014db, 8) + (unique, 0x100008a5, 8) | (unique, 0x100014e3, 8) | (unique, 0x100014db, 8), (unique, 0x100008a5, 8) | exact |
| 91 | 0x7fdd98 | (unique, 0x10000d57, 8) = ptradd((unique, 0x10000895, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x10000d57, 8) | (unique, 0x10000895, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 92 | 0x7fdd98 | (unique, 0x100014d3, 8) = (unique, 0x100014cb, 8) + (register, 0x40a8, 8) | (unique, 0x100014d3, 8) | (unique, 0x100014cb, 8), (register, 0x40a8, 8) | exact |
| 93 | 0x7fdd98 | (unique, 0x100014cb, 8) = cast((unique, 0x10000d57, 8)) | (unique, 0x100014cb, 8) | (unique, 0x10000d57, 8) | inferred |
| 94 | 0x7fdd98 | (unique, 0xef00, 8) = cast((unique, 0x100014d3, 8)) | (unique, 0xef00, 8) | (unique, 0x100014d3, 8) | inferred |
| 95 | 0x7fdd98 | (unique, 0x100014db, 8) = cast((unique, 0x100008ad, 8)) | (unique, 0x100014db, 8) | (unique, 0x100008ad, 8) | inferred |
| 96 | 0x7fdd98 | (unique, 0x48500, 8) = cast((unique, 0x100014e3, 8)) | (unique, 0x48500, 8) | (unique, 0x100014e3, 8) | inferred |
| 97 | 0x7fdd9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x7fdd9c | (unique, 0x100003ed, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100003ed, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 99 | 0x7fdd9c | (unique, 0x100008bd, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffe4, 8) | (unique, 0x100008bd, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8) | exact |
| 100 | 0x7fdd9c | (unique, 0x100008c5, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x48, 8)) | (unique, 0x100008c5, 8) | (unique, 0x100003ed, 8), (const, 0x48, 8) | inferred |
| 101 | 0x7fdd9c | (unique, 0x100014f3, 8) = (unique, 0x100014eb, 8) + (unique, 0x100008bd, 8) | (unique, 0x100014f3, 8) | (unique, 0x100014eb, 8), (unique, 0x100008bd, 8) | exact |
| 102 | 0x7fdd9c | (unique, 0x100014eb, 8) = cast((unique, 0x100008c5, 8)) | (unique, 0x100014eb, 8) | (unique, 0x100008c5, 8) | inferred |
| 103 | 0x7fdd9c | (unique, 0xc000, 8) = cast((unique, 0x100014f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100014f3, 8) | inferred |
| 104 | 0x7fdda0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 105 | 0x7fdda4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x9, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x9, 4) | inferred |
| 106 | 0x7fddb4 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 107 | 0x7fddb4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 108 | 0x7fddb4 | (unique, 0x50400, 4) = int_right((const, 0x1c9, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1c9, 4), (unique, 0x50200, 8) | inferred |
| 109 | 0x7fddb8 | (register, 0x4018, 1) = int_and((register, 0x105, 1), (unique, 0x100001de, 1)) | (register, 0x4018, 1) | (register, 0x105, 1), (unique, 0x100001de, 1) | inferred |
| 110 | 0x7fddbc | (ram, 0x32d330, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x48700, 8), (unique, 0x48400, 8), (unique, 0x100014fb, 1), (register, 0x5040, 4)) |  | (ram, 0x32d330, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 111 | 0x7fddbc | (unique, 0x100001de, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x100001de, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 112 | 0x7fddbc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x12b, 4) | inferred |
| 113 | 0x7fddbc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x12b, 4) | inferred |
| 114 | 0x7fddbc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x12b, 4) | inferred |
| 115 | 0x7fddbc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x12b, 4) | inferred |
| 116 | 0x7fddbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 117 | 0x7fddbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12b, 4) | inferred |
| 118 | 0x7fddbc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x12b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x12b, 4) | inferred |
| 119 | 0x7fddbc | (unique, 0x100014fb, 1) = cast((register, 0x4018, 1)) | (unique, 0x100014fb, 1) | (register, 0x4018, 1) | inferred |
| 120 | 0x7fddc0 | branch((ram, 0x7fe2f8, 1)) |  | (ram, 0x7fe2f8, 1) | inferred |
| 121 | 0x7fddc4 | (unique, 0x10000265, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000265, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 122 | 0x7fddc4 | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x48, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000265, 8), (const, 0x48, 8) | inferred |
| 123 | 0x7fddc4 | (unique, 0x10001113, 8) = ptradd((unique, 0x10000625, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)) | (unique, 0x10001113, 8) | (unique, 0x10000625, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 124 | 0x7fddc4 | (unique, 0x10000d77, 8) = ptrsub((unique, 0x10000d6f, 8), (const, 0x0, 8)) | (unique, 0x10000d77, 8) | (unique, 0x10000d6f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7fddc4 | (unique, 0x10001123, 8) = (unique, 0x1000111b, 8) + (register, 0x40a8, 8) | (unique, 0x10001123, 8) | (unique, 0x1000111b, 8), (register, 0x40a8, 8) | exact |
| 126 | 0x7fddc4 | (unique, 0x10000d6f, 8) = cast((unique, 0x10001113, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10001113, 8) | inferred |
| 127 | 0x7fddc4 | (unique, 0x1000111b, 8) = cast((unique, 0x10000d77, 8)) | (unique, 0x1000111b, 8) | (unique, 0x10000d77, 8) | inferred |
| 128 | 0x7fddc4 | (unique, 0x24100, 8) = cast((unique, 0x10001123, 8)) | (unique, 0x24100, 8) | (unique, 0x10001123, 8) | inferred |
| 129 | 0x7fddcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 130 | 0x7fddcc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x7fddcc | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 132 | 0x7fddcc | (unique, 0x1000033d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000033d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 133 | 0x7fddcc | (unique, 0x100008d5, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x100008d5, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 134 | 0x7fddcc | (unique, 0x100008dd, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x48, 8)) | (unique, 0x100008dd, 8) | (unique, 0x1000031d, 8), (const, 0x48, 8) | inferred |
| 135 | 0x7fddcc | (unique, 0x10001133, 8) = (unique, 0x1000112b, 8) + (unique, 0x100008d5, 8) | (unique, 0x10001133, 8) | (unique, 0x1000112b, 8), (unique, 0x100008d5, 8) | exact |
| 136 | 0x7fddcc | (unique, 0x100008ed, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffcc, 8) | (unique, 0x100008ed, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffcc, 8) | exact |
| 137 | 0x7fddcc | (unique, 0x100008f5, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x48, 8)) | (unique, 0x100008f5, 8) | (unique, 0x1000033d, 8), (const, 0x48, 8) | inferred |
| 138 | 0x7fddcc | (unique, 0x10001143, 8) = (unique, 0x1000113b, 8) + (unique, 0x100008ed, 8) | (unique, 0x10001143, 8) | (unique, 0x1000113b, 8), (unique, 0x100008ed, 8) | exact |
| 139 | 0x7fddcc | (unique, 0x1000112b, 8) = cast((unique, 0x100008dd, 8)) | (unique, 0x1000112b, 8) | (unique, 0x100008dd, 8) | inferred |
| 140 | 0x7fddcc | (unique, 0xef00, 8) = cast((unique, 0x10001133, 8)) | (unique, 0xef00, 8) | (unique, 0x10001133, 8) | inferred |
| 141 | 0x7fddcc | (unique, 0x1000113b, 8) = cast((unique, 0x100008f5, 8)) | (unique, 0x1000113b, 8) | (unique, 0x100008f5, 8) | inferred |
| 142 | 0x7fddcc | (unique, 0x1a2300, 8) = cast((unique, 0x10001143, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001143, 8) | inferred |
| 143 | 0x7fddd4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 144 | 0x7fddd4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x7fddd4 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 146 | 0x7fddd4 | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 147 | 0x7fddd4 | (unique, 0x10000905, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x10000905, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 148 | 0x7fddd4 | (unique, 0x1000090d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000090d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 149 | 0x7fddd4 | (unique, 0x10001153, 8) = (unique, 0x1000114b, 8) + (unique, 0x10000905, 8) | (unique, 0x10001153, 8) | (unique, 0x1000114b, 8), (unique, 0x10000905, 8) | exact |
| 150 | 0x7fddd4 | (unique, 0x1000091d, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffc0, 8) | (unique, 0x1000091d, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 151 | 0x7fddd4 | (unique, 0x10000925, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x48, 8)) | (unique, 0x10000925, 8) | (unique, 0x100002ad, 8), (const, 0x48, 8) | inferred |
| 152 | 0x7fddd4 | (unique, 0x10001163, 8) = (unique, 0x1000115b, 8) + (unique, 0x1000091d, 8) | (unique, 0x10001163, 8) | (unique, 0x1000115b, 8), (unique, 0x1000091d, 8) | exact |
| 153 | 0x7fddd4 | (unique, 0x10001097, 8) = ptradd((unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10001097, 8) | (unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 154 | 0x7fddd4 | (unique, 0x1000109f, 8) = ptradd((unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000109f, 8) | (unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 155 | 0x7fddd4 | (unique, 0x100010a7, 8) = ptradd((unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100010a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 156 | 0x7fddd4 | (unique, 0x100010af, 8) = ptradd((unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100010af, 8) | (unique, 0xef00, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 157 | 0x7fddd4 | (unique, 0x1000114b, 8) = cast((unique, 0x1000090d, 8)) | (unique, 0x1000114b, 8) | (unique, 0x1000090d, 8) | inferred |
| 158 | 0x7fddd4 | (unique, 0xef00, 8) = cast((unique, 0x10001153, 8)) | (unique, 0xef00, 8) | (unique, 0x10001153, 8) | inferred |
| 159 | 0x7fddd4 | (unique, 0x1000115b, 8) = cast((unique, 0x10000925, 8)) | (unique, 0x1000115b, 8) | (unique, 0x10000925, 8) | inferred |
| 160 | 0x7fddd4 | (unique, 0x1a2300, 8) = cast((unique, 0x10001163, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001163, 8) | inferred |
| 161 | 0x7fddd8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x7fddd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x7fdddc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 164 | 0x7fdddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 165 | 0x7fdddc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1be, 4) | inferred |
| 166 | 0x7fdddc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1be, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1be, 4) | inferred |
| 167 | 0x7fdddc | (unique, 0x1000032d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000032d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 168 | 0x7fdddc | (unique, 0x10000935, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x10000935, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 169 | 0x7fdddc | (unique, 0x1000093d, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x48, 8)) | (unique, 0x1000093d, 8) | (unique, 0x1000032d, 8), (const, 0x48, 8) | inferred |
| 170 | 0x7fdddc | (unique, 0x10001173, 8) = (unique, 0x1000116b, 8) + (unique, 0x10000935, 8) | (unique, 0x10001173, 8) | (unique, 0x1000116b, 8), (unique, 0x10000935, 8) | exact |
| 171 | 0x7fdddc | (unique, 0x1000116b, 8) = cast((unique, 0x1000093d, 8)) | (unique, 0x1000116b, 8) | (unique, 0x1000093d, 8) | inferred |
| 172 | 0x7fdddc | (unique, 0xc000, 8) = cast((unique, 0x10001173, 8)) | (unique, 0xc000, 8) | (unique, 0x10001173, 8) | inferred |
| 173 | 0x7fdde0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 174 | 0x7fdde0 | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 175 | 0x7fdde0 | (unique, 0x10000955, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x48, 8)) | (unique, 0x10000955, 8) | (unique, 0x100002bd, 8), (const, 0x48, 8) | inferred |
| 176 | 0x7fdde0 | (unique, 0x10000d87, 8) = ptradd((unique, 0x10000955, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)) | (unique, 0x10000d87, 8) | (unique, 0x10000955, 8), (const, 0xfffffffffffffffb, 8), (const, 0x... | inferred |
| 177 | 0x7fdde0 | (unique, 0x10001183, 8) = (unique, 0x1000117b, 8) + (register, 0x40a8, 8) | (unique, 0x10001183, 8) | (unique, 0x1000117b, 8), (register, 0x40a8, 8) | exact |
| 178 | 0x7fdde0 | (unique, 0x1000117b, 8) = cast((unique, 0x10000d87, 8)) | (unique, 0x1000117b, 8) | (unique, 0x10000d87, 8) | inferred |
| 179 | 0x7fdde0 | (register, 0x40d8, 8) = cast((unique, 0x10001183, 8)) | (register, 0x40d8, 8) | (unique, 0x10001183, 8) | inferred |
| 180 | 0x7fdde8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7fdde8 | (unique, 0x100003dd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100003dd, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 182 | 0x7fdde8 | (unique, 0x10000965, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000965, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 183 | 0x7fdde8 | (unique, 0x1000096d, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x48, 8)) | (unique, 0x1000096d, 8) | (unique, 0x100003dd, 8), (const, 0x48, 8) | inferred |
| 184 | 0x7fdde8 | (unique, 0x10001193, 8) = (unique, 0x1000118b, 8) + (unique, 0x10000965, 8) | (unique, 0x10001193, 8) | (unique, 0x1000118b, 8), (unique, 0x10000965, 8) | exact |
| 185 | 0x7fdde8 | (unique, 0x1000118b, 8) = cast((unique, 0x1000096d, 8)) | (unique, 0x1000118b, 8) | (unique, 0x1000096d, 8) | inferred |
| 186 | 0x7fdde8 | (unique, 0xc000, 8) = cast((unique, 0x10001193, 8)) | (unique, 0xc000, 8) | (unique, 0x10001193, 8) | inferred |
| 187 | 0x7fddec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 188 | 0x7fddf0 | (unique, 0x1000119b, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x1000119b, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 189 | 0x7fddf0 | (register, 0x5000, 4) = cast((unique, 0x1000119b, 4)) | (register, 0x5000, 4) | (unique, 0x1000119b, 4) | inferred |
| 190 | 0x7fddf4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x7fddfc | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x7fde00 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 193 | 0x7fde00 | if ((unique, 0x1d00, 1)) goto (ram, 0x7fe0fc, 1) |  | (ram, 0x7fe0fc, 1), (unique, 0x1d00, 1) | inferred |
| 194 | 0x7fde08 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 195 | 0x7fde08 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 196 | 0x7fde08 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 197 | 0x7fde0c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x38d, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x38d, 4) | inferred |
| 198 | 0x7fde10 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 199 | 0x7fde10 | if ((unique, 0x31500, 1)) goto (ram, 0x7fdeec, 1) |  | (ram, 0x7fdeec, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x7fde20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001df, 1), (const, 0x0, 1) | inferred |
| 201 | 0x7fde20 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fde6c, 1) |  | (ram, 0x7fde6c, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x7fde20 | (unique, 0x100001df, 1) = int_and((ram, 0xcdc590, 1), (const, 0x1, 1)) | (unique, 0x100001df, 1) | (ram, 0xcdc590, 1), (const, 0x1, 1) | inferred |
| 203 | 0x7fde64 | (ram, 0x323a80, 8)((const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x10001263, 12), (const, 0x41a00000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, ... | inferred |
| 204 | 0x7fde64 | (VARIABLE, 0x10, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x10, 12) | (const, 0x0, 4) | inferred |
| 205 | 0x7fde64 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 206 | 0x7fde64 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x233, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x233, 4) | inferred |
| 207 | 0x7fde64 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x233, 4) | inferred |
| 208 | 0x7fde64 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x233, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x233, 4) | inferred |
| 209 | 0x7fde64 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x233, 4) | inferred |
| 210 | 0x7fde64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 211 | 0x7fde64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x233, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x233, 4) | inferred |
| 212 | 0x7fde64 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x233, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x233, 4) | inferred |
| 213 | 0x7fde64 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 214 | 0x7fde64 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x7fde64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001097, 8) | exact |
| 216 | 0x7fde64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000109f, 8) | exact |
| 217 | 0x7fde64 | (unique, 0x10001263, 12) = cast((VARIABLE, 0x10, 12)) | (unique, 0x10001263, 12) | (VARIABLE, 0x10, 12) | inferred |
| 218 | 0x7fde68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 219 | 0x7fde6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 220 | 0x7fde6c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 221 | 0x7fde6c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 222 | 0x7fde6c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 223 | 0x7fde6c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 224 | 0x7fde6c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 225 | 0x7fde6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 226 | 0x7fde6c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 227 | 0x7fde6c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 228 | 0x7fde70 | if ((register, 0x108, 1)) goto (ram, 0x7fe0fc, 1) |  | (ram, 0x7fe0fc, 1), (register, 0x108, 1) | inferred |
| 229 | 0x7fde74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 230 | 0x7fde74 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x244, 4) | inferred |
| 231 | 0x7fde74 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x244, 4) | inferred |
| 232 | 0x7fde74 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x244, 4) | inferred |
| 233 | 0x7fde74 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x244, 4) | inferred |
| 234 | 0x7fde74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 235 | 0x7fde74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x244, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x244, 4) | inferred |
| 236 | 0x7fde74 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x244, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x244, 4) | inferred |
| 237 | 0x7fde7c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 238 | 0x7fde80 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 239 | 0x7fde84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 240 | 0x7fde8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 241 | 0x7fde90 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x7fde98 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 243 | 0x7fde98 | if ((unique, 0x2800, 1)) goto (ram, 0x7fe0fc, 1) |  | (ram, 0x7fe0fc, 1), (unique, 0x2800, 1) | inferred |
| 244 | 0x7fdea0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x7fdea0 | (unique, 0x100003cd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100003cd, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 246 | 0x7fdea0 | (unique, 0x1000097d, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000097d, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 247 | 0x7fdea0 | (unique, 0x10000985, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x48, 8)) | (unique, 0x10000985, 8) | (unique, 0x100003cd, 8), (const, 0x48, 8) | inferred |
| 248 | 0x7fdea0 | (unique, 0x10001277, 8) = (unique, 0x1000126f, 8) + (unique, 0x1000097d, 8) | (unique, 0x10001277, 8) | (unique, 0x1000126f, 8), (unique, 0x1000097d, 8) | exact |
| 249 | 0x7fdea0 | (unique, 0x1000126f, 8) = cast((unique, 0x10000985, 8)) | (unique, 0x1000126f, 8) | (unique, 0x10000985, 8) | inferred |
| 250 | 0x7fdea0 | (unique, 0xc200, 8) = cast((unique, 0x10001277, 8)) | (unique, 0xc200, 8) | (unique, 0x10001277, 8) | inferred |
| 251 | 0x7fdea4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7fdea4 | if ((unique, 0x31600, 1)) goto (ram, 0x7fe0fc, 1) |  | (ram, 0x7fe0fc, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x7fdea8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x7fdea8 | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7fdea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000675, 8), (const, 0x18, 8) | inferred |
| 256 | 0x7fdeac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x7fdeac | (unique, 0x1000035d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000035d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 258 | 0x7fdeac | (unique, 0x1000099d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x48, 8)) | (unique, 0x1000099d, 8) | (unique, 0x1000035d, 8), (const, 0x48, 8) | inferred |
| 259 | 0x7fdeac | (unique, 0x10000da7, 8) = ptradd((unique, 0x1000099d, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x10000da7, 8) | (unique, 0x1000099d, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 260 | 0x7fdeac | (unique, 0x10001287, 8) = (unique, 0x1000127f, 8) + (register, 0x40a8, 8) | (unique, 0x10001287, 8) | (unique, 0x1000127f, 8), (register, 0x40a8, 8) | exact |
| 261 | 0x7fdeac | (unique, 0x1000127f, 8) = cast((unique, 0x10000da7, 8)) | (unique, 0x1000127f, 8) | (unique, 0x10000da7, 8) | inferred |
| 262 | 0x7fdeac | (unique, 0xc200, 8) = cast((unique, 0x10001287, 8)) | (unique, 0xc200, 8) | (unique, 0x10001287, 8) | inferred |
| 263 | 0x7fdeb0 | (unique, 0x1000068d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7fdeb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000068d, 8), (const, 0x8, 8) | inferred |
| 265 | 0x7fdeb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 266 | 0x7fdebc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7fdec0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 268 | 0x7fdec0 | (unique, 0x3b500, 8) = phi((unique, 0x100010bb, 8), (unique, 0x100010c3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010bb, 8), (unique, 0x100010c3, 8) | inferred |
| 269 | 0x7fdec0 | (unique, 0x100010bb, 8) = copy((unique, 0x1000128f, 8)) | (unique, 0x100010bb, 8) | (unique, 0x1000128f, 8) | inferred |
| 270 | 0x7fdec0 | (unique, 0x100010c3, 8) = copy((unique, 0x10001297, 8)) | (unique, 0x100010c3, 8) | (unique, 0x10001297, 8) | inferred |
| 271 | 0x7fdec0 | (unique, 0x1000128f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000128f, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x7fdec0 | (unique, 0x10001297, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001297, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x7fdec8 | (unique, 0x100001f9, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001f9, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 274 | 0x7fdedc | (ram, 0x7fcfac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique, 0x1000129f, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x7fcfac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 275 | 0x7fdedc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2bb, 4) | inferred |
| 276 | 0x7fdedc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4) | inferred |
| 277 | 0x7fdedc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4) | inferred |
| 278 | 0x7fdedc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4) | inferred |
| 279 | 0x7fdedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bb, 4) | inferred |
| 280 | 0x7fdedc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2bb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2bb, 4) | inferred |
| 281 | 0x7fdedc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2bb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2bb, 4) | inferred |
| 282 | 0x7fdedc | (unique, 0x1000129f, 12) = cast((unique, 0x100001f9, 12)) | (unique, 0x1000129f, 12) | (unique, 0x100001f9, 12) | inferred |
| 283 | 0x7fdeec | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x70, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x70, 4) | inferred |
| 284 | 0x7fdef0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 285 | 0x7fdef0 | if ((unique, 0x31500, 1)) goto (ram, 0x7fe044, 1) |  | (ram, 0x7fe044, 1), (unique, 0x31500, 1) | inferred |
| 286 | 0x7fdef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x7fdef8 | (unique, 0x1000039d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000039d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 288 | 0x7fdef8 | (unique, 0x100009ad, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100009ad, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 289 | 0x7fdef8 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x48, 8)) | (unique, 0x100009b5, 8) | (unique, 0x1000039d, 8), (const, 0x48, 8) | inferred |
| 290 | 0x7fdef8 | (unique, 0x1000121f, 8) = (unique, 0x10001217, 8) + (unique, 0x100009ad, 8) | (unique, 0x1000121f, 8) | (unique, 0x10001217, 8), (unique, 0x100009ad, 8) | exact |
| 291 | 0x7fdef8 | (unique, 0x10001217, 8) = cast((unique, 0x100009b5, 8)) | (unique, 0x10001217, 8) | (unique, 0x100009b5, 8) | inferred |
| 292 | 0x7fdef8 | (unique, 0xc200, 8) = cast((unique, 0x1000121f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000121f, 8) | inferred |
| 293 | 0x7fdefc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7fdefc | if ((unique, 0x31600, 1)) goto (ram, 0x7fdfe0, 1) |  | (ram, 0x7fdfe0, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x7fdf00 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 296 | 0x7fdf00 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4e5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4e5, 4) | inferred |
| 297 | 0x7fdf00 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4e5, 4) | inferred |
| 298 | 0x7fdf00 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4e5, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4e5, 4) | inferred |
| 299 | 0x7fdf00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4e5, 4) | inferred |
| 300 | 0x7fdf00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e5, 4) | inferred |
| 301 | 0x7fdf00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e5, 4) | inferred |
| 302 | 0x7fdf00 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x4e5, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x4e5, 4) | inferred |
| 303 | 0x7fdf04 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 304 | 0x7fdf08 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 305 | 0x7fdf08 | if ((unique, 0x31300, 1)) goto (ram, 0x7fdfe0, 1) |  | (ram, 0x7fdfe0, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x7fdf0c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 307 | 0x7fdf0c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4eb, 4) | inferred |
| 308 | 0x7fdf0c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4eb, 4) | inferred |
| 309 | 0x7fdf0c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4eb, 4) | inferred |
| 310 | 0x7fdf0c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4eb, 4) | inferred |
| 311 | 0x7fdf0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4eb, 4) | inferred |
| 312 | 0x7fdf0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4eb, 4) | inferred |
| 313 | 0x7fdf0c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x4eb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x4eb, 4) | inferred |
| 314 | 0x7fdf20 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 315 | 0x7fdf2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 316 | 0x7fdf2c | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 317 | 0x7fdf30 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 318 | 0x7fdf30 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x50a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x50a, 4) | inferred |
| 319 | 0x7fdf30 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x50a, 4) | inferred |
| 320 | 0x7fdf30 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x50a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x50a, 4) | inferred |
| 321 | 0x7fdf30 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x50a, 4) | inferred |
| 322 | 0x7fdf30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50a, 4) | inferred |
| 323 | 0x7fdf30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50a, 4) | inferred |
| 324 | 0x7fdf30 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x50a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x50a, 4) | inferred |
| 325 | 0x7fdf3c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 326 | 0x7fdf44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 327 | 0x7fdf44 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 328 | 0x7fdf48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 329 | 0x7fdf50 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x7fdf54 | (ram, 0x32b8a0, 8)((unique, 0x10001227, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10001227, 8) | inferred |
| 331 | 0x7fdf54 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x52c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x52c, 4) | inferred |
| 332 | 0x7fdf54 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x52c, 4) | inferred |
| 333 | 0x7fdf54 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x52c, 4) | inferred |
| 334 | 0x7fdf54 | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x100010ef, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x100010ef, 4), (const, 0x52c, 4) | inferred |
| 335 | 0x7fdf54 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5000, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5000, 4), (const, 0x52c, 4) | inferred |
| 336 | 0x7fdf54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52c, 4) | inferred |
| 337 | 0x7fdf54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52c, 4) | inferred |
| 338 | 0x7fdf54 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x52c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x52c, 4) | inferred |
| 339 | 0x7fdf54 | (unique, 0x100010ef, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100010ef, 4) | (register, 0x51a0, 4) | inferred |
| 340 | 0x7fdf54 | (unique, 0x10001227, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001227, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 341 | 0x7fdf58 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 342 | 0x7fdf58 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x52e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x52e, 4) | inferred |
| 343 | 0x7fdf58 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x52e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x52e, 4) | inferred |
| 344 | 0x7fdf58 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x52e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x52e, 4) | inferred |
| 345 | 0x7fdf58 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x52e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x52e, 4) | inferred |
| 346 | 0x7fdf58 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x52e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x52e, 4) | inferred |
| 347 | 0x7fdf58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52e, 4) | inferred |
| 348 | 0x7fdf58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52e, 4) | inferred |
| 349 | 0x7fdf58 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x52e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x52e, 4) | inferred |
| 350 | 0x7fdf64 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 351 | 0x7fdf68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x7fdf68 | (unique, 0x100003ad, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100003ad, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 353 | 0x7fdf68 | (unique, 0x100009c5, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100009c5, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 354 | 0x7fdf68 | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x48, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100003ad, 8), (const, 0x48, 8) | inferred |
| 355 | 0x7fdf68 | (unique, 0x10001237, 8) = (unique, 0x1000122f, 8) + (unique, 0x100009c5, 8) | (unique, 0x10001237, 8) | (unique, 0x1000122f, 8), (unique, 0x100009c5, 8) | exact |
| 356 | 0x7fdf68 | (unique, 0x1000122f, 8) = cast((unique, 0x100009cd, 8)) | (unique, 0x1000122f, 8) | (unique, 0x100009cd, 8) | inferred |
| 357 | 0x7fdf68 | (unique, 0xc200, 8) = cast((unique, 0x10001237, 8)) | (unique, 0xc200, 8) | (unique, 0x10001237, 8) | inferred |
| 358 | 0x7fdf70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 359 | 0x7fdf70 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 360 | 0x7fdf74 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 361 | 0x7fdf7c | (unique, 0x1000123f, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000123f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 362 | 0x7fdf7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x7fdf7c | (unique, 0xc200, 8) = cast((unique, 0x1000123f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000123f, 8) | inferred |
| 364 | 0x7fdf80 | (unique, 0x10001247, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10001247, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 365 | 0x7fdf80 | (unique, 0x23700, 8) = cast((unique, 0x10001247, 8)) | (unique, 0x23700, 8) | (unique, 0x10001247, 8) | inferred |
| 366 | 0x7fdf8c | (unique, 0x1000124f, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000124f, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 367 | 0x7fdf8c | (unique, 0x23700, 8) = cast((unique, 0x1000124f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000124f, 8) | inferred |
| 368 | 0x7fdf90 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7fdf94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 370 | 0x7fdf94 | (unique, 0x3b500, 8) = phi((unique, 0x100010cb, 8), (unique, 0x100010d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010cb, 8), (unique, 0x100010d3, 8) | inferred |
| 371 | 0x7fdf94 | (unique, 0x100010cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010cb, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x7fdf94 | (unique, 0x100010d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010d3, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x7fdf98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 374 | 0x7fdfa8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 375 | 0x7fdfa8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 376 | 0x7fdfac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x7fdfac | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 378 | 0x7fdfbc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 379 | 0x7fdfbc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x7fdfc0 | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 381 | 0x7fdfc0 | (stack, 0xffffffffffffff2c, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5020, 4) | inferred |
| 382 | 0x7fdfc0 | (stack, 0xffffffffffffff28, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4) | inferred |
| 383 | 0x7fdfc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x7fdfc4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7fdfc8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x7fdfd0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 387 | 0x7fdfdc | (ram, 0x32d2c0, 8)((VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41200000, 4)) |  | (ram, 0x32d2c0, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0... | inferred |
| 388 | 0x7fdfdc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 389 | 0x7fdfdc | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x7fdfdc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x5bf, 4) | inferred |
| 391 | 0x7fdfdc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x5bf, 4) | inferred |
| 392 | 0x7fdfdc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x5bf, 4) | inferred |
| 393 | 0x7fdfdc | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100010eb, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100010eb, 4), (const, 0x5bf, 4) | inferred |
| 394 | 0x7fdfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5bf, 4) | inferred |
| 395 | 0x7fdfdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5bf, 4) | inferred |
| 396 | 0x7fdfdc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x5bf, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x5bf, 4) | inferred |
| 397 | 0x7fdfdc | (unique, 0x100010eb, 4) = copy((register, 0x5040, 4)) | (unique, 0x100010eb, 4) | (register, 0x5040, 4) | inferred |
| 398 | 0x7fdfe0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 399 | 0x7fdfe0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 400 | 0x7fdfe0 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 401 | 0x7fdfe0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 402 | 0x7fdfe0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 403 | 0x7fdfe0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 404 | 0x7fdfe0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 405 | 0x7fdfec | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001e0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e0, 1), (const, 0x0, 1) | inferred |
| 406 | 0x7fdfec | if ((unique, 0x30c00, 1)) goto (ram, 0x7fe0fc, 1) |  | (ram, 0x7fe0fc, 1), (unique, 0x30c00, 1) | inferred |
| 407 | 0x7fdfec | (unique, 0x100001e0, 1) = int_and((ram, 0xcdc590, 1), (const, 0x1, 1)) | (unique, 0x100001e0, 1) | (ram, 0xcdc590, 1), (const, 0x1, 1) | inferred |
| 408 | 0x7fe034 | (ram, 0x323a80, 8)((const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x10001257, 12), (const, 0x41700000, 4), (const, 0x3f800000, 4), (const, 0x3f333333, 4), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, ... | inferred |
| 409 | 0x7fe034 | (VARIABLE, 0x10, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x10, 12) | (const, 0x0, 4) | inferred |
| 410 | 0x7fe034 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 411 | 0x7fe034 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x602, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x602, 4) | inferred |
| 412 | 0x7fe034 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x602, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x602, 4) | inferred |
| 413 | 0x7fe034 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x602, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x602, 4) | inferred |
| 414 | 0x7fe034 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x602, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x602, 4) | inferred |
| 415 | 0x7fe034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x602, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x602, 4) | inferred |
| 416 | 0x7fe034 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x602, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x602, 4) | inferred |
| 417 | 0x7fe034 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x602, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x602, 4) | inferred |
| 418 | 0x7fe034 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 419 | 0x7fe034 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 420 | 0x7fe034 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100010a7, 8) | exact |
| 421 | 0x7fe034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100010af, 8) | exact |
| 422 | 0x7fe034 | (unique, 0x10001257, 12) = cast((VARIABLE, 0x10, 12)) | (unique, 0x10001257, 12) | (VARIABLE, 0x10, 12) | inferred |
| 423 | 0x7fe03c | (unique, 0x10000cdd, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x10000cdd, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 424 | 0x7fe03c | if ((unique, 0x10000cdd, 1)) goto (ram, 0x7fe104, 1) |  | (ram, 0x7fe104, 1), (unique, 0x10000cdd, 1) | inferred |
| 425 | 0x7fe03c | (unique, 0x10000cde, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (unique, 0x10000cde, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 426 | 0x7fe03c | (unique, 0x10000ce6, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x10000ce6, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 427 | 0x7fe03c | (unique, 0x10000cea, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (unique, 0x10000cea, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 428 | 0x7fe03c | (unique, 0x10000cf2, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x10000cf2, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 429 | 0x7fe03c | (unique, 0x10000cf6, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000cf6, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 430 | 0x7fe03c | (unique, 0x10000cfa, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000cfa, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 431 | 0x7fe03c | (unique, 0x10000cfe, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (unique, 0x10000cfe, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 432 | 0x7fe048 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x7fe048 | (unique, 0x1000036d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000036d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 434 | 0x7fe048 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x48, 8)) | (unique, 0x100009e5, 8) | (unique, 0x1000036d, 8), (const, 0x48, 8) | inferred |
| 435 | 0x7fe048 | (unique, 0x10000dc7, 8) = ptradd((unique, 0x100009e5, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x10000dc7, 8) | (unique, 0x100009e5, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 436 | 0x7fe048 | (unique, 0x100011a7, 8) = (unique, 0x1000119f, 8) + (register, 0x40a8, 8) | (unique, 0x100011a7, 8) | (unique, 0x1000119f, 8), (register, 0x40a8, 8) | exact |
| 437 | 0x7fe048 | (unique, 0x1000119f, 8) = cast((unique, 0x10000dc7, 8)) | (unique, 0x1000119f, 8) | (unique, 0x10000dc7, 8) | inferred |
| 438 | 0x7fe048 | (unique, 0xc200, 8) = cast((unique, 0x100011a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100011a7, 8) | inferred |
| 439 | 0x7fe05c | (ram, 0x31d4d0, 8)((register, 0x5160, 4), (register, 0x5180, 4), (register, 0x5100, 4), (const, 0x40c00000, 4), (register, 0x4000, 8)) |  | (ram, 0x31d4d0, 8), (register, 0x5160, 4), (register, 0x5180, 4), (... | inferred |
| 440 | 0x7fe05c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x626, 4) | inferred |
| 441 | 0x7fe05c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x626, 4) | inferred |
| 442 | 0x7fe05c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x626, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x626, 4) | inferred |
| 443 | 0x7fe05c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x626, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x626, 4) | inferred |
| 444 | 0x7fe05c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x626, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x626, 4) | inferred |
| 445 | 0x7fe05c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x626, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x626, 4) | inferred |
| 446 | 0x7fe05c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x626, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x626, 4) | inferred |
| 447 | 0x7fe060 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x7fe060 | (unique, 0x1000037d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000037d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 449 | 0x7fe060 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x48, 8)) | (unique, 0x100009fd, 8) | (unique, 0x1000037d, 8), (const, 0x48, 8) | inferred |
| 450 | 0x7fe060 | (unique, 0x10000ddf, 8) = ptradd((unique, 0x100009fd, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x10000ddf, 8) | (unique, 0x100009fd, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 451 | 0x7fe060 | (unique, 0x100011b7, 8) = (unique, 0x100011af, 8) + (register, 0x40a8, 8) | (unique, 0x100011b7, 8) | (unique, 0x100011af, 8), (register, 0x40a8, 8) | exact |
| 452 | 0x7fe060 | (unique, 0x100011af, 8) = cast((unique, 0x10000ddf, 8)) | (unique, 0x100011af, 8) | (unique, 0x10000ddf, 8) | inferred |
| 453 | 0x7fe060 | (unique, 0xc200, 8) = cast((unique, 0x100011b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100011b7, 8) | inferred |
| 454 | 0x7fe074 | (ram, 0x331a70, 8)((register, 0x5160, 4), (register, 0x5180, 4), (register, 0x5100, 4), (const, 0x40c00000, 4), (register, 0x4000, 8)) |  | (ram, 0x331a70, 8), (register, 0x5160, 4), (register, 0x5180, 4), (... | inferred |
| 455 | 0x7fe074 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x636, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x636, 4) | inferred |
| 456 | 0x7fe074 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x636, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x636, 4) | inferred |
| 457 | 0x7fe074 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x636, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x636, 4) | inferred |
| 458 | 0x7fe074 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x636, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x636, 4) | inferred |
| 459 | 0x7fe074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x636, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x636, 4) | inferred |
| 460 | 0x7fe074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x636, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x636, 4) | inferred |
| 461 | 0x7fe074 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x636, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x636, 4) | inferred |
| 462 | 0x7fe078 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x7fe078 | (unique, 0x1000038d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000038d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 464 | 0x7fe078 | (unique, 0x10000a15, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x48, 8)) | (unique, 0x10000a15, 8) | (unique, 0x1000038d, 8), (const, 0x48, 8) | inferred |
| 465 | 0x7fe078 | (unique, 0x10000df7, 8) = ptradd((unique, 0x10000a15, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x10000df7, 8) | (unique, 0x10000a15, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 466 | 0x7fe078 | (unique, 0x100011c7, 8) = (unique, 0x100011bf, 8) + (register, 0x40a8, 8) | (unique, 0x100011c7, 8) | (unique, 0x100011bf, 8), (register, 0x40a8, 8) | exact |
| 467 | 0x7fe078 | (unique, 0x100011bf, 8) = cast((unique, 0x10000df7, 8)) | (unique, 0x100011bf, 8) | (unique, 0x10000df7, 8) | inferred |
| 468 | 0x7fe078 | (unique, 0xc200, 8) = cast((unique, 0x100011c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100011c7, 8) | inferred |
| 469 | 0x7fe08c | (ram, 0x31d860, 8)((register, 0x5160, 4), (register, 0x5180, 4), (register, 0x5100, 4), (const, 0x3dcccccd, 4), (register, 0x4000, 8)) |  | (ram, 0x31d860, 8), (register, 0x5160, 4), (register, 0x5180, 4), (... | inferred |
| 470 | 0x7fe08c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x646, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x646, 4) | inferred |
| 471 | 0x7fe08c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x646, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x646, 4) | inferred |
| 472 | 0x7fe08c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x646, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x646, 4) | inferred |
| 473 | 0x7fe08c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x646, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x646, 4) | inferred |
| 474 | 0x7fe08c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x646, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x646, 4) | inferred |
| 475 | 0x7fe08c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x646, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x646, 4) | inferred |
| 476 | 0x7fe08c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x646, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x646, 4) | inferred |
| 477 | 0x7fe090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x7fe090 | (unique, 0x1000040d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000040d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 479 | 0x7fe090 | (unique, 0x10000a2d, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x48, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x1000040d, 8), (const, 0x48, 8) | inferred |
| 480 | 0x7fe090 | (unique, 0x10000e0f, 8) = ptradd((unique, 0x10000a2d, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000e0f, 8) | (unique, 0x10000a2d, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 481 | 0x7fe090 | (unique, 0x100011d7, 8) = (unique, 0x100011cf, 8) + (register, 0x40a8, 8) | (unique, 0x100011d7, 8) | (unique, 0x100011cf, 8), (register, 0x40a8, 8) | exact |
| 482 | 0x7fe090 | (unique, 0x100011cf, 8) = cast((unique, 0x10000e0f, 8)) | (unique, 0x100011cf, 8) | (unique, 0x10000e0f, 8) | inferred |
| 483 | 0x7fe090 | (unique, 0xbc00, 8) = cast((unique, 0x100011d7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011d7, 8) | inferred |
| 484 | 0x7fe094 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 485 | 0x7fe098 | if ((register, 0x108, 1)) goto (ram, 0x7fe0fc, 1) |  | (ram, 0x7fe0fc, 1), (register, 0x108, 1) | inferred |
| 486 | 0x7fe09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x7fe09c | (unique, 0x100002cd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100002cd, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 488 | 0x7fe09c | (unique, 0x10000a45, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x48, 8)) | (unique, 0x10000a45, 8) | (unique, 0x100002cd, 8), (const, 0x48, 8) | inferred |
| 489 | 0x7fe09c | (unique, 0x10000e27, 8) = ptradd((unique, 0x10000a45, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)) | (unique, 0x10000e27, 8) | (unique, 0x10000a45, 8), (const, 0xfffffffffffffffb, 8), (const, 0x... | inferred |
| 490 | 0x7fe09c | (unique, 0x100011e7, 8) = (unique, 0x100011df, 8) + (register, 0x40a8, 8) | (unique, 0x100011e7, 8) | (unique, 0x100011df, 8), (register, 0x40a8, 8) | exact |
| 491 | 0x7fe09c | (unique, 0x100011df, 8) = cast((unique, 0x10000e27, 8)) | (unique, 0x100011df, 8) | (unique, 0x10000e27, 8) | inferred |
| 492 | 0x7fe09c | (unique, 0xc000, 8) = cast((unique, 0x100011e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100011e7, 8) | inferred |
| 493 | 0x7fe0a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 494 | 0x7fe0a0 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 495 | 0x7fe0a0 | (unique, 0x10000a55, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x10000a55, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 496 | 0x7fe0a0 | (unique, 0x10000a5d, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x48, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x1000028d, 8), (const, 0x48, 8) | inferred |
| 497 | 0x7fe0a0 | (unique, 0x100011f7, 8) = (unique, 0x100011ef, 8) + (unique, 0x10000a55, 8) | (unique, 0x100011f7, 8) | (unique, 0x100011ef, 8), (unique, 0x10000a55, 8) | exact |
| 498 | 0x7fe0a0 | (unique, 0x100011ef, 8) = cast((unique, 0x10000a5d, 8)) | (unique, 0x100011ef, 8) | (unique, 0x10000a5d, 8) | inferred |
| 499 | 0x7fe0a0 | (unique, 0xcb00, 8) = cast((unique, 0x100011f7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100011f7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 45 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x7fdc88\n0x7fdd54"]
    BB1["Block 1\n0x7fdd58\n0x7fdd60"]
    BB2["Block 2\n0x7fdd64\n0x7fdd68"]
    BB3["Block 3\n0x7fddc4\n0x7fde00"]
    BB4["Block 4\n0x7fde04\n0x7fde10"]
    BB5["Block 5\n0x7fdeec\n0x7fdef0"]
    BB6["Block 6\n0x7fe044\n0x7fe098"]
    BB7["Block 7\n0x7fe09c\n0x7fe0f0"]
    BB8["Block 8\n0x7fe0f0\n0x7fe0f0"]
    BB9["Block 9\n0x7fe0f0\n0x7fe0f8"]
    BB10["Block 10\n0x7fdef4\n0x7fdefc"]
    BB11["Block 11\n0x7fdf00\n0x7fdf08"]
    BB12["Block 12\n0x7fdf0c\n0x7fdf94"]
    BB13["Block 13\n0x7fdf94\n0x7fdf94"]
    BB14["Block 14\n0x7fdf94\n0x7fdfdc"]
    BB15["Block 15\n0x7fdfe0\n0x7fdfec"]
    BB16["Block 16\n0x7fdff0\n0x7fe03c"]
    BB17["Block 17\n0x7fde14\n0x7fde20"]
    BB18["Block 18\n0x7fde24\n0x7fde68"]
    BB19["Block 19\n0x7fde6c\n0x7fde70"]
    BB20["Block 20\n0x7fde74\n0x7fde98"]
    BB21["Block 21\n0x7fde9c\n0x7fdea4"]
    BB22["Block 22\n0x7fe0fc\n0x7fe100"]
    BB23["Block 23\n0x7fdea8\n0x7fdec0"]
    BB24["Block 24\n0x7fdec0\n0x7fdec0"]
    BB25["Block 25\n0x7fdec0\n0x7fdee4"]
    BB26["Block 26\n0x7fe03c\n0x7fe03c"]
    BB27["Block 27\n0x7fe104\n0x7fe10c"]
    BB28["Block 28\n0x7fe110\n0x7fe110"]
    BB29["Block 29\n0x7fe114\n0x7fe148"]
    BB30["Block 30\n0x7fe14c\n0x7fe150"]
    BB31["Block 31\n0x7fe154\n0x7fe164"]
    BB32["Block 32\n0x7fe168\n0x7fe1d8"]
    BB33["Block 33\n0x7fe1dc\n0x7fe1dc"]
    BB34["Block 34\n0x7fe1e0\n0x7fe1e8"]
    BB35["Block 35\n0x7fe1ec\n0x7fe264"]
    BB36["Block 36\n0x7fe268\n0x7fe268"]
    BB37["Block 37\n0x7fe26c\n0x7fe278"]
    BB38["Block 38\n0x7fe27c\n0x7fe2f0"]
    BB39["Block 39\n0x7fe2f4\n0x7fe2f4"]
    BB40["Block 40\n0x7fdd6c\n0x7fdd74"]
    BB41["Block 41\n0x7fdd78\n0x7fdd88"]
    BB42["Block 42\n0x7fdd8c\n0x7fddc0"]
    BB43["Block 43\n0x7fe2f8\n0x7fe300"]
    BB44["Block 44\n0x7fe304\n0x7fe330"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB43
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB40
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fdc88 | 0x7fdd54 | 0 | 1 |
| 1 | 0x7fdd58 | 0x7fdd60 | 2 | 2 |
| 2 | 0x7fdd64 | 0x7fdd68 | 1 | 2 |
| 3 | 0x7fddc4 | 0x7fde00 | 1 | 2 |
| 4 | 0x7fde04 | 0x7fde10 | 1 | 2 |
| 5 | 0x7fdeec | 0x7fdef0 | 1 | 2 |
| 6 | 0x7fe044 | 0x7fe098 | 1 | 2 |
| 7 | 0x7fe09c | 0x7fe0f0 | 1 | 2 |
| 8 | 0x7fe0f0 | 0x7fe0f0 | 1 | 1 |
| 9 | 0x7fe0f0 | 0x7fe0f8 | 2 | 1 |
| 10 | 0x7fdef4 | 0x7fdefc | 1 | 2 |
| 11 | 0x7fdf00 | 0x7fdf08 | 1 | 2 |
| 12 | 0x7fdf0c | 0x7fdf94 | 1 | 2 |
| 13 | 0x7fdf94 | 0x7fdf94 | 1 | 1 |
| 14 | 0x7fdf94 | 0x7fdfdc | 2 | 1 |
| 15 | 0x7fdfe0 | 0x7fdfec | 3 | 2 |
| 16 | 0x7fdff0 | 0x7fe03c | 1 | 1 |
| 17 | 0x7fde14 | 0x7fde20 | 1 | 2 |
| 18 | 0x7fde24 | 0x7fde68 | 1 | 1 |
| 19 | 0x7fde6c | 0x7fde70 | 2 | 2 |
| 20 | 0x7fde74 | 0x7fde98 | 1 | 2 |
| 21 | 0x7fde9c | 0x7fdea4 | 1 | 2 |
| 22 | 0x7fe0fc | 0x7fe100 | 7 | 2 |
| 23 | 0x7fdea8 | 0x7fdec0 | 1 | 2 |
| 24 | 0x7fdec0 | 0x7fdec0 | 1 | 1 |
| 25 | 0x7fdec0 | 0x7fdee4 | 2 | 1 |
| 26 | 0x7fe03c | 0x7fe03c | 2 | 2 |
| 27 | 0x7fe104 | 0x7fe10c | 2 | 1 |
| 28 | 0x7fe110 | 0x7fe110 | 2 | 1 |
| 29 | 0x7fe114 | 0x7fe148 | 2 | 2 |
| 30 | 0x7fe14c | 0x7fe150 | 1 | 2 |
| 31 | 0x7fe154 | 0x7fe164 | 1 | 2 |
| 32 | 0x7fe168 | 0x7fe1d8 | 1 | 2 |
| 33 | 0x7fe1dc | 0x7fe1dc | 1 | 1 |
| 34 | 0x7fe1e0 | 0x7fe1e8 | 3 | 2 |
| 35 | 0x7fe1ec | 0x7fe264 | 1 | 2 |
| 36 | 0x7fe268 | 0x7fe268 | 1 | 1 |
| 37 | 0x7fe26c | 0x7fe278 | 3 | 2 |
| 38 | 0x7fe27c | 0x7fe2f0 | 1 | 2 |
| 39 | 0x7fe2f4 | 0x7fe2f4 | 1 | 1 |
| 40 | 0x7fdd6c | 0x7fdd74 | 1 | 2 |
| 41 | 0x7fdd78 | 0x7fdd88 | 1 | 2 |
| 42 | 0x7fdd8c | 0x7fddc0 | 1 | 1 |
| 43 | 0x7fe2f8 | 0x7fe300 | 9 | 2 |
| 44 | 0x7fe304 | 0x7fe330 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x7fdc88\n0x7fdd57"]
    BB1["Block 1\n0x7fdd58\n0x7fdd63"]
    BB2["Block 2\n0x7fdd64\n0x7fdd6b"]
    BB3["Block 3\n0x7fdd6c\n0x7fdd77"]
    BB4["Block 4\n0x7fdd78\n0x7fdd8b"]
    BB5["Block 5\n0x7fdd8c\n0x7fddc3"]
    BB6["Block 6\n0x7fddc4\n0x7fde03"]
    BB7["Block 7\n0x7fde04\n0x7fde13"]
    BB8["Block 8\n0x7fde14\n0x7fde23"]
    BB9["Block 9\n0x7fde24\n0x7fde6b"]
    BB10["Block 10\n0x7fde6c\n0x7fde73"]
    BB11["Block 11\n0x7fde74\n0x7fde9b"]
    BB12["Block 12\n0x7fde9c\n0x7fdea7"]
    BB13["Block 13\n0x7fdea8\n0x7fdee7"]
    BB14["Block 14\n0x7fdee8\n0x7fdeeb"]
    BB15["Block 15\n0x7fdeec\n0x7fdef3"]
    BB16["Block 16\n0x7fdef4\n0x7fdeff"]
    BB17["Block 17\n0x7fdf00\n0x7fdf0b"]
    BB18["Block 18\n0x7fdf0c\n0x7fdfdf"]
    BB19["Block 19\n0x7fdfe0\n0x7fdfef"]
    BB20["Block 20\n0x7fdff0\n0x7fe03f"]
    BB21["Block 21\n0x7fe040\n0x7fe043"]
    BB22["Block 22\n0x7fe044\n0x7fe09b"]
    BB23["Block 23\n0x7fe09c\n0x7fe0fb"]
    BB24["Block 24\n0x7fe0fc\n0x7fe103"]
    BB25["Block 25\n0x7fe104\n0x7fe10f"]
    BB26["Block 26\n0x7fe110\n0x7fe113"]
    BB27["Block 27\n0x7fe114\n0x7fe14b"]
    BB28["Block 28\n0x7fe14c\n0x7fe153"]
    BB29["Block 29\n0x7fe154\n0x7fe167"]
    BB30["Block 30\n0x7fe168\n0x7fe1db"]
    BB31["Block 31\n0x7fe1dc\n0x7fe1df"]
    BB32["Block 32\n0x7fe1e0\n0x7fe1eb"]
    BB33["Block 33\n0x7fe1ec\n0x7fe267"]
    BB34["Block 34\n0x7fe268\n0x7fe26b"]
    BB35["Block 35\n0x7fe26c\n0x7fe27b"]
    BB36["Block 36\n0x7fe27c\n0x7fe2f3"]
    BB37["Block 37\n0x7fe2f4\n0x7fe2f7"]
    BB38["Block 38\n0x7fe2f8\n0x7fe303"]
    BB39["Block 39\n0x7fe304\n0x7fe333"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB38
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB38
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB38
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB38
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB38
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB1
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fdc88 | 0x7fdd57 | 52 |
| 1 | 0x7fdd58 | 0x7fdd63 | 3 |
| 2 | 0x7fdd64 | 0x7fdd6b | 2 |
| 3 | 0x7fdd6c | 0x7fdd77 | 3 |
| 4 | 0x7fdd78 | 0x7fdd8b | 5 |
| 5 | 0x7fdd8c | 0x7fddc3 | 14 |
| 6 | 0x7fddc4 | 0x7fde03 | 16 |
| 7 | 0x7fde04 | 0x7fde13 | 4 |
| 8 | 0x7fde14 | 0x7fde23 | 4 |
| 9 | 0x7fde24 | 0x7fde6b | 18 |
| 10 | 0x7fde6c | 0x7fde73 | 2 |
| 11 | 0x7fde74 | 0x7fde9b | 10 |
| 12 | 0x7fde9c | 0x7fdea7 | 3 |
| 13 | 0x7fdea8 | 0x7fdee7 | 16 |
| 14 | 0x7fdee8 | 0x7fdeeb | 1 |
| 15 | 0x7fdeec | 0x7fdef3 | 2 |
| 16 | 0x7fdef4 | 0x7fdeff | 3 |
| 17 | 0x7fdf00 | 0x7fdf0b | 3 |
| 18 | 0x7fdf0c | 0x7fdfdf | 53 |
| 19 | 0x7fdfe0 | 0x7fdfef | 4 |
| 20 | 0x7fdff0 | 0x7fe03f | 20 |
| 21 | 0x7fe040 | 0x7fe043 | 1 |
| 22 | 0x7fe044 | 0x7fe09b | 22 |
| 23 | 0x7fe09c | 0x7fe0fb | 24 |
| 24 | 0x7fe0fc | 0x7fe103 | 2 |
| 25 | 0x7fe104 | 0x7fe10f | 3 |
| 26 | 0x7fe110 | 0x7fe113 | 1 |
| 27 | 0x7fe114 | 0x7fe14b | 14 |
| 28 | 0x7fe14c | 0x7fe153 | 2 |
| 29 | 0x7fe154 | 0x7fe167 | 5 |
| 30 | 0x7fe168 | 0x7fe1db | 29 |
| 31 | 0x7fe1dc | 0x7fe1df | 1 |
| 32 | 0x7fe1e0 | 0x7fe1eb | 3 |
| 33 | 0x7fe1ec | 0x7fe267 | 31 |
| 34 | 0x7fe268 | 0x7fe26b | 1 |
| 35 | 0x7fe26c | 0x7fe27b | 4 |
| 36 | 0x7fe27c | 0x7fe2f3 | 30 |
| 37 | 0x7fe2f4 | 0x7fe2f7 | 1 |
| 38 | 0x7fe2f8 | 0x7fe303 | 3 |
| 39 | 0x7fe304 | 0x7fe333 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 15 | 16 |
| 4 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 23 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 2 | 40 |
| 40 | 41 |
| 41 | 42 |
| 43 | 44 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d330, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x323a80, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x7fcfac, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d2c0, 8) |
| call_arg | callee: (ram, 0x323a80, 8) |
| call_arg | callee: (ram, 0x31d4d0, 8) |
| call_arg | callee: (ram, 0x331a70, 8) |
| call_arg | callee: (ram, 0x31d860, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    TriggerExplosion_callee["TriggerExplosion"]
    Update -->|"call"| TriggerExplosion_callee
    None_callee[""]
    Update -->|"call"| None_callee
    AddLight_callee["AddLight"]
    Update -->|"call"| AddLight_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AddExplosion_callee["AddExplosion"]
    Update -->|"call"| AddExplosion_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    TryToStartFireAtCoors_callee["TryToStartFireAtCoors"]
    Update -->|"call"| TryToStartFireAtCoors_callee
    AddLight_callee["AddLight"]
    Update -->|"call"| AddLight_callee
    SetPedsOnFire_callee["SetPedsOnFire"]
    Update -->|"call"| SetPedsOnFire_callee
    SetCarsOnFire_callee["SetCarsOnFire"]
    Update -->|"call"| SetCarsOnFire_callee
    SetWorldOnFire_callee["SetWorldOnFire"]
    Update -->|"call"| SetWorldOnFire_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    Update -->|"call"| ProcessVerticalLine_callee
    CreateFxSystem_callee["CreateFxSystem"]
    Update -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    Update -->|"call"| PlayAndKill_callee
    None_callee[""]
    Update -->|"call"| None_callee
    CreateFxSystem_callee["CreateFxSystem"]
    Update -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    Update -->|"call"| PlayAndKill_callee
    None_callee[""]
    Update -->|"call"| None_callee
    CreateFxSystem_callee["CreateFxSystem"]
    Update -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    Update -->|"call"| PlayAndKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CExplosion` | `0x31daf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7fdccc` | No | Yes | CRGBA |
| `TriggerExplosion` | `CWorld` | `0x32d330` | `0x7fddbc` | No | Yes | TriggerExplosion |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7fddf0` | No | No |  |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7fde64` | No | Yes | AddLight |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fde74` | No | Yes | rand |
| `AddExplosion` | `CExplosion` | `0x7fcfac` | `0x7fdedc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fdf00` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fdf0c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fdf30` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7fdf54` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fdf58` | No | Yes | rand |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x32d2c0` | `0x7fdfdc` | No | Yes | TryToStartFireAtCoors |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7fe034` | No | Yes | AddLight |
| `SetPedsOnFire` | `CWorld` | `0x31d4d0` | `0x7fe05c` | No | Yes | SetPedsOnFire |
| `SetCarsOnFire` | `CWorld` | `0x331a70` | `0x7fe074` | No | Yes | SetCarsOnFire |
| `SetWorldOnFire` | `CWorld` | `0x31d860` | `0x7fe08c` | No | Yes | SetWorldOnFire |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7fe0e4` | No | Yes | ProcessVerticalLine |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7fe1d4` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x7fe1dc` | No | Yes | PlayAndKill |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7fe208` | No | No |  |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7fe260` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x7fe268` | No | Yes | PlayAndKill |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7fe28c` | No | No |  |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7fe2ec` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x7fe2f4` | No | Yes | PlayAndKill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe28` | — | — | DATA | No | Yes |
| `0x31dafc` | CExplosion::Update | CExplosion | COMPUTED_CALL | Yes | Yes |
| `0x8879f8` | — | — | INDIRECTION | No | Yes |
| `0x90fb58` | — | — | DATA | No | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

