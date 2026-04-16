# Function: `ReportCollision`

> **Qualified Name:** `CAECollisionAudioEntity::ReportCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56df34` |
| **Signature** | `void ReportCollision(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 271 |
| **Body Range** | `0x56df34` .. `0x56e36f` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:78
DWARF DIE: 87e6f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCollision(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56df34
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportCollision(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetFrictionEffect @ 0x32df00 | SurfaceInfos_c
 * CALLEE: PlayOneShotCollisionSound @ 0x56e370 | CAECollisionAudioEntity
 * CALLEE: UpdateLoopingCollisionSound @ 0x56e764 | CAECollisionAudioEntity
 * CALLEE: PlayLoopingCollisionSound @ 0x56e9e4 | CAECollisionAudioEntity
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: tCollisionSound * | tCollisionSound
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CAESound * | CAESound
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECollisionAudioEntity.cpp:78
   DWARF DIE: 87e6f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCollision(CAECollisionAudioEntity * this, CEntity *
   pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector *
   pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping) */

void __thiscall
CAECollisionAudioEntity::ReportCollision
          (CAECollisionAudioEntity *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,
          UInt8 SurfaceB,CVector *vPosition,CVector *pvNormal,float fImpulseMagnitude,
          float fRelVelSqr,Bool8 bForceOneShot,Bool8 bForceLooping)

{
  bool bVar1;
  uint uVar2;
  CEntity *pCVar3;
  CEntity *pCVar4;
  Bool8 BVar5;
  int32 iVar6;
  CAESound *pCVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  CMatrix *pCVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  tCollisionSound *ptVar16;
  byte SurfaceA_00;
  float fVar17;
  ulong extraout_d0;
  ulong extraout_d0_00;
  ulong extraout_d0_01;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
                    /* Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CEntity * pOtherEntity@[???]
                       Unresolved local var: Bool8 bBottomedOut@[???]
                       Unresolved local var: int CollisionIndex@[???]
                       Unresolved local var: CVector[2] vEntityPositions@[???] */
  BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
  if (BVar5 == '\0') {
    return;
  }
  if (fRelVelSqr <= 0.0) {
    return;
  }
  if (this->m_nActiveCollisionSounds == 300) {
    return;
  }
  uVar14 = extraout_d0;
  iVar13 = 0;
LAB_0056e098:
  do {
    iVar10 = iVar13;
    SurfaceA_00 = SurfaceA;
    pCVar3 = pEntityA;
    if (iVar10 != 0) {
      pCVar3 = pEntityB;
    }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    pCVar4 = pEntityB;
    if (iVar10 != 0) {
      pCVar4 = pEntityA;
    }
    uVar2 = (byte)pCVar3->m_info & 7;
    bVar8 = SurfaceA_00;
    if (uVar2 == 2) {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((((pCVar4 != (CEntity *)0x0) && (pvNormal != (CVector *)0x0)) &&
          (((byte)pCVar4->m_info & 7) == 1)) &&
         ((pCVar11 = (pCVar3->super_CPlaceable).m_pMat, uVar18 = (pvNormal->super_RwV3d).y,
          uVar19 = (pvNormal->super_RwV3d).z, uVar20 = pCVar11->yz, uVar21 = pCVar11->zz,
          fVar17 = (float)uVar18 * (float)uVar20 + pCVar11->xz * (pvNormal->super_RwV3d).x +
                   (float)uVar19 * (float)uVar21, uVar14 = (ulong)(uint)fVar17, 0.6 < fVar17 &&
          (*(int *)&pCVar3[0x13].super_CPlaceable.m_pMat != 10)))) {
        if (iVar10 == 0) {
          iVar6 = SurfaceInfos_c::GetFrictionEffect(&g_surfaceInfos,(uint)SurfaceB);
          uVar14 = extraout_d0_00;
          SurfaceA = 0x43;
          iVar13 = 1;
          if (iVar6 != 1) goto LAB_0056e098;
        }
        else if (iVar10 == 1) {
          iVar6 = SurfaceInfos_c::GetFrictionEffect(&g_surfaceInfos,(uint)SurfaceA_00);
          fVar17 = (float)extraout_d0_01;
          uVar14 = extraout_d0_01;
          if (iVar6 != 1) {
            SurfaceB = 0x43;
            break;
          }
        }
      }
      if (*(int *)&pCVar3[0x13].super_CPlaceable.m_pMat == 10) {
        bVar8 = 0xbc;
        goto LAB_0056e190;
      }
      bVar8 = 0x3f;
      if (iVar10 != 0) {
        SurfaceB = 0x3f;
        bVar8 = SurfaceA_00;
      }
    }
    else {
      uVar12 = (uint)pCVar3->m_nModelIndex;
      switch(uVar12) {
      case 0x156:
      case 0x157:
      case 0x16c:
        bVar8 = 0xbf;
        break;
      case 0x158:
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
        bVar8 = 0x2d;
        break;
      default:
        if (uVar12 == MI_BASKETBALL) {
          bVar8 = 0xc1;
        }
        else if (uVar12 == MI_PUNCHBAG) {
          bVar8 = 0xc2;
        }
        else if (uVar12 == MI_GRASSHOUSE) {
          bVar8 = 0xaf;
        }
        else if (uVar12 == MI_IMY_GRAY_CRATE) {
          bVar8 = 0x2b;
        }
        else {
          if ((2 < uVar2 - 2) ||
             (-1 < *(char *)((long)&pCVar3[1].super_CPlaceable._vptr_CPlaceable + 4)))
          goto LAB_0056e1a8;
          bVar8 = 0xc0;
        }
        break;
      case 0x16b:
        bVar8 = 0xbe;
      }
LAB_0056e190:
      if (iVar10 != 0) {
        SurfaceB = bVar8;
        bVar8 = SurfaceA_00;
      }
    }
LAB_0056e1a8:
    SurfaceA_00 = bVar8;
    fVar17 = (float)uVar14;
    SurfaceA = SurfaceA_00;
    iVar13 = iVar10 + 1;
  } while (iVar10 + 1 != 2);
  if (bForceOneShot == '\0') {
    ptVar16 = this->m_CollisionSoundList;
                    /* Begin: inline Int8 GetCollisionSoundStatus(CAECollisionAudioEntity * this,
                       CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, int *
                       pCollisionIndex)
                       Unresolved local var: Int8 SoundStatus@[???]
                       Unresolved local var: int CollisionIndex@[???] */
    cVar9 = '\0';
    uVar14 = 0;
    do {
      if ((((ptVar16->pEntityA == pEntityA) && (ptVar16->pEntityB == pEntityB)) ||
          ((ptVar16->pEntityA == pEntityB && (ptVar16->pEntityB == pEntityA)))) &&
         (cVar9 = ptVar16->SoundStatus, cVar9 == '\x02')) {
        uVar15 = uVar14 & 0xffffffff;
        break;
      }
      uVar15 = uVar14 + 1;
      ptVar16 = ptVar16 + 1;
      bVar1 = (long)uVar14 < 299;
      uVar14 = uVar15;
    } while (bVar1);
    iVar13 = (int)uVar15;
    if (bForceLooping != '\0') {
      if (cVar9 != '\x02') {
        PlayLoopingCollisionSound
                  (this,pEntityA,pEntityB,SurfaceA_00,SurfaceB,fVar17,vPosition,bForceLooping);
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pCVar7 = this->m_CollisionSoundList[iVar13].pSound;
      this->m_CollisionSoundList[iVar13].LoopStopTimeMs = CTimer::m_snTimeInMilliseconds + 100;
      if (pCVar7 == (CAESound *)0x0) {
        return;
      }
      UpdateLoopingCollisionSound
                (this,pCVar7,this->m_CollisionSoundList[iVar13].pEntityA,
                 this->m_CollisionSoundList[iVar13].pEntityB,
                 this->m_CollisionSoundList[iVar13].SurfaceA,
                 this->m_CollisionSoundList[iVar13].SurfaceB,fVar17,vPosition,bForceLooping);
      return;
    }
    if (cVar9 == '\x02') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pCVar7 = this->m_CollisionSoundList[iVar13].pSound;
      this->m_CollisionSoundList[iVar13].LoopStopTimeMs = CTimer::m_snTimeInMilliseconds + 100;
      if (pCVar7 == (CAESound *)0x0) {
        return;
      }
      UpdateLoopingCollisionSound
                (this,pCVar7,this->m_CollisionSoundList[iVar13].pEntityA,
                 this->m_CollisionSoundList[iVar13].pEntityB,
                 this->m_CollisionSoundList[iVar13].SurfaceA,
                 this->m_CollisionSoundList[iVar13].SurfaceB,fVar17,vPosition,'\0');
      return;
    }
    if (cVar9 == '\x01') {
      PlayLoopingCollisionSound(this,pEntityA,pEntityB,SurfaceA_00,SurfaceB,fVar17,vPosition,'\0');
      return;
    }
  }
  PlayOneShotCollisionSound(this,pEntityA,pEntityB,SurfaceA_00,SurfaceB,fImpulseMagnitude,vPosition)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56df90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000012e, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1 | `0x56df90` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56df90` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x56df90` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56df90` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56df90` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x56df90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56df90` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56df98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x56df98` | **CBRANCH** | `` | `(ram, 0x56e1dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56dfa0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 11 | `0x56dfa0` | **CBRANCH** | `` | `(ram, 0x56e1dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56dfa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x56dfa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56dfa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer equality comparison (==) |
| 15 | `0x56dfac` | **CBRANCH** | `` | `(ram, 0x56e1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56dfd0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x56dfd4` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| 18 | `0x56dfd4` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| 19 | `0x56dfd8` | **BRANCH** | `` | `(ram, 0x56e090, 1)` | Unconditional jump to target address |
| 20 | `0x56dfd8` | **COPY** | `(unique, 0x10000573, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 21 | `0x56dfd8` | **COPY** | `(unique, 0x1000057c, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 22 | `0x56dfd8` | **COPY** | `(unique, 0x10000590, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 23 | `0x56dfe0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 24 | `0x56dfe4` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 25 | `0x56dff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 26 | `0x56dff4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986312, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x56dff8` | **CBRANCH** | `` | `(ram, 0x56e014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x56e000` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0xc1, 1)` | Direct copy/assignment of a value |
| 29 | `0x56e004` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 30 | `0x56e00c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xbe, 1)` | Direct copy/assignment of a value |
| 31 | `0x56e010` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 32 | `0x56e020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 33 | `0x56e020` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986316, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x56e024` | **CBRANCH** | `` | `(ram, 0x56e034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x56e02c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xc2, 1)` | Direct copy/assignment of a value |
| 36 | `0x56e030` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 37 | `0x56e040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 38 | `0x56e040` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862d0, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x56e044` | **CBRANCH** | `` | `(ram, 0x56e054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x56e04c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xaf, 1)` | Direct copy/assignment of a value |
| 41 | `0x56e050` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 42 | `0x56e060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 43 | `0x56e060` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986318, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x56e064` | **CBRANCH** | `` | `(ram, 0x56e074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x56e06c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| 46 | `0x56e070` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 47 | `0x56e078` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 48 | `0x56e078` | **CBRANCH** | `` | `(ram, 0x56e1a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x56e078` | **COPY** | `(unique, 0x1000057f, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 50 | `0x56e07c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x56e07c` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x56e07c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56e07c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56e07c` | **INT_ADD** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000059e, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x56e07c` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 56 | `0x56e07c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a6, 8)` | Type cast without changing bit representation |
| 57 | `0x56e080` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 58 | `0x56e080` | **CBRANCH** | `` | `(ram, 0x56e1a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x56e080` | **COPY** | `(unique, 0x10000580, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 60 | `0x56e088` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0xc0, 1)` | Direct copy/assignment of a value |
| 61 | `0x56e08c` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 62 | `0x56e098` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000563, 8), (unique, 0x10000573, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x56e098` | **MULTIEQUAL** | `(unique, 0x1000057e, 1)` | `(unique, 0x1000057b, 1), (unique, 0x1000057c, 1), (unique, 0x1000057d...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x56e098` | **MULTIEQUAL** | `(unique, 0x10000598, 4)` | `(unique, 0x1000058c, 4), (unique, 0x10000590, 4), (unique, 0x10000594...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x56e098` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x56e098` | **MULTIEQUAL** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x56e098` | **MULTIEQUAL** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x56e098` | **MULTIEQUAL** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x56e098` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x56e098` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x4020, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x56e098` | **COPY** | `(register, 0x4048, 1)` | `(unique, 0x1000057e, 1)` | Direct copy/assignment of a value |
| 72 | `0x56e098` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10000598, 4)` | Direct copy/assignment of a value |
| 73 | `0x56e09c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x56e0a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x56e0a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000543, 8), (unique, 0x1000053b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x56e0a0` | **COPY** | `(unique, 0x1000053b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 77 | `0x56e0a0` | **COPY** | `(unique, 0x10000543, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 78 | `0x56e0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x56e0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56e0a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x56e0a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000533, 8), (unique, 0x1000052b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x56e0a8` | **COPY** | `(unique, 0x1000052b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 83 | `0x56e0a8` | **COPY** | `(unique, 0x10000533, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 84 | `0x56e0b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 85 | `0x56e0b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000059d, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x56e0b0` | **CAST** | `(unique, 0x1000059d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 87 | `0x56e0b4` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer subtraction |
| 88 | `0x56e0b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 89 | `0x56e0b8` | **CBRANCH** | `` | `(ram, 0x56e130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x56e0b8` | **COPY** | `(unique, 0x1000059c, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 91 | `0x56e0bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x56e0bc` | **CBRANCH** | `` | `(ram, 0x56e17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x56e0c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x56e0c0` | **CBRANCH** | `` | `(ram, 0x56e17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x56e0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x56e0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x56e0c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005ae, 1), (const, 0x7, 1)` | Bitwise AND |
| 98 | `0x56e0c8` | **CAST** | `(unique, 0x100005ae, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 99 | `0x56e0cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 100 | `0x56e0d0` | **CBRANCH** | `` | `(ram, 0x56e17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x56e0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x56e0d4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x56e0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x56e0d8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x56e0d8` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x56e0d8` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x56e0d8` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x56e0d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 109 | `0x56e0d8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 110 | `0x56e0dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 111 | `0x56e0dc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x56e0dc` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x56e0e0` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x56e0e0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x56e0e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 116 | `0x56e0e0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 117 | `0x56e0e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x56e0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56e0e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100005af, 4), (unique, 0x100005b3, 4)` | Floating-point multiplication |
| 120 | `0x56e0e8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100005b7, 4), (unique, 0x100005bb, 4)` | Floating-point multiplication |
| 121 | `0x56e0e8` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 122 | `0x56e0e8` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 123 | `0x56e0e8` | **CAST** | `(unique, 0x100005b7, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 124 | `0x56e0e8` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 125 | `0x56e0ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x56e0ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x56e0f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 128 | `0x56e0f4` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x100005bf, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x56e0f4` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 130 | `0x56e0fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 131 | `0x56e0fc` | **CBRANCH** | `` | `(ram, 0x56e17c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x56e100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 133 | `0x56e100` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x56e100` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x56e100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x56e100` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 137 | `0x56e104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 138 | `0x56e108` | **CBRANCH** | `` | `(ram, 0x56e17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x56e10c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x56e10c` | **CBRANCH** | `` | `(ram, 0x56e160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x56e118` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df00, 8), (unique, 0x10000136, 8), (register, 0x4008, 4)` | Direct function call |
| 142 | `0x56e118` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x40a0, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x56e118` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x56e118` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x56e118` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x56e118` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x56e118` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x56e118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x56e118` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x56e11c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 151 | `0x56e120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 152 | `0x56e124` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 153 | `0x56e128` | **CBRANCH** | `` | `(ram, 0x56e098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x56e128` | **COPY** | `(unique, 0x10000563, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 155 | `0x56e128` | **COPY** | `(unique, 0x1000057b, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 156 | `0x56e128` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 157 | `0x56e130` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 158 | `0x56e130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x56e134` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x56e150` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 161 | `0x56e158` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xbf, 1)` | Direct copy/assignment of a value |
| 162 | `0x56e15c` | **BRANCH** | `` | `(ram, 0x56e190, 1)` | Unconditional jump to target address |
| 163 | `0x56e160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 164 | `0x56e164` | **CBRANCH** | `` | `(ram, 0x56e17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x56e170` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df00, 8), (unique, 0x1000013e, 8), (register, 0x4008, 4)` | Direct function call |
| 166 | `0x56e170` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4048, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x56e170` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x56e170` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x56e170` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x56e170` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x56e170` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x56e170` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x56e170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x56e170` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x56e174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 176 | `0x56e178` | **CBRANCH** | `` | `(ram, 0x56e318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x56e178` | **COPY** | `(unique, 0x1000055b, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 178 | `0x56e17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 179 | `0x56e17c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x56e17c` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x56e17c` | **MULTIEQUAL** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x56e17c` | **MULTIEQUAL** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x56e17c` | **MULTIEQUAL** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x56e17c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x56e17c` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x56e17c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x56e17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x56e17c` | **CAST** | `(unique, 0x100005cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 189 | `0x56e180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 190 | `0x56e184` | **CBRANCH** | `` | `(ram, 0x56e19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x56e18c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xbc, 1)` | Direct copy/assignment of a value |
| 192 | `0x56e190` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 193 | `0x56e190` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x56e190` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x56e190` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x59b00, 1), (register, 0x4040, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x56e190` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x56e190` | **MULTIEQUAL** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x56e190` | **MULTIEQUAL** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x56e190` | **MULTIEQUAL** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x56e190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x56e190` | **COPY** | `(unique, 0x10000583, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 202 | `0x56e190` | **COPY** | `(unique, 0x10000589, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 203 | `0x56e194` | **COPY** | `(unique, 0x10000584, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 204 | `0x56e194` | **COPY** | `(unique, 0x1000058a, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 205 | `0x56e19c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x56e1a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x56e1a0` | **COPY** | `(unique, 0x10000581, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 208 | `0x56e1a0` | **COPY** | `(unique, 0x10000587, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 209 | `0x56e1a4` | **COPY** | `(unique, 0x10000582, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 210 | `0x56e1a4` | **COPY** | `(unique, 0x10000588, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 211 | `0x56e1a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 212 | `0x56e1a8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x56e1a8` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x1000057f, 1), (unique, 0x10000580, 1), (unique, 0x10000581...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x56e1a8` | **MULTIEQUAL** | `(unique, 0x1000058b, 1)` | `(unique, 0x1000059c, 1), (unique, 0x1000059c, 1), (unique, 0x10000587...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x56e1a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x56e1a8` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x56e1a8` | **MULTIEQUAL** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x56e1a8` | **MULTIEQUAL** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x56e1a8` | **MULTIEQUAL** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x56e1a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x56e1a8` | **COPY** | `(register, 0x40c0, 1)` | `(unique, 0x1000058b, 1)` | Direct copy/assignment of a value |
| 222 | `0x56e1ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 223 | `0x56e1b0` | **CBRANCH** | `` | `(ram, 0x56e090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x56e1b0` | **COPY** | `(unique, 0x1000057d, 1)` | `(register, 0x40c0, 1)` | Direct copy/assignment of a value |
| 225 | `0x56e1b0` | **COPY** | `(unique, 0x10000594, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 226 | `0x56e1b4` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x56e1b4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x56e1b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x56e1b4` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x56e1b4` | **MULTIEQUAL** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (ram, 0x986312, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x56e1b4` | **MULTIEQUAL** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (ram, 0x986316, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x56e1b4` | **MULTIEQUAL** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (ram, 0x986318, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x56e1b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x56e1bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4038, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 235 | `0x56e1bc` | **CBRANCH** | `` | `(ram, 0x56e200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 236 | `0x56e1d8` | **CALL** | `` | `(ram, 0x56e370, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 237 | `0x56e1d8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x56e1d8` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x56e1d8` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x56e1d8` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x56e1d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x56e1dc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 243 | `0x56e1dc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 244 | `0x56e1dc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 245 | `0x56e1dc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 246 | `0x56e1dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 247 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 248 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 249 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 250 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 251 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 252 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 253 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 254 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 255 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 256 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 257 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 258 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 260 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 261 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 262 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 263 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 264 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 266 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 267 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 268 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 269 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 270 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 271 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 272 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 273 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 274 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 275 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 276 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 277 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 278 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 279 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 280 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 281 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 282 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 283 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 284 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 285 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 286 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 287 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 288 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 290 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 291 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 292 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 293 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 294 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 295 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 296 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 297 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 298 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 299 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 300 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x56e1fc` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 302 | `0x56e1fc` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 303 | `0x56e1fc` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 304 | `0x56e1fc` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |
| 305 | `0x56e1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 306 | `0x56e1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 307 | `0x56e208` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 308 | `0x56e20c` | **COPY** | `(unique, 0x1000011f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x56e20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x56e20c` | **COPY** | `(unique, 0x1000054b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 311 | `0x56e210` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 312 | `0x56e210` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000054b, 8), (unique, 0x10000553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x56e210` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x56e210` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000011f, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x56e210` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x56e218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 317 | `0x56e21c` | **CBRANCH** | `` | `(ram, 0x56e22c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x56e220` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x56e220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x56e224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 321 | `0x56e228` | **CBRANCH** | `` | `(ram, 0x56e240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x56e22c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 323 | `0x56e230` | **CBRANCH** | `` | `(ram, 0x56e24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x56e234` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x56e234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x56e238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 327 | `0x56e23c` | **CBRANCH** | `` | `(ram, 0x56e24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x56e240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x56e240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x56e244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 331 | `0x56e248` | **CBRANCH** | `` | `(ram, 0x56e2d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x56e24c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 333 | `0x56e24c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x56e254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x56e258` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005d3, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 336 | `0x56e258` | **CBRANCH** | `` | `(ram, 0x56e210, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x56e258` | **COPY** | `(unique, 0x10000553, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 338 | `0x56e258` | **CAST** | `(unique, 0x100005d3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 339 | `0x56e268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000124, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 340 | `0x56e26c` | **CBRANCH** | `` | `(ram, 0x56e2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x56e278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 342 | `0x56e278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 343 | `0x56e278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 344 | `0x56e278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x56e278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x56e278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x56e284` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x56e284` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x56e284` | **PTRADD** | `(unique, 0x10000436, 8)` | `(unique, 0x1000027e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x56e284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000436, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x56e288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 352 | `0x56e28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 353 | `0x56e28c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x56e28c` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x56e28c` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x56e28c` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x56e28c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x56e28c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x56e28c` | **PTRADD** | `(unique, 0x10000446, 8)` | `(unique, 0x10000296, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x56e28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000446, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x56e290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 362 | `0x56e290` | **CBRANCH** | `` | `(ram, 0x56e1dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x56e294` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8)` | Load value from memory address |
| 364 | `0x56e294` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x56e294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x56e294` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x56e298` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x56e298` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x56e298` | **PTRADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x100002c6, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x56e298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x56e29c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x56e29c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x56e29c` | **PTRADD** | `(unique, 0x1000046e, 8)` | `(unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x56e29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046e, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x56e2a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x56e2a0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x56e2a0` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x100002f6, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x56e2a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047e, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x56e2ac` | **CALL** | `` | `(ram, 0x56e764, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 380 | `0x56e2ac` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x56e2ac` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x56e2ac` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x56e2ac` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x56e2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x56e2cc` | **CALL** | `` | `(ram, 0x56e9e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 386 | `0x56e2cc` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x56e2cc` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x56e2cc` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x56e2cc` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x56e2cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x56e2d4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 392 | `0x56e2dc` | **INT_NOTEQUAL** | `(unique, 0x1000012d, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 393 | `0x56e2dc` | **CBRANCH** | `` | `(ram, 0x56e264, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| 394 | `0x56e2dc` | **MULTIEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x56e2dc` | **MULTIEQUAL** | `(unique, 0x10000125, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x56e2dc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000125, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x56e2e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000124, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 398 | `0x56e2e8` | **CBRANCH** | `` | `(ram, 0x56e320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x56e300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000124, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 400 | `0x56e304` | **CBRANCH** | `` | `(ram, 0x56e364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x56e310` | **CALL** | `` | `(ram, 0x56e9e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 402 | `0x56e310` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x56e310` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x56e310` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x56e310` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x56e310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x56e318` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 408 | `0x56e31c` | **BRANCH** | `` | `(ram, 0x56e1b4, 1)` | Unconditional jump to target address |
| 409 | `0x56e328` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 410 | `0x56e328` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 411 | `0x56e328` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 412 | `0x56e328` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 413 | `0x56e328` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 414 | `0x56e328` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 415 | `0x56e334` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x56e334` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x56e334` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000036e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x56e334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x56e338` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 420 | `0x56e33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 421 | `0x56e33c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x56e33c` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x56e33c` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x56e33c` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x56e33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x56e33c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x56e33c` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000386, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x56e33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x56e340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 430 | `0x56e340` | **CBRANCH** | `` | `(ram, 0x56e1dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 431 | `0x56e344` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 432 | `0x56e344` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x56e344` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x56e344` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x56e348` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x56e348` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x56e348` | **PTRADD** | `(unique, 0x100004b6, 8)` | `(unique, 0x100003b6, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x56e348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x56e34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x56e34c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x56e34c` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(unique, 0x100003ce, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x56e34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c6, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x56e350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x56e350` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x56e350` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x100003e6, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x56e350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d6, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x56e35c` | **CALL** | `` | `(ram, 0x56e764, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 448 | `0x56e35c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x56e35c` | **INDIRECT** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x56e35c` | **INDIRECT** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x56e35c` | **INDIRECT** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x56e35c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar21 | (register, 0x5044, 4) | ? | — | 3350 | 3390 | 40 |
| extraout_d0_00 | (register, 0x5000, 8) | ? | — | 2072 | 3358 | 1286 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 2070 | 3360 | 1290 |
| fVar17 | (register, 0x5000, 4) | ? | — | 230 | 3391 | 3161 |
| fVar17 | (register, 0x5000, 4) | ? | — | 582 | 2670 | 2088 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2668 | 2670 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2669 | 2670 | 1 |
| SurfaceA_00 | (register, 0x4048, 1) | ? | — | 1611 | 3382 | 1771 |
| SurfaceA_00 | (register, 0x40c0, 1) | ? | — | 360 | 2459 | 2099 |
| SurfaceA_00 | (register, 0x40c0, 1) | ? | — | 2459 | 3377 | 918 |
| uVar20 | (register, 0x5040, 4) | ? | — | 3349 | 3388 | 39 |
| uVar19 | (register, 0x5024, 4) | ? | — | 3345 | 3389 | 44 |
| uVar18 | (register, 0x5020, 4) | ? | — | 3344 | 3387 | 43 |
| extraout_d0_01 | (register, 0x5000, 8) | ? | — | 2071 | 3357 | 1286 |
| uVar12 | (register, 0x4048, 4) | ? | — | 774 | 1812 | 1038 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 195 | 3347 | 3152 |
| iVar10 | (register, 0x4040, 4) | ? | — | 141 | 3381 | 3240 |
| cVar9 | (unique, 0x4a100, 1) | ? | — | 484 | 3090 | 2606 |
| cVar9 | (unique, 0x1000011f, 1) | ? | — | 3087 | 3088 | 1 |
| cVar9 | (unique, 0x10000124, 1) | ? | — | 534 | 3090 | 2556 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3084 | 3090 | 6 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3084 | 3087 | 3 |
| ptVar16 | (unique, 0x23700, 8) | ? | — | 1890 | 3118 | 1228 |
| ptVar16 | (unique, 0x23700, 8) | ? | — | 1890 | 3123 | 1233 |
| ptVar16 | (register, 0x4050, 8) | ? | — | 1890 | 3123 | 1233 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 500 | 3356 | 2856 |
| uVar15 | (unique, 0x10000125, 8) | ? | — | 3091 | 3093 | 2 |
| uVar15 | (register, 0x4048, 8) | ? | — | 680 | 3091 | 2411 |
| uVar14 | (unique, 0x1000054b, 8) | ? | — | 1842 | 3355 | 1513 |
| uVar14 | (unique, 0x10000553, 8) | ? | — | 1842 | 3356 | 1514 |
| uVar14 | (unique, 0x1000055b, 8) | ? | — | 2078 | 3357 | 1279 |
| uVar14 | (unique, 0x10000563, 8) | ? | — | 2078 | 3358 | 1280 |
| uVar14 | (unique, 0x10000573, 8) | ? | — | 2080 | 3360 | 1280 |
| uVar14 | (register, 0x4048, 8) | ? | — | 500 | 3394 | 2894 |
| uVar14 | (register, 0x5000, 8) | ? | — | 2078 | 2084 | 6 |
| uVar14 | (register, 0x5000, 8) | ? | — | 2078 | 2084 | 6 |
| uVar14 | (register, 0x5000, 8) | ? | — | 2069 | 2078 | 9 |
| uVar14 | (register, 0x5000, 8) | ? | — | 2080 | 2668 | 588 |
| uVar14 | (register, 0x5000, 8) | ? | — | 2083 | 2084 | 1 |
| iVar13 | (unique, 0x1000058c, 4) | ? | — | 2542 | 3378 | 836 |
| iVar13 | (unique, 0x10000590, 4) | ? | — | 2542 | 3379 | 837 |
| iVar13 | (unique, 0x10000594, 4) | ? | — | 2542 | 3380 | 838 |
| iVar13 | (unique, 0x10000598, 4) | ? | — | 2542 | 3381 | 839 |
| iVar13 | (register, 0x4048, 4) | ? | — | 3093 | 3177 | 84 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 173 | 3103 | 2930 |
| pCVar4 | (unique, 0x1000052b, 8) | ? | — | 1291 | 3351 | 2060 |
| pCVar4 | (unique, 0x10000533, 8) | ? | — | 1291 | 3352 | 2061 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1295 | 3115 | 1820 |
| pCVar3 | (unique, 0x1000053b, 8) | ? | — | 1295 | 3353 | 2058 |
| pCVar3 | (unique, 0x10000543, 8) | ? | — | 1295 | 3354 | 2059 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 158 | 165 | 7 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 521 | 522 | 1 |
| bVar8 | (unique, 0x59b00, 1) | ? | — | 2467 | 2515 | 48 |
| bVar8 | (unique, 0x59b00, 1) | ? | — | 2467 | 2509 | 42 |
| bVar8 | (unique, 0x10000587, 1) | ? | — | 2526 | 3373 | 847 |
| bVar8 | (unique, 0x10000588, 1) | ? | — | 2526 | 3374 | 848 |
| bVar8 | (unique, 0x10000589, 1) | ? | — | 2526 | 3375 | 849 |
| bVar8 | (unique, 0x1000058a, 1) | ? | — | 2526 | 3376 | 850 |
| bVar8 | (unique, 0x1000058b, 1) | ? | — | 2526 | 3377 | 851 |
| bVar8 | (unique, 0x1000059c, 1) | ? | — | 2526 | 3382 | 856 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 3375 | 908 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2517 | 50 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2513 | 46 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2512 | 45 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2511 | 44 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2505 | 38 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2504 | 37 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2467 | 2503 | 36 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 557 | 582 | 25 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 652 | 678 | 26 |
| iVar6 | (register, 0x4000, 4) | ? | — | 719 | 725 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 269 | 276 | 7 |
| BVar5 | (register, 0x4000, 1) | ? | — | 68 | 71 | 3 |
| pEntityA | (register, 0x4008, 8) | ? | — | 360 | 3354 | 2994 |
| SurfaceA | (unique, 0x1000057b, 1) | ? | — | 2455 | 3361 | 906 |
| SurfaceA | (unique, 0x1000057c, 1) | ? | — | 2455 | 3362 | 907 |
| SurfaceA | (unique, 0x1000057d, 1) | ? | — | 2455 | 3363 | 908 |
| SurfaceA | (unique, 0x1000057e, 1) | ? | — | 2455 | 3364 | 909 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 3362 | 3362 | 0 |
| pEntityB | (register, 0x4010, 8) | ? | — | 360 | 3353 | 2993 |
| vPosition | (register, 0x4028, 8) | ? | — | 360 | 678 | 318 |
| SurfaceB | (unique, 0x1000057f, 1) | ? | — | 2472 | 3365 | 893 |
| SurfaceB | (unique, 0x10000580, 1) | ? | — | 2472 | 3366 | 894 |
| SurfaceB | (unique, 0x10000581, 1) | ? | — | 2472 | 3367 | 895 |
| SurfaceB | (unique, 0x10000582, 1) | ? | — | 2472 | 3368 | 896 |
| SurfaceB | (unique, 0x10000583, 1) | ? | — | 2472 | 3369 | 897 |
| SurfaceB | (unique, 0x10000584, 1) | ? | — | 2472 | 3370 | 898 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 3094 | 3094 | 0 |
| SurfaceB | (register, 0x40a0, 1) | ? | — | 1612 | 3369 | 1757 |
| SurfaceB | (register, 0x40a0, 1) | ? | — | 360 | 2473 | 2113 |
| SurfaceB | (register, 0x40a0, 1) | ? | — | 2472 | 3094 | 622 |
| SurfaceB | (register, 0x40a0, 1) | ? | — | 2473 | 2481 | 8 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 360 | 360 | 0 |
| pvNormal | (register, 0x4030, 8) | ? | — | 175 | 3341 | 3166 |
| this | (register, 0x4000, 8) | ? | — | 360 | 3194 | 2834 |
| bForceOneShot | (register, 0x4038, 1) | ? | — | 344 | 344 | 0 |
| fRelVelSqr | (register, 0x5020, 4) | ? | — | 87 | 87 | 0 |
| bForceLooping | (stack, 0x0, 1) | ? | — | 582 | 683 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityA | CEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 5 |
| pEntityB | CEntity * | 1 |
| vPosition | CVector * | 1 |
| SurfaceB | typedef UInt8 uchar | 11 |
| fImpulseMagnitude | float | 1 |
| pvNormal | CVector * | 1 |
| this | CAECollisionAudioEntity * | 1 |
| bForceOneShot | typedef Bool8 uchar | 1 |
| fRelVelSqr | float | 1 |
| bForceLooping | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5000, 4) | 0x56e1b4 | CALL@0x56e2cc, CALL@0x56e2ac, CALL@0x56e35c, CALL@0x56e310 |
| SurfaceA_00 | (register, 0x40c0, 1) | 0x56e1b4 | CALL@0x56e2cc, CALL@0x56e310, CALL@0x56e1d8 |
| cVar9 | (unique, 0x10000124, 1) | 0x56e2dc | INT_NOTEQUAL@0x56e268, INT_EQUAL@0x56e2e4, INT_EQUAL@0x56e300 |
| cVar9 | (register, 0x4040, 1) | 0x56e24c | MULTIEQUAL@0x56e210, MULTIEQUAL@0x56e2dc |
| cVar9 | (register, 0x4040, 1) | 0x56e210 | MULTIEQUAL@0x56e24c, MULTIEQUAL@0x56e24c |
| ptVar16 | (register, 0x4050, 8) | 0x56e210 | PTRSUB@0x56e210, PTRSUB@0x56e220, PTRSUB@0x56e234, PTRSUB@0x56e240, PTRADD@0x56e254 |
| uVar15 | (unique, 0x10000125, 8) | 0x56e2dc | SUBPIECE@0x56e2dc |
| uVar14 | (register, 0x4048, 8) | 0x56e210 | INT_AND@0x56e2d4, INT_ADD@0x56e24c, CAST@0x56e258 |
| uVar14 | (register, 0x5000, 8) | 0x56e17c | MULTIEQUAL@0x56e190, MULTIEQUAL@0x56e1a8, MULTIEQUAL@0x56e1a8 |
| uVar14 | (register, 0x5000, 8) | 0x56e098 | MULTIEQUAL@0x56e17c, MULTIEQUAL@0x56e17c, MULTIEQUAL@0x56e17c, MULTIEQUAL@0x56e190, MUL... |
| uVar14 | (register, 0x5000, 8) | 0x56e1a8 | MULTIEQUAL@0x56e098, SUBPIECE@0x56e1a8 |
| uVar14 | (register, 0x5000, 8) | 0x56e190 | MULTIEQUAL@0x56e1a8, MULTIEQUAL@0x56e1a8 |
| iVar13 | (unique, 0x10000598, 4) | 0x56e098 | COPY@0x56e098 |
| pCVar4 | (unique, 0x3b500, 8) | 0x56e0a8 | INT_NOTEQUAL@0x56e0bc, PTRSUB@0x56e0c4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x56e0a0 | PTRSUB@0x56e0a4, PTRSUB@0x56e130, PTRADD@0x56e07c, PTRSUB@0x56e0d4, PTRADD@0x56e100, PT... |
| bVar8 | (unique, 0x1000058b, 1) | 0x56e1a8 | COPY@0x56e1a8 |
| bVar8 | (register, 0x4040, 1) | 0x56e190 | COPY@0x56e190, COPY@0x56e194 |
| SurfaceA | (unique, 0x1000057e, 1) | 0x56e098 | COPY@0x56e098 |
| SurfaceB | (register, 0x40a0, 1) | 0x56e098 | MULTIEQUAL@0x56e098, COPY@0x56e078, COPY@0x56e080, INT_ZEXT@0x56e118, COPY@0x56e190, CO... |
| SurfaceB | (register, 0x40a0, 1) | 0x56e1b4 | CALL@0x56e2cc, CALL@0x56e310, CALL@0x56e1d8 |
| SurfaceB | (register, 0x40a0, 1) | 0x56e1a8 | MULTIEQUAL@0x56e098, MULTIEQUAL@0x56e1b4 |

### SSA Def-Use Graph

Nodes: 98 | Edges: 309

## Decompiler AST

Nodes: 973 | Edges: 972

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56df34 | — |
| block_1 | BlockNode | B1 | 0x56e1dc | — |
| block_2 | BlockNode | B2 | 0x56df9c | — |
| block_3 | BlockNode | B3 | 0x56e1dc | — |
| block_4 | BlockNode | B4 | 0x56dfa4 | — |
| block_5 | BlockNode | B5 | 0x56e1dc | — |
| block_6 | BlockNode | B6 | 0x56dfb0 | — |
| block_7 | BlockNode | B7 | 0x56e098 | — |
| block_8 | BlockNode | B8 | 0x56e0a0 | — |
| block_9 | BlockNode | B9 | 0x56e0a0 | — |
| block_10 | BlockNode | B10 | 0x56e0a8 | — |
| block_11 | BlockNode | B11 | 0x56e0a8 | — |
| block_12 | BlockNode | B12 | 0x56e130 | — |
| block_13 | BlockNode | B13 | 0x56e008 | — |
| block_14 | BlockNode | B14 | 0x56dfe8 | — |
| block_15 | BlockNode | B15 | 0x56dffc | — |
| block_16 | BlockNode | B16 | 0x56e014 | — |
| block_17 | BlockNode | B17 | 0x56e028 | — |
| block_18 | BlockNode | B18 | 0x56e034 | — |
| block_19 | BlockNode | B19 | 0x56e048 | — |
| block_20 | BlockNode | B20 | 0x56e054 | — |
| block_21 | BlockNode | B21 | 0x56e068 | — |
| block_22 | BlockNode | B22 | 0x56e074 | — |
| block_23 | BlockNode | B23 | 0x56e07c | — |
| block_24 | BlockNode | B24 | 0x56e084 | — |
| block_25 | BlockNode | B25 | 0x56dfdc | — |
| block_26 | BlockNode | B26 | 0x56e154 | — |
| block_27 | BlockNode | B27 | 0x56e0bc | — |
| block_28 | BlockNode | B28 | 0x56e0c0 | — |
| block_29 | BlockNode | B29 | 0x56e0c4 | — |
| block_30 | BlockNode | B30 | 0x56e0d4 | — |
| block_31 | BlockNode | B31 | 0x56e100 | — |
| block_32 | BlockNode | B32 | 0x56e10c | — |
| block_33 | BlockNode | B33 | 0x56e160 | — |
| block_34 | BlockNode | B34 | 0x56e168 | — |
| block_35 | BlockNode | B35 | 0x56e318 | — |
| block_36 | BlockNode | B36 | 0x56e110 | — |
| block_37 | BlockNode | B37 | 0x56e17c | — |
| block_38 | BlockNode | B38 | 0x56e188 | — |
| block_39 | BlockNode | B39 | 0x56e190 | — |
| block_40 | BlockNode | B40 | 0x56e190 | — |
| block_41 | BlockNode | B41 | 0x56e19c | — |
| block_42 | BlockNode | B42 | 0x56e1a0 | — |
| block_43 | BlockNode | B43 | 0x56e1a8 | — |
| block_44 | BlockNode | B44 | 0x56e1b4 | — |
| block_45 | BlockNode | B45 | 0x56e200 | — |
| block_46 | BlockNode | B46 | 0x56e210 | — |
| block_47 | BlockNode | B47 | 0x56e220 | — |
| block_48 | BlockNode | B48 | 0x56e22c | — |
| block_49 | BlockNode | B49 | 0x56e234 | — |
| block_50 | BlockNode | B50 | 0x56e240 | — |
| block_51 | BlockNode | B51 | 0x56e2d4 | — |
| block_52 | BlockNode | B52 | 0x56e24c | — |
| block_53 | BlockNode | B53 | 0x56e2dc | — |
| block_54 | BlockNode | B54 | 0x56e264 | — |
| block_55 | BlockNode | B55 | 0x56e1dc | — |
| block_56 | BlockNode | B56 | 0x56e270 | — |
| block_57 | BlockNode | B57 | 0x56e1dc | — |
| block_58 | BlockNode | B58 | 0x56e1dc | — |
| block_59 | BlockNode | B59 | 0x56e2e0 | — |
| block_60 | BlockNode | B60 | 0x56e320 | — |
| block_61 | BlockNode | B61 | 0x56e1dc | — |
| block_62 | BlockNode | B62 | 0x56e1dc | — |
| block_63 | BlockNode | B63 | 0x56e2ec | — |
| block_64 | BlockNode | B64 | 0x56e1dc | — |
| block_65 | BlockNode | B65 | 0x56e1d8 | — |
| stmt_0 | StmtNode | call | 0x56df90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000012e, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x56df90 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x44, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56df90 | 2 |
| expr_5 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x44, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56df90 | 3 |
| expr_7 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2), (const, 0x44, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56df90 | 4 |
| expr_9 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2), (const, 0x44, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56df90 | 5 |
| expr_11 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56df90 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56df90 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56df98 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x56df98 | 9 |
| expr_19 | ExprNode | None (ram, 0x56e1dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56dfa0 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x56dfa0 | 11 |
| expr_23 | ExprNode | None (ram, 0x56e1dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x56dfa4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56dfa4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56dfa8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x56dfac | 15 |
| expr_31 | ExprNode | None (ram, 0x56e1dc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56dfd0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56dfd4 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 1) (const, 0x3f, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x56dfd4 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 1) (const, 0x3f, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x56dfd8 | 19 |
| expr_39 | ExprNode | None (ram, 0x56e090, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56dfd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000573, 8) (register, 0x5000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56dfd8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000057c, 1) (register, 0x4018, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56dfd8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000590, 4) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56dfe0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x2d, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x56dfe4 | 24 |
| expr_49 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56dff4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56dff4 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (ram, 0x986312, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x56dff8 | 27 |
| expr_55 | ExprNode | None (ram, 0x56e014, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x56e000 | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 1) (const, 0xc1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x56e004 | 29 |
| expr_59 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x56e00c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 1) (const, 0xbe, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x56e010 | 31 |
| expr_63 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x56e020 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56e020 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 4) (ram, 0x986316, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x56e024 | 34 |
| expr_69 | ExprNode | None (ram, 0x56e034, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x56e02c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 1) (const, 0xc2, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x56e030 | 36 |
| expr_73 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x56e040 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56e040 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (ram, 0x9862d0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x56e044 | 39 |
| expr_79 | ExprNode | None (ram, 0x56e054, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x56e04c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 1) (const, 0xaf, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x56e050 | 41 |
| expr_83 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x56e060 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56e060 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (ram, 0x986318, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x56e064 | 44 |
| expr_89 | ExprNode | None (ram, 0x56e074, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x56e06c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 1) (const, 0x2b, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x56e070 | 46 |
| expr_93 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56e078 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 4), (unique, 0x7a800, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x56e078 | 48 |
| expr_97 | ExprNode | None (ram, 0x56e1a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x56e078 | 49 |
| expr_99 | ExprNode | (unique, 0x1000057f, 1) (register, 0x40a0, 1) | — | — |
| stmt_100 | StmtNode | load | 0x56e07c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56e07c | 51 |
| expr_103 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56e07c | 52 |
| expr_105 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56e07c | 53 |
| expr_107 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56e07c | 54 |
| expr_109 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000059e, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56e07c | 55 |
| expr_111 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x100003fe, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56e07c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a6, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56e080 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x56e080 | 58 |
| expr_117 | ExprNode | None (ram, 0x56e1a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x56e080 | 59 |
| expr_119 | ExprNode | (unique, 0x10000580, 1) (register, 0x40a0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x56e088 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 1) (const, 0xc0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x56e08c | 61 |
| expr_123 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x56e098 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (unique, 0x10000563, 8), (unique, 0x10000573, 8), (regi... | — | — |
| stmt_126 | StmtNode | assignment | 0x56e098 | 63 |
| expr_127 | ExprNode | (unique, 0x1000057e, 1) (unique, 0x1000057b, 1), (unique, 0x1000057c, 1), (un... | — | — |
| stmt_128 | StmtNode | assignment | 0x56e098 | 64 |
| expr_129 | ExprNode | (unique, 0x10000598, 4) (unique, 0x1000058c, 4), (unique, 0x10000590, 4), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x56e098 | 65 |
| expr_131 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x56e098 | 66 |
| expr_133 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x56e098 | 67 |
| expr_135 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x56e098 | 68 |
| expr_137 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x56e098 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56e098 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x4020, 1), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x56e098 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 1) (unique, 0x1000057e, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x56e098 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x10000598, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56e09c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x56e0a0 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x56e0a0 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000543, 8), (unique, 0x1000053b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56e0a0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4010, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56e0a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000543, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | load | 0x56e0a4 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56e0a4 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x5a, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x56e0a8 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x56e0a8 | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000533, 8), (unique, 0x1000052b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56e0a8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56e0a8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000533, 8) (register, 0x4010, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56e0b0 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56e0b0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x1000059d, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x56e0b0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000059d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x56e0b4 | 87 |
| expr_175 | ExprNode | (unique, 0x7a800, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56e0b4 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x56e0b8 | 89 |
| expr_179 | ExprNode | None (ram, 0x56e130, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x56e0b8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000059c, 1) (register, 0x4048, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x56e0bc | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x56e0bc | 92 |
| expr_185 | ExprNode | None (ram, 0x56e17c, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x56e0c0 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x56e0c0 | 94 |
| expr_189 | ExprNode | None (ram, 0x56e17c, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x56e0c4 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56e0c4 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x5a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56e0c8 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005ae, 1), (const, 0x7, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x56e0c8 | 98 |
| expr_197 | ExprNode | (unique, 0x100005ae, 1) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x56e0cc | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x56e0d0 | 100 |
| expr_201 | ExprNode | None (ram, 0x56e17c, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x56e0d4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x56e0d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x56e0d4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56e0d8 | 104 |
| expr_209 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56e0d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56e0d8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x56e0d8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x56e0d8 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_218 | StmtNode | load | 0x56e0d8 | 109 |
| expr_219 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000513, 8) | — | — |
| stmt_220 | StmtNode | load | 0x56e0dc | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x56e0dc | 111 |
| expr_223 | ExprNode | (unique, 0x10000196, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56e0dc | 112 |
| expr_225 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56e0e0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x56e0e0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000523, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | load | 0x56e0e0 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000051b, 8) | — | — |
| stmt_232 | StmtNode | load | 0x56e0e0 | 116 |
| expr_233 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000523, 8) | — | — |
| stmt_234 | StmtNode | load | 0x56e0e4 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56e0e4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56e0e8 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x100005af, 4), (unique, 0x100005b3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x56e0e8 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (unique, 0x100005b7, 4), (unique, 0x100005bb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x56e0e8 | 121 |
| expr_243 | ExprNode | (unique, 0x100005af, 4) (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x56e0e8 | 122 |
| expr_245 | ExprNode | (unique, 0x100005b3, 4) (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x56e0e8 | 123 |
| expr_247 | ExprNode | (unique, 0x100005b7, 4) (register, 0x5024, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x56e0e8 | 124 |
| expr_249 | ExprNode | (unique, 0x100005bb, 4) (register, 0x5044, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x56e0ec | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56e0ec | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56e0f4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56e0f4 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 8) (unique, 0x100005bf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56e0f4 | 129 |
| expr_259 | ExprNode | (unique, 0x100005bf, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56e0fc | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f19999a, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x56e0fc | 131 |
| expr_263 | ExprNode | None (ram, 0x56e17c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | load | 0x56e100 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x56e100 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56e100 | 134 |
| expr_269 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56e100 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b6, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56e100 | 136 |
| expr_273 | ExprNode | (unique, 0x100005c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56e104 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x56e108 | 138 |
| expr_277 | ExprNode | None (ram, 0x56e17c, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x56e10c | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x56e10c | 140 |
| expr_281 | ExprNode | None (ram, 0x56e160, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | call | 0x56e118 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x32df00, 8), (unique, 0x10000136, 8), (register,... | — | — |
| stmt_284 | StmtNode | assignment | 0x56e118 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 4) (register, 0x40a0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x56e118 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x10d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56e118 | 144 |
| expr_289 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x10d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56e118 | 145 |
| expr_291 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2), (const, 0x10d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x56e118 | 146 |
| expr_293 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2), (const, 0x10d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56e118 | 147 |
| expr_295 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2), (const, 0x10d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x56e118 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x56e118 | 149 |
| expr_299 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56e11c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56e120 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x56e124 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 1) (const, 0x43, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x56e128 | 153 |
| expr_307 | ExprNode | None (ram, 0x56e098, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x56e128 | 154 |
| expr_309 | ExprNode | (unique, 0x10000563, 8) (register, 0x5000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56e128 | 155 |
| expr_311 | ExprNode | (unique, 0x1000057b, 1) (register, 0x4048, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x56e128 | 156 |
| expr_313 | ExprNode | (unique, 0x1000058c, 4) (register, 0x4040, 4) | — | — |
| stmt_314 | StmtNode | load | 0x56e130 | 157 |
| expr_315 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x56e130 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x3b500, 8), (const, 0x32, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56e134 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x56e150 | 160 |
| expr_321 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56e158 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 1) (const, 0xbf, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x56e15c | 162 |
| expr_325 | ExprNode | None (ram, 0x56e190, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x56e160 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x56e164 | 164 |
| expr_329 | ExprNode | None (ram, 0x56e17c, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | call | 0x56e170 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x32df00, 8), (unique, 0x1000013e, 8), (register,... | — | — |
| stmt_332 | StmtNode | assignment | 0x56e170 | 166 |
| expr_333 | ExprNode | (register, 0x4008, 4) (register, 0x4048, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x56e170 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x2cf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x56e170 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x56e170 | 169 |
| expr_339 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x2cf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56e170 | 170 |
| expr_341 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2), (const, 0x2cf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x56e170 | 171 |
| expr_343 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2), (const, 0x2cf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x56e170 | 172 |
| expr_345 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2), (const, 0x2cf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x56e170 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2cf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x56e170 | 174 |
| expr_349 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x56e174 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x56e178 | 176 |
| expr_353 | ExprNode | None (ram, 0x56e318, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x56e178 | 177 |
| expr_355 | ExprNode | (unique, 0x1000055b, 8) (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | load | 0x56e17c | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005cb, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x56e17c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_360 | StmtNode | assignment | 0x56e17c | 180 |
| expr_361 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)... | — | — |
| stmt_362 | StmtNode | assignment | 0x56e17c | 181 |
| expr_363 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)... | — | — |
| stmt_364 | StmtNode | assignment | 0x56e17c | 182 |
| expr_365 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)... | — | — |
| stmt_366 | StmtNode | assignment | 0x56e17c | 183 |
| expr_367 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)... | — | — |
| stmt_368 | StmtNode | assignment | 0x56e17c | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x56e17c | 185 |
| expr_371 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x56e17c | 186 |
| expr_373 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x56e17c | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x56e17c | 188 |
| expr_377 | ExprNode | (unique, 0x100005cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x56e180 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x56e184 | 190 |
| expr_381 | ExprNode | None (ram, 0x56e19c, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x56e18c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 1) (const, 0xbc, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x56e190 | 192 |
| expr_385 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x56e190 | 193 |
| expr_387 | ExprNode | (register, 0x101, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x56e190 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_390 | StmtNode | assignment | 0x56e190 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x59b00, 1), (register,... | — | — |
| stmt_392 | StmtNode | assignment | 0x56e190 | 196 |
| expr_393 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)... | — | — |
| stmt_394 | StmtNode | assignment | 0x56e190 | 197 |
| expr_395 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)... | — | — |
| stmt_396 | StmtNode | assignment | 0x56e190 | 198 |
| expr_397 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)... | — | — |
| stmt_398 | StmtNode | assignment | 0x56e190 | 199 |
| expr_399 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)... | — | — |
| stmt_400 | StmtNode | assignment | 0x56e190 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_402 | StmtNode | assignment | 0x56e190 | 201 |
| expr_403 | ExprNode | (unique, 0x10000583, 1) (register, 0x40a0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x56e190 | 202 |
| expr_405 | ExprNode | (unique, 0x10000589, 1) (register, 0x4040, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x56e194 | 203 |
| expr_407 | ExprNode | (unique, 0x10000584, 1) (register, 0x4040, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x56e194 | 204 |
| expr_409 | ExprNode | (unique, 0x1000058a, 1) (register, 0x4048, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x56e19c | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x56e1a0 | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x56e1a0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000581, 1) (register, 0x40a0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x56e1a0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000587, 1) (unique, 0x59b00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x56e1a4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000582, 1) (register, 0x40d0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x56e1a4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000588, 1) (register, 0x4048, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x56e1a8 | 211 |
| expr_423 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x56e1a8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x56e1a8 | 213 |
| expr_427 | ExprNode | (register, 0x40a0, 1) (unique, 0x1000057f, 1), (unique, 0x10000580, 1), (uniq... | — | — |
| stmt_428 | StmtNode | assignment | 0x56e1a8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000058b, 1) (unique, 0x1000059c, 1), (unique, 0x1000059c, 1), (un... | — | — |
| stmt_430 | StmtNode | assignment | 0x56e1a8 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x56e1a8 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56df90 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000012e, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000012e, 8), (const, 0x27, 2), (con... | inferred |
| 1 | 0x56df90 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x44, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x44, 4) | inferred |
| 2 | 0x56df90 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x44, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x44, 4) | inferred |
| 3 | 0x56df90 | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x44, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x44, 4) | inferred |
| 4 | 0x56df90 | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x44, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x44, 4) | inferred |
| 5 | 0x56df90 | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x44, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x44, 4) | inferred |
| 6 | 0x56df90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 7 | 0x56df90 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 8 | 0x56df98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x56df98 | if ((unique, 0x31500, 1)) goto (ram, 0x56e1dc, 1) |  | (ram, 0x56e1dc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x56dfa0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 11 | 0x56dfa0 | if ((unique, 0x2b00, 1)) goto (ram, 0x56e1dc, 1) |  | (ram, 0x56e1dc, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x56dfa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x56dfa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 14 | 0x56dfa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12c, 4) | inferred |
| 15 | 0x56dfac | if ((register, 0x108, 1)) goto (ram, 0x56e1dc, 1) |  | (ram, 0x56e1dc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x56dfd0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x56dfd4 | (register, 0x40d0, 1) = copy((const, 0x3f, 1)) | (register, 0x40d0, 1) | (const, 0x3f, 1) | inferred |
| 18 | 0x56dfd4 | (unique, 0x59b00, 1) = copy((const, 0x3f, 1)) | (unique, 0x59b00, 1) | (const, 0x3f, 1) | inferred |
| 19 | 0x56dfd8 | branch((ram, 0x56e090, 1)) |  | (ram, 0x56e090, 1) | inferred |
| 20 | 0x56dfd8 | (unique, 0x10000573, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000573, 8) | (register, 0x5000, 8) | inferred |
| 21 | 0x56dfd8 | (unique, 0x1000057c, 1) = copy((register, 0x4018, 1)) | (unique, 0x1000057c, 1) | (register, 0x4018, 1) | inferred |
| 22 | 0x56dfd8 | (unique, 0x10000590, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000590, 4) | (register, 0x4040, 4) | inferred |
| 23 | 0x56dfe0 | (register, 0x4040, 1) = copy((const, 0x2d, 1)) | (register, 0x4040, 1) | (const, 0x2d, 1) | inferred |
| 24 | 0x56dfe4 | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 25 | 0x56dff4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 26 | 0x56dff4 | (register, 0x4050, 4) = int_zext((ram, 0x986312, 2)) | (register, 0x4050, 4) | (ram, 0x986312, 2) | inferred |
| 27 | 0x56dff8 | if ((register, 0x108, 1)) goto (ram, 0x56e014, 1) |  | (ram, 0x56e014, 1), (register, 0x108, 1) | inferred |
| 28 | 0x56e000 | (unique, 0x59b00, 1) = copy((const, 0xc1, 1)) | (unique, 0x59b00, 1) | (const, 0xc1, 1) | inferred |
| 29 | 0x56e004 | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 30 | 0x56e00c | (register, 0x4040, 1) = copy((const, 0xbe, 1)) | (register, 0x4040, 1) | (const, 0xbe, 1) | inferred |
| 31 | 0x56e010 | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 32 | 0x56e020 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 33 | 0x56e020 | (register, 0x4050, 4) = int_zext((ram, 0x986316, 2)) | (register, 0x4050, 4) | (ram, 0x986316, 2) | inferred |
| 34 | 0x56e024 | if ((register, 0x108, 1)) goto (ram, 0x56e034, 1) |  | (ram, 0x56e034, 1), (register, 0x108, 1) | inferred |
| 35 | 0x56e02c | (register, 0x4040, 1) = copy((const, 0xc2, 1)) | (register, 0x4040, 1) | (const, 0xc2, 1) | inferred |
| 36 | 0x56e030 | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 37 | 0x56e040 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 38 | 0x56e040 | (register, 0x4050, 4) = int_zext((ram, 0x9862d0, 2)) | (register, 0x4050, 4) | (ram, 0x9862d0, 2) | inferred |
| 39 | 0x56e044 | if ((register, 0x108, 1)) goto (ram, 0x56e054, 1) |  | (ram, 0x56e054, 1), (register, 0x108, 1) | inferred |
| 40 | 0x56e04c | (register, 0x4040, 1) = copy((const, 0xaf, 1)) | (register, 0x4040, 1) | (const, 0xaf, 1) | inferred |
| 41 | 0x56e050 | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 42 | 0x56e060 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 43 | 0x56e060 | (register, 0x4050, 4) = int_zext((ram, 0x986318, 2)) | (register, 0x4050, 4) | (ram, 0x986318, 2) | inferred |
| 44 | 0x56e064 | if ((register, 0x108, 1)) goto (ram, 0x56e074, 1) |  | (ram, 0x56e074, 1), (register, 0x108, 1) | inferred |
| 45 | 0x56e06c | (register, 0x4040, 1) = copy((const, 0x2b, 1)) | (register, 0x4040, 1) | (const, 0x2b, 1) | inferred |
| 46 | 0x56e070 | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 47 | 0x56e078 | (unique, 0x1d00, 1) = int_less((const, 0x2, 4), (unique, 0x7a800, 4)) | (unique, 0x1d00, 1) | (const, 0x2, 4), (unique, 0x7a800, 4) | inferred |
| 48 | 0x56e078 | if ((unique, 0x1d00, 1)) goto (ram, 0x56e1a8, 1) |  | (ram, 0x56e1a8, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x56e078 | (unique, 0x1000057f, 1) = copy((register, 0x40a0, 1)) | (unique, 0x1000057f, 1) | (register, 0x40a0, 1) | inferred |
| 50 | 0x56e07c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x56e07c | (unique, 0x1000014e, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000014e, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 52 | 0x56e07c | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x56e07c | (unique, 0x100003fe, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 54 | 0x56e07c | (unique, 0x100005a6, 8) = (unique, 0x1000059e, 8) + (const, 0x4, 8) | (unique, 0x100005a6, 8) | (unique, 0x1000059e, 8), (const, 0x4, 8) | exact |
| 55 | 0x56e07c | (unique, 0x1000059e, 8) = cast((unique, 0x100003fe, 8)) | (unique, 0x1000059e, 8) | (unique, 0x100003fe, 8) | inferred |
| 56 | 0x56e07c | (unique, 0xbc00, 8) = cast((unique, 0x100005a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a6, 8) | inferred |
| 57 | 0x56e080 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 58 | 0x56e080 | if ((unique, 0x30c00, 1)) goto (ram, 0x56e1a8, 1) |  | (ram, 0x56e1a8, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x56e080 | (unique, 0x10000580, 1) = copy((register, 0x40a0, 1)) | (unique, 0x10000580, 1) | (register, 0x40a0, 1) | inferred |
| 60 | 0x56e088 | (unique, 0x59b00, 1) = copy((const, 0xc0, 1)) | (unique, 0x59b00, 1) | (const, 0xc0, 1) | inferred |
| 61 | 0x56e08c | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 62 | 0x56e098 | (register, 0x5000, 8) = phi((unique, 0x10000563, 8), (unique, 0x10000573, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000563, 8), (unique, 0x10000573, 8), (register, 0x5000... | inferred |
| 63 | 0x56e098 | (unique, 0x1000057e, 1) = phi((unique, 0x1000057b, 1), (unique, 0x1000057c, 1), (unique, 0x1000057d, 1)) | (unique, 0x1000057e, 1) | (unique, 0x1000057b, 1), (unique, 0x1000057c, 1), (unique, 0x100005... | inferred |
| 64 | 0x56e098 | (unique, 0x10000598, 4) = phi((unique, 0x1000058c, 4), (unique, 0x10000590, 4), (unique, 0x10000594, 4)) | (unique, 0x10000598, 4) | (unique, 0x1000058c, 4), (unique, 0x10000590, 4), (unique, 0x100005... | inferred |
| 65 | 0x56e098 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 66 | 0x56e098 | (ram, 0x986312, 2) = phi((ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2) | inferred |
| 67 | 0x56e098 | (ram, 0x986316, 2) = phi((ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2) | inferred |
| 68 | 0x56e098 | (ram, 0x986318, 2) = phi((ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2) | inferred |
| 69 | 0x56e098 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 70 | 0x56e098 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x4020, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x4020, 1), (register, 0x40a0, 1) | inferred |
| 71 | 0x56e098 | (register, 0x4048, 1) = copy((unique, 0x1000057e, 1)) | (register, 0x4048, 1) | (unique, 0x1000057e, 1) | inferred |
| 72 | 0x56e098 | (register, 0x4040, 4) = copy((unique, 0x10000598, 4)) | (register, 0x4040, 4) | (unique, 0x10000598, 4) | inferred |
| 73 | 0x56e09c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 74 | 0x56e0a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x56e0a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000543, 8), (unique, 0x1000053b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000543, 8), (unique, 0x1000053b, 8) | inferred |
| 76 | 0x56e0a0 | (unique, 0x1000053b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000053b, 8) | (register, 0x4010, 8) | inferred |
| 77 | 0x56e0a0 | (unique, 0x10000543, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000543, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x56e0a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x56e0a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x5a, 8) | inferred |
| 80 | 0x56e0a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x56e0a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000533, 8), (unique, 0x1000052b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000533, 8), (unique, 0x1000052b, 8) | inferred |
| 82 | 0x56e0a8 | (unique, 0x1000052b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000052b, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x56e0a8 | (unique, 0x10000533, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000533, 8) | (register, 0x4010, 8) | inferred |
| 84 | 0x56e0b0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 85 | 0x56e0b0 | (register, 0x4040, 4) = int_zext((unique, 0x1000059d, 1)) | (register, 0x4040, 4) | (unique, 0x1000059d, 1) | inferred |
| 86 | 0x56e0b0 | (unique, 0x1000059d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000059d, 1) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x56e0b4 | (unique, 0x7a800, 4) = (unique, 0x24300, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | exact |
| 88 | 0x56e0b4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 89 | 0x56e0b8 | if ((register, 0x108, 1)) goto (ram, 0x56e130, 1) |  | (ram, 0x56e130, 1), (register, 0x108, 1) | inferred |
| 90 | 0x56e0b8 | (unique, 0x1000059c, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000059c, 1) | (register, 0x4048, 1) | inferred |
| 91 | 0x56e0bc | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x56e0bc | if ((unique, 0x31600, 1)) goto (ram, 0x56e17c, 1) |  | (ram, 0x56e17c, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x56e0c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 94 | 0x56e0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x56e17c, 1) |  | (ram, 0x56e17c, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x56e0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x56e0c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x5a, 8) | inferred |
| 97 | 0x56e0c8 | (unique, 0x24300, 1) = int_and((unique, 0x100005ae, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005ae, 1), (const, 0x7, 1) | inferred |
| 98 | 0x56e0c8 | (unique, 0x100005ae, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005ae, 1) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x56e0cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 100 | 0x56e0d0 | if ((register, 0x108, 1)) goto (ram, 0x56e17c, 1) |  | (ram, 0x56e17c, 1), (register, 0x108, 1) | inferred |
| 101 | 0x56e0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x56e0d4 | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x56e0d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x18, 8) | inferred |
| 104 | 0x56e0d8 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 105 | 0x56e0d8 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x4, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x4, 8) | inferred |
| 106 | 0x56e0d8 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 107 | 0x56e0d8 | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x8, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x8, 8) | inferred |
| 108 | 0x56e0d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 109 | 0x56e0d8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 110 | 0x56e0dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 111 | 0x56e0dc | (unique, 0x10000196, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 112 | 0x56e0dc | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 113 | 0x56e0e0 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000051b, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 114 | 0x56e0e0 | (unique, 0x10000523, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000523, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 115 | 0x56e0e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 116 | 0x56e0e0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 117 | 0x56e0e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x56e0e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 119 | 0x56e0e8 | (register, 0x5020, 4) = float_mult((unique, 0x100005af, 4), (unique, 0x100005b3, 4)) | (register, 0x5020, 4) | (unique, 0x100005af, 4), (unique, 0x100005b3, 4) | inferred |
| 120 | 0x56e0e8 | (register, 0x5024, 4) = float_mult((unique, 0x100005b7, 4), (unique, 0x100005bb, 4)) | (register, 0x5024, 4) | (unique, 0x100005b7, 4), (unique, 0x100005bb, 4) | inferred |
| 121 | 0x56e0e8 | (unique, 0x100005af, 4) = cast((register, 0x5020, 4)) | (unique, 0x100005af, 4) | (register, 0x5020, 4) | inferred |
| 122 | 0x56e0e8 | (unique, 0x100005b3, 4) = cast((register, 0x5040, 4)) | (unique, 0x100005b3, 4) | (register, 0x5040, 4) | inferred |
| 123 | 0x56e0e8 | (unique, 0x100005b7, 4) = cast((register, 0x5024, 4)) | (unique, 0x100005b7, 4) | (register, 0x5024, 4) | inferred |
| 124 | 0x56e0e8 | (unique, 0x100005bb, 4) = cast((register, 0x5044, 4)) | (unique, 0x100005bb, 4) | (register, 0x5044, 4) | inferred |
| 125 | 0x56e0ec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x56e0ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x56e0f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 128 | 0x56e0f4 | (register, 0x5000, 8) = int_zext((unique, 0x100005bf, 4)) | (register, 0x5000, 8) | (unique, 0x100005bf, 4) | inferred |
| 129 | 0x56e0f4 | (unique, 0x100005bf, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005bf, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x56e0fc | (unique, 0x2b00, 1) = float_less((const, 0x3f19999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f19999a, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x56e0fc | if ((unique, 0x2b00, 1)) goto (ram, 0x56e17c, 1) |  | (ram, 0x56e17c, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x56e100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 133 | 0x56e100 | (unique, 0x100001ae, 8) = ptradd((unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100001ae, 8) | (unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 134 | 0x56e100 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 135 | 0x56e100 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b6, 8), (const, 0x18, 8) | inferred |
| 136 | 0x56e100 | (unique, 0x100005c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c3, 8) | (unique, 0xc000, 8) | inferred |
| 137 | 0x56e104 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 138 | 0x56e108 | if ((register, 0x108, 1)) goto (ram, 0x56e17c, 1) |  | (ram, 0x56e17c, 1), (register, 0x108, 1) | inferred |
| 139 | 0x56e10c | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 140 | 0x56e10c | if ((unique, 0x31300, 1)) goto (ram, 0x56e160, 1) |  | (ram, 0x56e160, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x56e118 | (register, 0x4000, 4) = (ram, 0x32df00, 8)((unique, 0x10000136, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32df00, 8), (unique, 0x10000136, 8), (register, 0x4008, 4) | inferred |
| 142 | 0x56e118 | (register, 0x4008, 4) = int_zext((register, 0x40a0, 1)) | (register, 0x4008, 4) | (register, 0x40a0, 1) | inferred |
| 143 | 0x56e118 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x10d, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x10d, 4) | inferred |
| 144 | 0x56e118 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x10d, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x10d, 4) | inferred |
| 145 | 0x56e118 | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x10d, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x10d, 4) | inferred |
| 146 | 0x56e118 | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x10d, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x10d, 4) | inferred |
| 147 | 0x56e118 | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x10d, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x10d, 4) | inferred |
| 148 | 0x56e118 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 149 | 0x56e118 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 150 | 0x56e11c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 151 | 0x56e120 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 152 | 0x56e124 | (register, 0x4048, 1) = copy((const, 0x43, 1)) | (register, 0x4048, 1) | (const, 0x43, 1) | inferred |
| 153 | 0x56e128 | if ((register, 0x108, 1)) goto (ram, 0x56e098, 1) |  | (ram, 0x56e098, 1), (register, 0x108, 1) | inferred |
| 154 | 0x56e128 | (unique, 0x10000563, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000563, 8) | (register, 0x5000, 8) | inferred |
| 155 | 0x56e128 | (unique, 0x1000057b, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000057b, 1) | (register, 0x4048, 1) | inferred |
| 156 | 0x56e128 | (unique, 0x1000058c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000058c, 4) | (register, 0x4040, 4) | inferred |
| 157 | 0x56e130 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 158 | 0x56e130 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x32, 8) | inferred |
| 159 | 0x56e134 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 160 | 0x56e150 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 161 | 0x56e158 | (register, 0x4040, 1) = copy((const, 0xbf, 1)) | (register, 0x4040, 1) | (const, 0xbf, 1) | inferred |
| 162 | 0x56e15c | branch((ram, 0x56e190, 1)) |  | (ram, 0x56e190, 1) | inferred |
| 163 | 0x56e160 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 164 | 0x56e164 | if ((register, 0x108, 1)) goto (ram, 0x56e17c, 1) |  | (ram, 0x56e17c, 1), (register, 0x108, 1) | inferred |
| 165 | 0x56e170 | (register, 0x4000, 4) = (ram, 0x32df00, 8)((unique, 0x1000013e, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32df00, 8), (unique, 0x1000013e, 8), (register, 0x4008, 4) | inferred |
| 166 | 0x56e170 | (register, 0x4008, 4) = int_zext((register, 0x4048, 1)) | (register, 0x4008, 4) | (register, 0x4048, 1) | inferred |
| 167 | 0x56e170 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x2cf, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x2cf, 4) | inferred |
| 168 | 0x56e170 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 169 | 0x56e170 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x2cf, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x2cf, 4) | inferred |
| 170 | 0x56e170 | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x2cf, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x2cf, 4) | inferred |
| 171 | 0x56e170 | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x2cf, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x2cf, 4) | inferred |
| 172 | 0x56e170 | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x2cf, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x2cf, 4) | inferred |
| 173 | 0x56e170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cf, 4) | inferred |
| 174 | 0x56e170 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 175 | 0x56e174 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 176 | 0x56e178 | if ((register, 0x108, 1)) goto (ram, 0x56e318, 1) |  | (ram, 0x56e318, 1), (register, 0x108, 1) | inferred |
| 177 | 0x56e178 | (unique, 0x1000055b, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000055b, 8) | (register, 0x5000, 8) | inferred |
| 178 | 0x56e17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005cb, 8) | exact |
| 179 | 0x56e17c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (unique, 0x1000055b, 8), (unique, 0x10000563, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 180 | 0x56e17c | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 181 | 0x56e17c | (ram, 0x986312, 2) = phi((ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0... | inferred |
| 182 | 0x56e17c | (ram, 0x986316, 2) = phi((ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0... | inferred |
| 183 | 0x56e17c | (ram, 0x986318, 2) = phi((ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0... | inferred |
| 184 | 0x56e17c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 185 | 0x56e17c | (unique, 0x100001ce, 8) = ptradd((unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100001ce, 8) | (unique, 0x3b500, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 186 | 0x56e17c | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 187 | 0x56e17c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x18, 8) | inferred |
| 188 | 0x56e17c | (unique, 0x100005cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005cb, 8) | (unique, 0xc000, 8) | inferred |
| 189 | 0x56e180 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 190 | 0x56e184 | if ((register, 0x108, 1)) goto (ram, 0x56e19c, 1) |  | (ram, 0x56e19c, 1), (register, 0x108, 1) | inferred |
| 191 | 0x56e18c | (register, 0x4040, 1) = copy((const, 0xbc, 1)) | (register, 0x4040, 1) | (const, 0xbc, 1) | inferred |
| 192 | 0x56e190 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 193 | 0x56e190 | (register, 0x101, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 194 | 0x56e190 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 195 | 0x56e190 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x59b00, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x59b00, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x59b00, 1), (register, 0x4040, 1),... | inferred |
| 196 | 0x56e190 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 197 | 0x56e190 | (ram, 0x986312, 2) = phi((ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0... | inferred |
| 198 | 0x56e190 | (ram, 0x986316, 2) = phi((ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0... | inferred |
| 199 | 0x56e190 | (ram, 0x986318, 2) = phi((ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0... | inferred |
| 200 | 0x56e190 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 201 | 0x56e190 | (unique, 0x10000583, 1) = copy((register, 0x40a0, 1)) | (unique, 0x10000583, 1) | (register, 0x40a0, 1) | inferred |
| 202 | 0x56e190 | (unique, 0x10000589, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000589, 1) | (register, 0x4040, 1) | inferred |
| 203 | 0x56e194 | (unique, 0x10000584, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000584, 1) | (register, 0x4040, 1) | inferred |
| 204 | 0x56e194 | (unique, 0x1000058a, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000058a, 1) | (register, 0x4048, 1) | inferred |
| 205 | 0x56e19c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 206 | 0x56e1a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x56e1a0 | (unique, 0x10000581, 1) = copy((register, 0x40a0, 1)) | (unique, 0x10000581, 1) | (register, 0x40a0, 1) | inferred |
| 208 | 0x56e1a0 | (unique, 0x10000587, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x10000587, 1) | (unique, 0x59b00, 1) | inferred |
| 209 | 0x56e1a4 | (unique, 0x10000582, 1) = copy((register, 0x40d0, 1)) | (unique, 0x10000582, 1) | (register, 0x40d0, 1) | inferred |
| 210 | 0x56e1a4 | (unique, 0x10000588, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000588, 1) | (register, 0x4048, 1) | inferred |
| 211 | 0x56e1a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 212 | 0x56e1a8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 213 | 0x56e1a8 | (register, 0x40a0, 1) = phi((unique, 0x1000057f, 1), (unique, 0x10000580, 1), (unique, 0x10000581, 1), (unique, 0x10000582, 1), (unique, 0x10000583, 1), (unique, 0x10000584, 1)) | (register, 0x40a0, 1) | (unique, 0x1000057f, 1), (unique, 0x10000580, 1), (unique, 0x100005... | inferred |
| 214 | 0x56e1a8 | (unique, 0x1000058b, 1) = phi((unique, 0x1000059c, 1), (unique, 0x1000059c, 1), (unique, 0x10000587, 1), (unique, 0x10000588, 1), (unique, 0x10000589, 1), (unique, 0x1000058a, 1)) | (unique, 0x1000058b, 1) | (unique, 0x1000059c, 1), (unique, 0x1000059c, 1), (unique, 0x100005... | inferred |
| 215 | 0x56e1a8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 216 | 0x56e1a8 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 217 | 0x56e1a8 | (ram, 0x986312, 2) = phi((ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0x986312, 2), (ram, 0... | inferred |
| 218 | 0x56e1a8 | (ram, 0x986316, 2) = phi((ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0x986316, 2), (ram, 0... | inferred |
| 219 | 0x56e1a8 | (ram, 0x986318, 2) = phi((ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0x986318, 2), (ram, 0... | inferred |
| 220 | 0x56e1a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 221 | 0x56e1a8 | (register, 0x40c0, 1) = copy((unique, 0x1000058b, 1)) | (register, 0x40c0, 1) | (unique, 0x1000058b, 1) | inferred |
| 222 | 0x56e1ac | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 223 | 0x56e1b0 | if ((register, 0x108, 1)) goto (ram, 0x56e090, 1) |  | (ram, 0x56e090, 1), (register, 0x108, 1) | inferred |
| 224 | 0x56e1b0 | (unique, 0x1000057d, 1) = copy((register, 0x40c0, 1)) | (unique, 0x1000057d, 1) | (register, 0x40c0, 1) | inferred |
| 225 | 0x56e1b0 | (unique, 0x10000594, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000594, 4) | (unique, 0x22f00, 4) | inferred |
| 226 | 0x56e1b4 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x4048, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x4048, 1) | inferred |
| 227 | 0x56e1b4 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 228 | 0x56e1b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x56e1b4 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 230 | 0x56e1b4 | (ram, 0x986312, 2) = phi((ram, 0x986312, 2), (ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (ram, 0x986312, 2) | inferred |
| 231 | 0x56e1b4 | (ram, 0x986316, 2) = phi((ram, 0x986316, 2), (ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (ram, 0x986316, 2) | inferred |
| 232 | 0x56e1b4 | (ram, 0x986318, 2) = phi((ram, 0x986318, 2), (ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (ram, 0x986318, 2) | inferred |
| 233 | 0x56e1b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 234 | 0x56e1bc | (unique, 0x31500, 1) = int_equal((register, 0x4038, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4038, 1), (const, 0x0, 1) | inferred |
| 235 | 0x56e1bc | if ((unique, 0x31500, 1)) goto (ram, 0x56e200, 1) |  | (ram, 0x56e200, 1), (unique, 0x31500, 1) | inferred |
| 236 | 0x56e1d8 | (ram, 0x56e370, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40c0, 1), (register, 0x40a0, 1), (register, 0x5000, 4), (register, 0x4028, 8)) |  | (ram, 0x56e370, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 237 | 0x56e1d8 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x168, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x168, 4) | inferred |
| 238 | 0x56e1d8 | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x168, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x168, 4) | inferred |
| 239 | 0x56e1d8 | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x168, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x168, 4) | inferred |
| 240 | 0x56e1d8 | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x168, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x168, 4) | inferred |
| 241 | 0x56e1d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 242 | 0x56e1dc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 243 | 0x56e1dc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 244 | 0x56e1dc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 245 | 0x56e1dc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 246 | 0x56e1dc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 247 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 248 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 249 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 250 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 251 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 252 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 253 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 254 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 255 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 256 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 257 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 258 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 260 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 261 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 262 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 263 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 264 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 266 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 267 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 268 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 269 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 270 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 271 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 272 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 273 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 274 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 275 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 276 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 277 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 278 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 279 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 280 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 281 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 282 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 283 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 284 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 285 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 286 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 287 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 288 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 290 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 291 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 292 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 293 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 294 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 295 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 296 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 297 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 298 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 299 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 300 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x56e1fc | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 302 | 0x56e1fc | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 303 | 0x56e1fc | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 304 | 0x56e1fc | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |
| 305 | 0x56e1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 306 | 0x56e1fc | return  |  | (const, 0x0, 8) | inferred |
| 307 | 0x56e208 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 308 | 0x56e20c | (unique, 0x1000011f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000011f, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x56e20c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 310 | 0x56e20c | (unique, 0x1000054b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000054b, 8) | (register, 0x4048, 8) | inferred |
| 311 | 0x56e210 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 312 | 0x56e210 | (register, 0x4048, 8) = phi((unique, 0x1000054b, 8), (unique, 0x10000553, 8)) | (register, 0x4048, 8) | (unique, 0x1000054b, 8), (unique, 0x10000553, 8) | inferred |
| 313 | 0x56e210 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x56e210 | (register, 0x4040, 1) = phi((unique, 0x1000011f, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x1000011f, 1), (register, 0x4040, 1) | inferred |
| 315 | 0x56e210 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 316 | 0x56e218 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 317 | 0x56e21c | if ((register, 0x108, 1)) goto (ram, 0x56e22c, 1) |  | (ram, 0x56e22c, 1), (register, 0x108, 1) | inferred |
| 318 | 0x56e220 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x56e220 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 320 | 0x56e224 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 321 | 0x56e228 | if ((register, 0x108, 1)) goto (ram, 0x56e240, 1) |  | (ram, 0x56e240, 1), (register, 0x108, 1) | inferred |
| 322 | 0x56e22c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 323 | 0x56e230 | if ((register, 0x108, 1)) goto (ram, 0x56e24c, 1) |  | (ram, 0x56e24c, 1), (register, 0x108, 1) | inferred |
| 324 | 0x56e234 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x56e234 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 326 | 0x56e238 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 327 | 0x56e23c | if ((register, 0x108, 1)) goto (ram, 0x56e24c, 1) |  | (ram, 0x56e24c, 1), (register, 0x108, 1) | inferred |
| 328 | 0x56e240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x56e240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 330 | 0x56e244 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 331 | 0x56e248 | if ((register, 0x108, 1)) goto (ram, 0x56e2d4, 1) |  | (ram, 0x56e2d4, 1), (register, 0x108, 1) | inferred |
| 332 | 0x56e24c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 333 | 0x56e24c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 334 | 0x56e254 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 335 | 0x56e258 | (unique, 0x2400, 1) = int_sless((unique, 0x100005d3, 8), (const, 0x12b, 8)) | (unique, 0x2400, 1) | (unique, 0x100005d3, 8), (const, 0x12b, 8) | inferred |
| 336 | 0x56e258 | if ((unique, 0x2400, 1)) goto (ram, 0x56e210, 1) |  | (ram, 0x56e210, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x56e258 | (unique, 0x10000553, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000553, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x56e258 | (unique, 0x100005d3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005d3, 8) | (register, 0x4048, 8) | inferred |
| 339 | 0x56e268 | (register, 0x108, 1) = int_notequal((unique, 0x10000124, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x10000124, 1), (const, 0x2, 1) | inferred |
| 340 | 0x56e26c | if ((register, 0x108, 1)) goto (ram, 0x56e2b4, 1) |  | (ram, 0x56e2b4, 1), (register, 0x108, 1) | inferred |
| 341 | 0x56e278 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 342 | 0x56e278 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 343 | 0x56e278 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 344 | 0x56e278 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 345 | 0x56e278 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 346 | 0x56e278 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 347 | 0x56e284 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x56e284 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 349 | 0x56e284 | (unique, 0x10000436, 8) = ptradd((unique, 0x1000027e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000027e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 350 | 0x56e284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000436, 8), (const, 0x10, 8) | inferred |
| 351 | 0x56e288 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | exact |
| 352 | 0x56e28c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 353 | 0x56e28c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x236, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x236, 4) | inferred |
| 354 | 0x56e28c | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x236, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x236, 4) | inferred |
| 355 | 0x56e28c | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x236, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x236, 4) | inferred |
| 356 | 0x56e28c | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x236, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x236, 4) | inferred |
| 357 | 0x56e28c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 358 | 0x56e28c | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 359 | 0x56e28c | (unique, 0x10000446, 8) = ptradd((unique, 0x10000296, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000296, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 360 | 0x56e28c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000446, 8), (const, 0x18, 8) | inferred |
| 361 | 0x56e290 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 362 | 0x56e290 | if ((unique, 0x31600, 1)) goto (ram, 0x56e1dc, 1) |  | (ram, 0x56e1dc, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x56e294 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100004e9, 8) | exact |
| 364 | 0x56e294 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 365 | 0x56e294 | (unique, 0xc200, 8) = ptradd((unique, 0x100002ae, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 366 | 0x56e294 | (unique, 0x100004e9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 367 | 0x56e298 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x56e298 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 369 | 0x56e298 | (unique, 0x1000045e, 8) = ptradd((unique, 0x100002c6, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100002c6, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 370 | 0x56e298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 371 | 0x56e29c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x56e29c | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 373 | 0x56e29c | (unique, 0x1000046e, 8) = ptradd((unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 374 | 0x56e29c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046e, 8), (const, 0x1e, 8) | inferred |
| 375 | 0x56e2a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 376 | 0x56e2a0 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 377 | 0x56e2a0 | (unique, 0x1000047e, 8) = ptradd((unique, 0x100002f6, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100002f6, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 378 | 0x56e2a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047e, 8), (const, 0x1d, 8) | inferred |
| 379 | 0x56e2ac | (ram, 0x56e764, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x5000, 4), (register, 0x4028, 8), (stack, 0x0, 1)) |  | (ram, 0x56e764, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 380 | 0x56e2ac | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x246, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x246, 4) | inferred |
| 381 | 0x56e2ac | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x246, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x246, 4) | inferred |
| 382 | 0x56e2ac | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x246, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x246, 4) | inferred |
| 383 | 0x56e2ac | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x246, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x246, 4) | inferred |
| 384 | 0x56e2ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 385 | 0x56e2cc | (ram, 0x56e9e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40c0, 1), (register, 0x40a0, 1), (register, 0x5000, 4), (register, 0x4028, 8), (stack, 0x0, 1)) |  | (ram, 0x56e9e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 386 | 0x56e2cc | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x24f, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x24f, 4) | inferred |
| 387 | 0x56e2cc | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x24f, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x24f, 4) | inferred |
| 388 | 0x56e2cc | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x24f, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x24f, 4) | inferred |
| 389 | 0x56e2cc | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x24f, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x24f, 4) | inferred |
| 390 | 0x56e2cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 391 | 0x56e2d4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 392 | 0x56e2dc | (unique, 0x1000012d, 1) = int_notequal((stack, 0x0, 1), (const, 0x0, 1)) | (unique, 0x1000012d, 1) | (stack, 0x0, 1), (const, 0x0, 1) | inferred |
| 393 | 0x56e2dc | if ((unique, 0x1000012d, 1)) goto (ram, 0x56e264, 1) |  | (ram, 0x56e264, 1), (unique, 0x1000012d, 1) | inferred |
| 394 | 0x56e2dc | (unique, 0x10000124, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 395 | 0x56e2dc | (unique, 0x10000125, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x10000125, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 396 | 0x56e2dc | (register, 0x4048, 4) = subpiece((unique, 0x10000125, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000125, 8), (const, 0x0, 4) | inferred |
| 397 | 0x56e2e4 | (register, 0x108, 1) = int_equal((unique, 0x10000124, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x10000124, 1), (const, 0x2, 1) | inferred |
| 398 | 0x56e2e8 | if ((register, 0x108, 1)) goto (ram, 0x56e320, 1) |  | (ram, 0x56e320, 1), (register, 0x108, 1) | inferred |
| 399 | 0x56e300 | (register, 0x108, 1) = int_equal((unique, 0x10000124, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x10000124, 1), (const, 0x1, 1) | inferred |
| 400 | 0x56e304 | if ((register, 0x108, 1)) goto (ram, 0x56e364, 1) |  | (ram, 0x56e364, 1), (register, 0x108, 1) | inferred |
| 401 | 0x56e310 | (ram, 0x56e9e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40c0, 1), (register, 0x40a0, 1), (register, 0x5000, 4), (register, 0x4028, 8), (const, 0x0, 1)) |  | (ram, 0x56e9e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 402 | 0x56e310 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x275, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x275, 4) | inferred |
| 403 | 0x56e310 | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x275, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x275, 4) | inferred |
| 404 | 0x56e310 | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x275, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x275, 4) | inferred |
| 405 | 0x56e310 | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x275, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x275, 4) | inferred |
| 406 | 0x56e310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 407 | 0x56e318 | (register, 0x40a0, 1) = copy((const, 0x43, 1)) | (register, 0x40a0, 1) | (const, 0x43, 1) | inferred |
| 408 | 0x56e31c | branch((ram, 0x56e1b4, 1)) |  | (ram, 0x56e1b4, 1) | inferred |
| 409 | 0x56e328 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 410 | 0x56e328 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 411 | 0x56e328 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 412 | 0x56e328 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 413 | 0x56e328 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 414 | 0x56e328 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 415 | 0x56e334 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x56e334 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 417 | 0x56e334 | (unique, 0x1000048e, 8) = ptradd((unique, 0x1000036e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000036e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 418 | 0x56e334 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048e, 8), (const, 0x10, 8) | inferred |
| 419 | 0x56e338 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | exact |
| 420 | 0x56e33c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 421 | 0x56e33c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x295, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x295, 4) | inferred |
| 422 | 0x56e33c | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x295, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x295, 4) | inferred |
| 423 | 0x56e33c | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x295, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x295, 4) | inferred |
| 424 | 0x56e33c | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x295, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x295, 4) | inferred |
| 425 | 0x56e33c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 426 | 0x56e33c | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 427 | 0x56e33c | (unique, 0x1000049e, 8) = ptradd((unique, 0x10000386, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000386, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 428 | 0x56e33c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049e, 8), (const, 0x18, 8) | inferred |
| 429 | 0x56e340 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 430 | 0x56e340 | if ((unique, 0x31600, 1)) goto (ram, 0x56e1dc, 1) |  | (ram, 0x56e1dc, 1), (unique, 0x31600, 1) | inferred |
| 431 | 0x56e344 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 432 | 0x56e344 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 433 | 0x56e344 | (unique, 0xc200, 8) = ptradd((unique, 0x1000039e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 434 | 0x56e344 | (unique, 0x100004f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 435 | 0x56e348 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x56e348 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 437 | 0x56e348 | (unique, 0x100004b6, 8) = ptradd((unique, 0x100003b6, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100003b6, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 438 | 0x56e348 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 439 | 0x56e34c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x56e34c | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 441 | 0x56e34c | (unique, 0x100004c6, 8) = ptradd((unique, 0x100003ce, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100003ce, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 442 | 0x56e34c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c6, 8), (const, 0x1e, 8) | inferred |
| 443 | 0x56e350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x56e350 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 445 | 0x56e350 | (unique, 0x100004d6, 8) = ptradd((unique, 0x100003e6, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100003e6, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 446 | 0x56e350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d6, 8), (const, 0x1d, 8) | inferred |
| 447 | 0x56e35c | (ram, 0x56e764, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x5000, 4), (register, 0x4028, 8), (const, 0x0, 1)) |  | (ram, 0x56e764, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 448 | 0x56e35c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x2a6, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x2a6, 4) | inferred |
| 449 | 0x56e35c | (ram, 0x986312, 2) = indirect((ram, 0x986312, 2), (const, 0x2a6, 4)) | (ram, 0x986312, 2) | (ram, 0x986312, 2), (const, 0x2a6, 4) | inferred |
| 450 | 0x56e35c | (ram, 0x986316, 2) = indirect((ram, 0x986316, 2), (const, 0x2a6, 4)) | (ram, 0x986316, 2) | (ram, 0x986316, 2), (const, 0x2a6, 4) | inferred |
| 451 | 0x56e35c | (ram, 0x986318, 2) = indirect((ram, 0x986318, 2), (const, 0x2a6, 4)) | (ram, 0x986318, 2) | (ram, 0x986318, 2), (const, 0x2a6, 4) | inferred |
| 452 | 0x56e35c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bForceLooping | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x56df34\n0x56df98"]
    BB1["Block 1\n0x56e1dc\n0x56e1fc"]
    BB2["Block 2\n0x56df9c\n0x56dfa0"]
    BB3["Block 3\n0x56e1dc\n0x56e1fc"]
    BB4["Block 4\n0x56dfa4\n0x56dfac"]
    BB5["Block 5\n0x56e1dc\n0x56e1fc"]
    BB6["Block 6\n0x56dfb0\n0x56dfd8"]
    BB7["Block 7\n0x56e098\n0x56e0a0"]
    BB8["Block 8\n0x56e0a0\n0x56e0a0"]
    BB9["Block 9\n0x56e0a0\n0x56e0a8"]
    BB10["Block 10\n0x56e0a8\n0x56e0a8"]
    BB11["Block 11\n0x56e0a8\n0x56e0b8"]
    BB12["Block 12\n0x56e130\n0x56e150"]
    BB13["Block 13\n0x56e008\n0x56e010"]
    BB14["Block 14\n0x56dfe8\n0x56dff8"]
    BB15["Block 15\n0x56dffc\n0x56e004"]
    BB16["Block 16\n0x56e014\n0x56e024"]
    BB17["Block 17\n0x56e028\n0x56e030"]
    BB18["Block 18\n0x56e034\n0x56e044"]
    BB19["Block 19\n0x56e048\n0x56e050"]
    BB20["Block 20\n0x56e054\n0x56e064"]
    BB21["Block 21\n0x56e068\n0x56e070"]
    BB22["Block 22\n0x56e074\n0x56e078"]
    BB23["Block 23\n0x56e07c\n0x56e080"]
    BB24["Block 24\n0x56e084\n0x56e08c"]
    BB25["Block 25\n0x56dfdc\n0x56dfe4"]
    BB26["Block 26\n0x56e154\n0x56e15c"]
    BB27["Block 27\n0x56e0bc\n0x56e0bc"]
    BB28["Block 28\n0x56e0c0\n0x56e0c0"]
    BB29["Block 29\n0x56e0c4\n0x56e0d0"]
    BB30["Block 30\n0x56e0d4\n0x56e0fc"]
    BB31["Block 31\n0x56e100\n0x56e108"]
    BB32["Block 32\n0x56e10c\n0x56e10c"]
    BB33["Block 33\n0x56e160\n0x56e164"]
    BB34["Block 34\n0x56e168\n0x56e178"]
    BB35["Block 35\n0x56e318\n0x56e31c"]
    BB36["Block 36\n0x56e110\n0x56e128"]
    BB37["Block 37\n0x56e17c\n0x56e184"]
    BB38["Block 38\n0x56e188\n0x56e18c"]
    BB39["Block 39\n0x56e190\n0x56e190"]
    BB40["Block 40\n0x56e190\n0x56e194"]
    BB41["Block 41\n0x56e19c\n0x56e1a0"]
    BB42["Block 42\n0x56e1a0\n0x56e1a4"]
    BB43["Block 43\n0x56e1a8\n0x56e1b0"]
    BB44["Block 44\n0x56e1b4\n0x56e1bc"]
    BB45["Block 45\n0x56e200\n0x56e20c"]
    BB46["Block 46\n0x56e210\n0x56e21c"]
    BB47["Block 47\n0x56e220\n0x56e228"]
    BB48["Block 48\n0x56e22c\n0x56e230"]
    BB49["Block 49\n0x56e234\n0x56e23c"]
    BB50["Block 50\n0x56e240\n0x56e248"]
    BB51["Block 51\n0x56e2d4\n0x56e2dc"]
    BB52["Block 52\n0x56e24c\n0x56e258"]
    BB53["Block 53\n0x56e2dc\n0x56e2dc"]
    BB54["Block 54\n0x56e264\n0x56e26c"]
    BB55["Block 55\n0x56e1dc\n0x56e2d0"]
    BB56["Block 56\n0x56e270\n0x56e290"]
    BB57["Block 57\n0x56e1dc\n0x56e2b0"]
    BB58["Block 58\n0x56e1dc\n0x56e1fc"]
    BB59["Block 59\n0x56e2e0\n0x56e2e8"]
    BB60["Block 60\n0x56e320\n0x56e340"]
    BB61["Block 61\n0x56e1dc\n0x56e360"]
    BB62["Block 62\n0x56e1dc\n0x56e1fc"]
    BB63["Block 63\n0x56e2ec\n0x56e304"]
    BB64["Block 64\n0x56e1dc\n0x56e314"]
    BB65["Block 65\n0x56e1d8\n0x56e1fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB64
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB64
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB64
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB27
    BB12 -->|"switch case"| BB26
    BB12 -->|"switch case"| BB25
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB13 -->|"fallthrough"| BB40
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB40
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB40
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB40
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB40
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB43
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB43
    BB24 -->|"fallthrough"| BB40
    BB25 -->|"fallthrough"| BB40
    BB26 -->|"fallthrough"| BB40
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB7
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB7
    BB44 -->|"branch false"| BB65
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB46
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB64
    BB56 -->|"branch false"| BB64
    BB56 -->|"branch true"| BB64
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56df34 | 0x56df98 | 0 | 2 |
| 1 | 0x56e1dc | 0x56e1fc | 1 | 0 |
| 2 | 0x56df9c | 0x56dfa0 | 1 | 2 |
| 3 | 0x56e1dc | 0x56e1fc | 1 | 0 |
| 4 | 0x56dfa4 | 0x56dfac | 1 | 2 |
| 5 | 0x56e1dc | 0x56e1fc | 1 | 0 |
| 6 | 0x56dfb0 | 0x56dfd8 | 1 | 1 |
| 7 | 0x56e098 | 0x56e0a0 | 3 | 2 |
| 8 | 0x56e0a0 | 0x56e0a0 | 1 | 1 |
| 9 | 0x56e0a0 | 0x56e0a8 | 2 | 2 |
| 10 | 0x56e0a8 | 0x56e0a8 | 1 | 1 |
| 11 | 0x56e0a8 | 0x56e0b8 | 2 | 2 |
| 12 | 0x56e130 | 0x56e150 | 1 | 4 |
| 13 | 0x56e008 | 0x56e010 | 1 | 1 |
| 14 | 0x56dfe8 | 0x56dff8 | 1 | 2 |
| 15 | 0x56dffc | 0x56e004 | 1 | 1 |
| 16 | 0x56e014 | 0x56e024 | 1 | 2 |
| 17 | 0x56e028 | 0x56e030 | 1 | 1 |
| 18 | 0x56e034 | 0x56e044 | 1 | 2 |
| 19 | 0x56e048 | 0x56e050 | 1 | 1 |
| 20 | 0x56e054 | 0x56e064 | 1 | 2 |
| 21 | 0x56e068 | 0x56e070 | 1 | 1 |
| 22 | 0x56e074 | 0x56e078 | 1 | 2 |
| 23 | 0x56e07c | 0x56e080 | 1 | 2 |
| 24 | 0x56e084 | 0x56e08c | 1 | 1 |
| 25 | 0x56dfdc | 0x56dfe4 | 1 | 1 |
| 26 | 0x56e154 | 0x56e15c | 1 | 1 |
| 27 | 0x56e0bc | 0x56e0bc | 1 | 2 |
| 28 | 0x56e0c0 | 0x56e0c0 | 1 | 2 |
| 29 | 0x56e0c4 | 0x56e0d0 | 1 | 2 |
| 30 | 0x56e0d4 | 0x56e0fc | 1 | 2 |
| 31 | 0x56e100 | 0x56e108 | 1 | 2 |
| 32 | 0x56e10c | 0x56e10c | 1 | 2 |
| 33 | 0x56e160 | 0x56e164 | 1 | 2 |
| 34 | 0x56e168 | 0x56e178 | 1 | 2 |
| 35 | 0x56e318 | 0x56e31c | 1 | 1 |
| 36 | 0x56e110 | 0x56e128 | 1 | 2 |
| 37 | 0x56e17c | 0x56e184 | 8 | 2 |
| 38 | 0x56e188 | 0x56e18c | 1 | 1 |
| 39 | 0x56e190 | 0x56e190 | 9 | 2 |
| 40 | 0x56e190 | 0x56e194 | 1 | 1 |
| 41 | 0x56e19c | 0x56e1a0 | 1 | 2 |
| 42 | 0x56e1a0 | 0x56e1a4 | 1 | 1 |
| 43 | 0x56e1a8 | 0x56e1b0 | 6 | 2 |
| 44 | 0x56e1b4 | 0x56e1bc | 2 | 2 |
| 45 | 0x56e200 | 0x56e20c | 1 | 1 |
| 46 | 0x56e210 | 0x56e21c | 2 | 2 |
| 47 | 0x56e220 | 0x56e228 | 1 | 2 |
| 48 | 0x56e22c | 0x56e230 | 2 | 2 |
| 49 | 0x56e234 | 0x56e23c | 1 | 2 |
| 50 | 0x56e240 | 0x56e248 | 2 | 2 |
| 51 | 0x56e2d4 | 0x56e2dc | 1 | 1 |
| 52 | 0x56e24c | 0x56e258 | 3 | 2 |
| 53 | 0x56e2dc | 0x56e2dc | 2 | 2 |
| 54 | 0x56e264 | 0x56e26c | 1 | 2 |
| 55 | 0x56e1dc | 0x56e2d0 | 1 | 0 |
| 56 | 0x56e270 | 0x56e290 | 1 | 2 |
| 57 | 0x56e1dc | 0x56e2b0 | 1 | 0 |
| 58 | 0x56e1dc | 0x56e1fc | 1 | 0 |
| 59 | 0x56e2e0 | 0x56e2e8 | 1 | 2 |
| 60 | 0x56e320 | 0x56e340 | 1 | 2 |
| 61 | 0x56e1dc | 0x56e360 | 1 | 0 |
| 62 | 0x56e1dc | 0x56e1fc | 1 | 0 |
| 63 | 0x56e2ec | 0x56e304 | 1 | 2 |
| 64 | 0x56e1dc | 0x56e314 | 1 | 0 |
| 65 | 0x56e1d8 | 0x56e1fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x56df34\n0x56df9b"]
    BB1["Block 1\n0x56df9c\n0x56dfa3"]
    BB2["Block 2\n0x56dfa4\n0x56dfaf"]
    BB3["Block 3\n0x56dfb0\n0x56dfdb"]
    BB4["Block 4\n0x56dfdc\n0x56dfe7"]
    BB5["Block 5\n0x56dfe8\n0x56dffb"]
    BB6["Block 6\n0x56dffc\n0x56e007"]
    BB7["Block 7\n0x56e008\n0x56e013"]
    BB8["Block 8\n0x56e014\n0x56e027"]
    BB9["Block 9\n0x56e028\n0x56e033"]
    BB10["Block 10\n0x56e034\n0x56e047"]
    BB11["Block 11\n0x56e048\n0x56e053"]
    BB12["Block 12\n0x56e054\n0x56e067"]
    BB13["Block 13\n0x56e068\n0x56e073"]
    BB14["Block 14\n0x56e074\n0x56e07b"]
    BB15["Block 15\n0x56e07c\n0x56e083"]
    BB16["Block 16\n0x56e084\n0x56e08f"]
    BB17["Block 17\n0x56e090\n0x56e097"]
    BB18["Block 18\n0x56e098\n0x56e0bb"]
    BB19["Block 19\n0x56e0bc\n0x56e0bf"]
    BB20["Block 20\n0x56e0c0\n0x56e0c3"]
    BB21["Block 21\n0x56e0c4\n0x56e0d3"]
    BB22["Block 22\n0x56e0d4\n0x56e0ff"]
    BB23["Block 23\n0x56e100\n0x56e10b"]
    BB24["Block 24\n0x56e10c\n0x56e10f"]
    BB25["Block 25\n0x56e110\n0x56e12b"]
    BB26["Block 26\n0x56e12c\n0x56e12f"]
    BB27["Block 27\n0x56e130\n0x56e13f"]
    BB28["Block 28\n0x56e140\n0x56e14f"]
    BB29["Block 29\n0x56e150\n0x56e153"]
    BB30["Block 30\n0x56e154\n0x56e15f"]
    BB31["Block 31\n0x56e160\n0x56e167"]
    BB32["Block 32\n0x56e168\n0x56e17b"]
    BB33["Block 33\n0x56e17c\n0x56e187"]
    BB34["Block 34\n0x56e188\n0x56e18f"]
    BB35["Block 35\n0x56e190\n0x56e19b"]
    BB36["Block 36\n0x56e19c\n0x56e1a7"]
    BB37["Block 37\n0x56e1a8\n0x56e1b3"]
    BB38["Block 38\n0x56e1b4\n0x56e1bf"]
    BB39["Block 39\n0x56e1c0\n0x56e1d7"]
    BB40["Block 40\n0x56e1d8\n0x56e1db"]
    BB41["Block 41\n0x56e1dc\n0x56e1ff"]
    BB42["Block 42\n0x56e200\n0x56e20f"]
    BB43["Block 43\n0x56e210\n0x56e21f"]
    BB44["Block 44\n0x56e220\n0x56e22b"]
    BB45["Block 45\n0x56e22c\n0x56e233"]
    BB46["Block 46\n0x56e234\n0x56e23f"]
    BB47["Block 47\n0x56e240\n0x56e24b"]
    BB48["Block 48\n0x56e24c\n0x56e25b"]
    BB49["Block 49\n0x56e25c\n0x56e263"]
    BB50["Block 50\n0x56e264\n0x56e26f"]
    BB51["Block 51\n0x56e270\n0x56e293"]
    BB52["Block 52\n0x56e294\n0x56e2b3"]
    BB53["Block 53\n0x56e2b4\n0x56e2d3"]
    BB54["Block 54\n0x56e2d4\n0x56e2df"]
    BB55["Block 55\n0x56e2e0\n0x56e2eb"]
    BB56["Block 56\n0x56e2ec\n0x56e307"]
    BB57["Block 57\n0x56e308\n0x56e317"]
    BB58["Block 58\n0x56e318\n0x56e31f"]
    BB59["Block 59\n0x56e320\n0x56e343"]
    BB60["Block 60\n0x56e344\n0x56e363"]
    BB61["Block 61\n0x56e364\n0x56e36f"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB41
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB41
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"UNCONDITIONAL JUMP"| BB35
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB35
    BB7 -->|"UNCONDITIONAL JUMP"| BB35
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB35
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB35
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB35
    BB14 -->|"CONDITIONAL JUMP"| BB37
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB35
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB18
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"CONDITIONAL JUMP"| BB5
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"COMPUTED JUMP"| BB30
    BB29 -->|"COMPUTED JUMP"| BB4
    BB29 -->|"COMPUTED JUMP"| BB5
    BB29 -->|"COMPUTED JUMP"| BB7
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB58
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB17
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB43
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB41
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB41
    BB53 -->|"UNCONDITIONAL JUMP"| BB41
    BB54 -->|"CONDITIONAL JUMP"| BB50
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB41
    BB58 -->|"UNCONDITIONAL JUMP"| BB38
    BB59 -->|"CONDITIONAL JUMP"| BB41
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB41
    BB61 -->|"UNCONDITIONAL JUMP"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56df34 | 0x56df9b | 26 |
| 1 | 0x56df9c | 0x56dfa3 | 2 |
| 2 | 0x56dfa4 | 0x56dfaf | 3 |
| 3 | 0x56dfb0 | 0x56dfdb | 11 |
| 4 | 0x56dfdc | 0x56dfe7 | 3 |
| 5 | 0x56dfe8 | 0x56dffb | 5 |
| 6 | 0x56dffc | 0x56e007 | 3 |
| 7 | 0x56e008 | 0x56e013 | 3 |
| 8 | 0x56e014 | 0x56e027 | 5 |
| 9 | 0x56e028 | 0x56e033 | 3 |
| 10 | 0x56e034 | 0x56e047 | 5 |
| 11 | 0x56e048 | 0x56e053 | 3 |
| 12 | 0x56e054 | 0x56e067 | 5 |
| 13 | 0x56e068 | 0x56e073 | 3 |
| 14 | 0x56e074 | 0x56e07b | 2 |
| 15 | 0x56e07c | 0x56e083 | 2 |
| 16 | 0x56e084 | 0x56e08f | 3 |
| 17 | 0x56e090 | 0x56e097 | 2 |
| 18 | 0x56e098 | 0x56e0bb | 9 |
| 19 | 0x56e0bc | 0x56e0bf | 1 |
| 20 | 0x56e0c0 | 0x56e0c3 | 1 |
| 21 | 0x56e0c4 | 0x56e0d3 | 4 |
| 22 | 0x56e0d4 | 0x56e0ff | 11 |
| 23 | 0x56e100 | 0x56e10b | 3 |
| 24 | 0x56e10c | 0x56e10f | 1 |
| 25 | 0x56e110 | 0x56e12b | 7 |
| 26 | 0x56e12c | 0x56e12f | 1 |
| 27 | 0x56e130 | 0x56e13f | 4 |
| 28 | 0x56e140 | 0x56e14f | 4 |
| 29 | 0x56e150 | 0x56e153 | 1 |
| 30 | 0x56e154 | 0x56e15f | 3 |
| 31 | 0x56e160 | 0x56e167 | 2 |
| 32 | 0x56e168 | 0x56e17b | 5 |
| 33 | 0x56e17c | 0x56e187 | 3 |
| 34 | 0x56e188 | 0x56e18f | 2 |
| 35 | 0x56e190 | 0x56e19b | 3 |
| 36 | 0x56e19c | 0x56e1a7 | 3 |
| 37 | 0x56e1a8 | 0x56e1b3 | 3 |
| 38 | 0x56e1b4 | 0x56e1bf | 3 |
| 39 | 0x56e1c0 | 0x56e1d7 | 6 |
| 40 | 0x56e1d8 | 0x56e1db | 1 |
| 41 | 0x56e1dc | 0x56e1ff | 9 |
| 42 | 0x56e200 | 0x56e20f | 4 |
| 43 | 0x56e210 | 0x56e21f | 4 |
| 44 | 0x56e220 | 0x56e22b | 3 |
| 45 | 0x56e22c | 0x56e233 | 2 |
| 46 | 0x56e234 | 0x56e23f | 3 |
| 47 | 0x56e240 | 0x56e24b | 3 |
| 48 | 0x56e24c | 0x56e25b | 4 |
| 49 | 0x56e25c | 0x56e263 | 2 |
| 50 | 0x56e264 | 0x56e26f | 3 |
| 51 | 0x56e270 | 0x56e293 | 9 |
| 52 | 0x56e294 | 0x56e2b3 | 8 |
| 53 | 0x56e2b4 | 0x56e2d3 | 8 |
| 54 | 0x56e2d4 | 0x56e2df | 3 |
| 55 | 0x56e2e0 | 0x56e2eb | 3 |
| 56 | 0x56e2ec | 0x56e307 | 7 |
| 57 | 0x56e308 | 0x56e317 | 4 |
| 58 | 0x56e318 | 0x56e31f | 2 |
| 59 | 0x56e320 | 0x56e343 | 9 |
| 60 | 0x56e344 | 0x56e363 | 8 |
| 61 | 0x56e364 | 0x56e36f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 12 | 25 |
| 12 | 26 |
| 11 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 27 | 37 |
| 37 | 38 |
| 37 | 41 |
| 41 | 42 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 46 | 50 |
| 50 | 51 |
| 46 | 52 |
| 46 | 53 |
| 53 | 54 |
| 54 | 56 |
| 53 | 59 |
| 59 | 60 |
| 59 | 63 |
| 44 | 65 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 4 | 0..3 | 26, 25, 14, 13 | out_edges=4 |
| jump_table_candidate | 12 | 0x56e150 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | vPosition | CVector * |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | fImpulseMagnitude | float |
| parameter | pvNormal | CVector * |
| parameter | this | CAECollisionAudioEntity * |
| parameter | bForceOneShot | typedef Bool8 uchar |
| parameter | fRelVelSqr | float |
| parameter | bForceLooping | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32df00, 8) |
| call_arg | callee: (ram, 0x32df00, 8) |
| call_arg | callee: (ram, 0x56e370, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x56e764, 8) |
| call_arg | callee: (ram, 0x56e9e4, 8) |
| call_arg | callee: (ram, 0x56e9e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x56e764, 8) |

## Call Graph

```mermaid
flowchart LR
    ReportCollision["ReportCollision"]
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> ReportCollision
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportCollision -->|"call"| IsSoundBankLoaded_callee
    GetFrictionEffect_callee["GetFrictionEffect"]
    ReportCollision -->|"call"| GetFrictionEffect_callee
    GetFrictionEffect_callee["GetFrictionEffect"]
    ReportCollision -->|"call"| GetFrictionEffect_callee
    PlayOneShotCollisionSound_callee["PlayOneShotCollisionSound"]
    ReportCollision -->|"call"| PlayOneShotCollisionSound_callee
    UpdateLoopingCollisionSound_callee["UpdateLoopingCollisionSound"]
    ReportCollision -->|"call"| UpdateLoopingCollisionSound_callee
    PlayLoopingCollisionSound_callee["PlayLoopingCollisionSound"]
    ReportCollision -->|"call"| PlayLoopingCollisionSound_callee
    PlayLoopingCollisionSound_callee["PlayLoopingCollisionSound"]
    ReportCollision -->|"call"| PlayLoopingCollisionSound_callee
    UpdateLoopingCollisionSound_callee["UpdateLoopingCollisionSound"]
    ReportCollision -->|"call"| UpdateLoopingCollisionSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x32c8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x56df90` | No | Yes | IsSoundBankLoaded |
| `GetFrictionEffect` | `SurfaceInfos_c` | `0x32df00` | `0x56e118` | No | Yes | GetFrictionEffect |
| `GetFrictionEffect` | `SurfaceInfos_c` | `0x32df00` | `0x56e170` | No | Yes | GetFrictionEffect |
| `PlayOneShotCollisionSound` | `CAECollisionAudioEntity` | `0x56e370` | `0x56e1d8` | No | No |  |
| `UpdateLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e764` | `0x56e2ac` | No | No |  |
| `PlayLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e9e4` | `0x56e2cc` | No | No |  |
| `PlayLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e9e4` | `0x56e310` | No | No |  |
| `UpdateLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e764` | `0x56e35c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947518` | — | — | DATA | No | Yes |
| `0x32c8dc` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8764f8` | — | — | INDIRECTION | No | Yes |
| `0x8c6fd8` | — | — | DATA | No | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
