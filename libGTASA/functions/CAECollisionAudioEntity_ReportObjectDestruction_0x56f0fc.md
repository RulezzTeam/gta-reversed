# Function: `ReportObjectDestruction`

> **Qualified Name:** `CAECollisionAudioEntity::ReportObjectDestruction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f0fc` |
| **Signature** | `void ReportObjectDestruction(CAECollisionAudioEntity * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x56f0fc` .. `0x56f3a3` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:306
DWARF DIE: 8807ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportObjectDestruction(CAECollisionAudioEntity * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56f0fc
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportObjectDestruction(CAECollisionAudioEntity * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: ColData * | ColData
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * | CEntity
 */

/* AECollisionAudioEntity.cpp:306
   DWARF DIE: 8807ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportObjectDestruction(CAECollisionAudioEntity * this, CEntity *
   pEntity) */

void __thiscall
CAECollisionAudioEntity::ReportObjectDestruction(CAECollisionAudioEntity *this,CEntity *pEntity)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  RwV3d *pRVar2;
  uint32 uVar3;
  Int32 IVar4;
  short sVar5;
  uint uVar6;
  CMatrix *pCVar7;
  CCollisionData *pCVar8;
  ColData *pCVar9;
  
                    /* Unresolved local var: float fFrequencyScaling@[???]
                       Unresolved local var: short SoundID@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: UInt8 Surface@[???] */
  if (pEntity == (CEntity *)0x0) {
    return;
  }
  sVar5 = pEntity->m_nModelIndex;
  if ((int)sVar5 == 0x158) {
LAB_0056f12c:
    sVar5 = 0xb;
  }
  else {
    if ((int)sVar5 == (uint)MI_GRASSHOUSE) {
                    /* Begin: inline void ReportGlassCollisionEvent(CAECollisionAudioEntity * this,
                       tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)
                       Unresolved local var: short SoundID@[???]
                       Unresolved local var: float fFrequencyScaling@[???]
                       Unresolved local var: float fEventVolume@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pEntity->super_CPlaceable).m_pMat;
      pRVar2 = (RwV3d *)&(pEntity->super_CPlaceable).m_transform;
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar1 = pRVar2;
      if (pCVar7 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar7->tx;
      }
      CAESound::Initialise
                (this_00,2,0x38,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x7d],1.5,0.75,1.0,'\0',0,0.0,0);
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline void ReportGlassCollisionEvent(CAECollisionAudioEntity * this,
                       tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)
                       Unresolved local var: float fEventVolume@[???] */
      if (pCVar7 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar7->tx;
      }
      IVar4 = CAEAudioUtility::GetRandomNumberInRange(0xf,0x12);
      CAESound::Initialise
                (this_00,2,(Int16)IVar4,&this->super_CAEAudioEntity,(CVector)*pRVar2,
                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x80],1.5,0.56,1.0,'\0',0,0.0,0);
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.0;
      uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 0x80;
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
      (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)(uVar3 + 600);
      goto LAB_0056f2d0;
    }
                    /* Begin: lexical_block_5
                       Unresolved local var: CColModel * ColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar8 = CModelInfo::ms_modelInfoPtrs[(int)sVar5]->m_pColModel->m_pColData;
    if (pCVar8 == (CCollisionData *)0x0) {
      return;
    }
    if (pCVar8->m_nNoOfSpheres < 1) {
      if (pCVar8->m_nNoOfBoxes < 1) {
        if (pCVar8->m_nNoOfTriangles < 1) {
          return;
        }
        pCVar9 = (ColData *)&pCVar8->m_pTriangleArray->m_nSurfaceType;
      }
      else {
        pCVar9 = &pCVar8->m_pBoxArray->m_data;
      }
    }
    else {
      pCVar9 = &pCVar8->m_pSphereArray->m_data;
    }
    uVar6 = (uint)pCVar9->m_nSurfaceType;
    if (pCVar9->m_nSurfaceType < 0xac) {
      if (uVar6 != 0x2a) {
        if (uVar6 == 0x2d) goto LAB_0056f12c;
        if (uVar6 != 0x46) {
          return;
        }
      }
    }
    else if (2 < uVar6 - 0xac) {
      return;
    }
    IVar4 = CAEAudioUtility::GetRandomNumberInRange(0x29,0x2c);
    sVar5 = (short)IVar4;
    if (sVar5 < 0) {
      return;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pEntity->super_CPlaceable).m_pMat;
  pRVar2 = (RwV3d *)&(pEntity->super_CPlaceable).m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar7->tx;
  }
  CAESound::Initialise
            (&(this->super_CAEAudioEntity).ScratchSound,2,sVar5,&this->super_CAEAudioEntity,
             (CVector)*pRVar2,(float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x74],2.0,1.0,1.0,
             '\0',0,0.0588,0);
LAB_0056f2d0:
  CAESoundManager::RequestNewSound(&AESoundManager,&(this->super_CAEAudioEntity).ScratchSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f11c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x56f11c` | **CBRANCH** | `` | `(ram, 0x56f38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56f120` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x56f120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56f124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x158, 4)` | Integer equality comparison (==) |
| 5 | `0x56f124` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x56f128` | **CBRANCH** | `` | `(ram, 0x56f1a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56f12c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 8 | `0x56f130` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x56f130` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56f130` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56f130` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56f134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x56f134` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56f134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56f13c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56f13c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56f140` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56f140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000142, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56f144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56f14c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x56f158` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x56f158` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x56f15c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56f15c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000034e, 8), (unique, 0x10000356, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56f15c` | **COPY** | `(unique, 0x1000034e, 8)` | `(unique, 0x100003a6, 8)` | Direct copy/assignment of a value |
| 26 | `0x56f15c` | **COPY** | `(unique, 0x10000356, 8)` | `(unique, 0x100003ae, 8)` | Direct copy/assignment of a value |
| 27 | `0x56f15c` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x56f15c` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x56f164` | **LOAD** | `(unique, 0x100000d3, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 30 | `0x56f168` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 31 | `0x56f168` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x56f190` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register,...` | Direct function call |
| 33 | `0x56f190` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56f190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x56f190` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56f190` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x56f190` | **CAST** | `(unique, 0x100003be, 12)` | `(unique, 0x100000d3, 12)` | Type cast without changing bit representation |
| 38 | `0x56f1a0` | **BRANCH** | `` | `(ram, 0x56f2d0, 1)` | Unconditional jump to target address |
| 39 | `0x56f1b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 40 | `0x56f1b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d0, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x56f1b4` | **CBRANCH** | `` | `(ram, 0x56f2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x56f1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x56f1bc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56f1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x56f1c4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56f1c4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x56f1c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 48 | `0x56f1c8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x56f1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56f1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56f1d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x56f1d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x56f1d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000033e, 8), (unique, 0x10000346, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x56f1d8` | **COPY** | `(unique, 0x1000033e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x56f1d8` | **COPY** | `(unique, 0x10000346, 8)` | `(unique, 0x10000366, 8)` | Direct copy/assignment of a value |
| 56 | `0x56f1d8` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x56f1e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x7d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x56f1e0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x56f1e4` | **LOAD** | `(unique, 0x100000df, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 60 | `0x56f1f0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 61 | `0x56f1f0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 62 | `0x56f220` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 63 | `0x56f220` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x56f220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56f220` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56f220` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x56f220` | **CAST** | `(unique, 0x10000376, 12)` | `(unique, 0x100000df, 12)` | Type cast without changing bit representation |
| 68 | `0x56f234` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000010a, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x56f234` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x56f234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x56f234` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x56f234` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x56f238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x56f238` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x56f238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x56f244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56f248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x56f24c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56f24c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000336, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56f24c` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x56f24c` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x10000382, 8)` | Direct copy/assignment of a value |
| 82 | `0x56f24c` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x56f250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4)` | Direct function call |
| 84 | `0x56f250` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x56f250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x56f250` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56f25c` | **LOAD** | `(unique, 0x100000eb, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 88 | `0x56f264` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x56f264` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x56f274` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 91 | `0x56f274` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 92 | `0x56f298` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register,...` | Direct function call |
| 93 | `0x56f298` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x56f298` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x56f298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x56f298` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x56f298` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x56f298` | **CAST** | `(unique, 0x10000392, 12)` | `(unique, 0x100000eb, 12)` | Type cast without changing bit representation |
| 99 | `0x56f29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x56f29c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x56f29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x56f29c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x56f29c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x56f29c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100001aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x56f29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x56f29c` | **COPY** | `(unique, 0x1000032a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x56f2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80, 4)` | Store value to memory address |
| 108 | `0x56f2b8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x56f2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x56f2b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x56f2b8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x56f2b8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x56f2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x56f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 115 | `0x56f2bc` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x56f2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x56f2bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x56f2bc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56f2bc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x56f2bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000282, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x56f2c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000032a, 4), (const, 0x258, 4)` | Integer addition |
| 122 | `0x56f2c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x56f2c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 124 | `0x56f2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 125 | `0x56f2cc` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x56f2cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x56f2cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56f2cc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x56f2cc` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x56f2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x56f2d0` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x56f2d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x56f2d0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x56f2d0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x56f2d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100001ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x56f2e4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000112, 8), (register, 0x4008, 8)` | Direct function call |
| 137 | `0x56f2e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x56f2e4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x56f2e4` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 140 | `0x56f2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x56f2e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 142 | `0x56f2e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x56f2e4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 144 | `0x56f2e4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x56f2f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x56f2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x56f2f0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x56f2f0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x56f2f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x56f2f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x56f2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x56f2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x56f2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x56f2fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 155 | `0x56f2fc` | **CBRANCH** | `` | `(ram, 0x56f38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x56f300` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 157 | `0x56f300` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x56f308` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 159 | `0x56f308` | **CBRANCH** | `` | `(ram, 0x56f318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x56f30c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x56f30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x56f310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x56f314` | **BRANCH** | `` | `(ram, 0x56f344, 1)` | Unconditional jump to target address |
| 164 | `0x56f318` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 165 | `0x56f318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x56f320` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 167 | `0x56f320` | **CBRANCH** | `` | `(ram, 0x56f330, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x56f324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x56f324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x56f328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x56f32c` | **BRANCH** | `` | `(ram, 0x56f344, 1)` | Unconditional jump to target address |
| 172 | `0x56f330` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x56f330` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x56f338` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 175 | `0x56f338` | **CBRANCH** | `` | `(ram, 0x56f38c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x56f33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x56f33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x56f340` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x56f340` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 180 | `0x56f344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 181 | `0x56f344` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x56f344` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x56f34c` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x4a100, 1), (const, 0xac, 1)` | Unsigned integer less-than (<) |
| 184 | `0x56f34c` | **CBRANCH** | `` | `(ram, 0x56f36c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 185 | `0x56f34c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x56f350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 187 | `0x56f354` | **CBRANCH** | `` | `(ram, 0x56f378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x56f358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 189 | `0x56f35c` | **CBRANCH** | `` | `(ram, 0x56f12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x56f360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x46, 4)` | Integer inequality comparison (!=) |
| 191 | `0x56f364` | **CBRANCH** | `` | `(ram, 0x56f378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x56f36c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xac, 4)` | Integer subtraction |
| 193 | `0x56f374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 194 | `0x56f374` | **CBRANCH** | `` | `(ram, 0x56f38c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x56f380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x29, 4), (const, 0x2c, 4)` | Direct function call |
| 196 | `0x56f380` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x56f380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x56f380` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x56f384` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x56f388` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 201 | `0x56f388` | **CBRANCH** | `` | `(ram, 0x56f130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x56f38c` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 203 | `0x56f38c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 204 | `0x56f38c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 205 | `0x56f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x56f3a0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 207 | `0x56f3a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 208 | `0x56f3a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 209 | `0x56f3a0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 210 | `0x56f3a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x56f3a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 212 | `0x56f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 213 | `0x56f3a0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 214 | `0x56f3a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 215 | `0x56f3a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 216 | `0x56f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x56f3a0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 218 | `0x56f3a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 219 | `0x56f3a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 220 | `0x56f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 221 | `0x56f3a0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 222 | `0x56f3a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 223 | `0x56f3a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 224 | `0x56f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 225 | `0x56f3a0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 226 | `0x56f3a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x56f3a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 228 | `0x56f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1091 | 1887 | 796 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1091 | 1890 | 799 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1091 | 1948 | 857 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1091 | 1894 | 803 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 461 | 1892 | 1431 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 215 | 1847 | 1632 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 330 | 1850 | 1520 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 57 | 1840 | 1783 |
| uVar6 | (register, 0x4040, 4) | ? | — | 511 | 1652 | 1141 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 40 | 1067 | 1027 |
| sVar5 | (unique, 0x7c800, 2) | ? | — | 586 | 1670 | 1084 |
| sVar5 | (register, 0x4010, 2) | ? | — | 153 | 1670 | 1517 |
| sVar5 | (register, 0x4010, 2) | ? | — | 1670 | 1671 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1838 | 1951 | 113 |
| IVar4 | (register, 0x4000, 4) | ? | — | 357 | 993 | 636 |
| IVar4 | (register, 0x4000, 4) | ? | — | 580 | 833 | 253 |
| uVar3 | (unique, 0x1000032a, 4) | ? | — | 438 | 1934 | 1496 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1935 | 1941 | 6 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 807 | 1666 | 859 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 810 | 1664 | 854 |
| pRVar2 | (unique, 0x1000032e, 8) | ? | — | 807 | 1935 | 1128 |
| pRVar2 | (unique, 0x10000336, 8) | ? | — | 807 | 1936 | 1129 |
| pRVar2 | (unique, 0x1000034e, 8) | ? | — | 810 | 1939 | 1129 |
| pRVar2 | (unique, 0x10000356, 8) | ? | — | 810 | 1940 | 1130 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 809 | 1665 | 856 |
| pRVar1 | (unique, 0x1000033e, 8) | ? | — | 809 | 1937 | 1128 |
| pRVar1 | (unique, 0x10000346, 8) | ? | — | 809 | 1938 | 1129 |
| this_00 | (unique, 0x23700, 8) | ? | — | 321 | 1872 | 1551 |
| pEntity | (register, 0x4008, 8) | ? | — | 37 | 1848 | 1811 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4040, 8) | 0x56f344 | PTRSUB@0x56f344 |
| sVar5 | (register, 0x4010, 2) | 0x56f130 | CALL@0x56f190 |
| pRVar2 | (unique, 0x3b500, 8) | 0x56f24c | LOAD@0x56f25c |
| pRVar2 | (unique, 0x3b500, 8) | 0x56f15c | LOAD@0x56f164 |
| pRVar1 | (unique, 0x3b500, 8) | 0x56f1d8 | LOAD@0x56f1e4 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 88

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56f0fc | — |
| block_1 | BlockNode | B1 | 0x56f38c | — |
| block_2 | BlockNode | B2 | 0x56f120 | — |
| block_3 | BlockNode | B3 | 0x56f1a4 | — |
| block_4 | BlockNode | B4 | 0x56f1b8 | — |
| block_5 | BlockNode | B5 | 0x56f1d8 | — |
| block_6 | BlockNode | B6 | 0x56f1d8 | — |
| block_7 | BlockNode | B7 | 0x56f24c | — |
| block_8 | BlockNode | B8 | 0x56f24c | — |
| block_9 | BlockNode | B9 | 0x56f2e8 | — |
| block_10 | BlockNode | B10 | 0x56f38c | — |
| block_11 | BlockNode | B11 | 0x56f300 | — |
| block_12 | BlockNode | B12 | 0x56f318 | — |
| block_13 | BlockNode | B13 | 0x56f330 | — |
| block_14 | BlockNode | B14 | 0x56f38c | — |
| block_15 | BlockNode | B15 | 0x56f33c | — |
| block_16 | BlockNode | B16 | 0x56f324 | — |
| block_17 | BlockNode | B17 | 0x56f30c | — |
| block_18 | BlockNode | B18 | 0x56f344 | — |
| block_19 | BlockNode | B19 | 0x56f36c | — |
| block_20 | BlockNode | B20 | 0x56f38c | — |
| block_21 | BlockNode | B21 | 0x56f350 | — |
| block_22 | BlockNode | B22 | 0x56f358 | — |
| block_23 | BlockNode | B23 | 0x56f360 | — |
| block_24 | BlockNode | B24 | 0x56f38c | — |
| block_25 | BlockNode | B25 | 0x56f378 | — |
| block_26 | BlockNode | B26 | 0x56f38c | — |
| block_27 | BlockNode | B27 | 0x56f12c | — |
| block_28 | BlockNode | B28 | 0x56f130 | — |
| block_29 | BlockNode | B29 | 0x56f15c | — |
| block_30 | BlockNode | B30 | 0x56f15c | — |
| block_31 | BlockNode | B31 | 0x56f2d0 | — |
| stmt_0 | StmtNode | assignment | 0x56f11c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x56f11c | 1 |
| expr_3 | ExprNode | None (ram, 0x56f38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x56f120 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56f120 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56f124 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x158, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56f124 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x56f128 | 6 |
| expr_13 | ExprNode | None (ram, 0x56f1a4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56f12c | 7 |
| expr_15 | ExprNode | (register, 0x4010, 2) (const, 0xb, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x56f130 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (unique, 0x7c800, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x56f130 | 9 |
| expr_19 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x56f130 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56f130 | 11 |
| expr_23 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_24 | StmtNode | load | 0x56f134 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56f134 | 13 |
| expr_27 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56f134 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56f13c | 15 |
| expr_31 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56f13c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56f140 | 17 |
| expr_35 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56f140 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000142, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56f144 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56f14c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56f158 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x56f158 | 22 |
| expr_45 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x56f15c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56f15c | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000034e, 8), (unique, 0x10000356, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56f15c | 25 |
| expr_51 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100003a6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56f15c | 26 |
| expr_53 | ExprNode | (unique, 0x10000356, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56f15c | 27 |
| expr_55 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56f15c | 28 |
| expr_57 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x56f164 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d3, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56f168 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56f168 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_64 | StmtNode | call | 0x56f190 | 32 |
| expr_65 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x56f190 | 33 |
| expr_67 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x99, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56f190 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56f190 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x99, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56f190 | 36 |
| expr_73 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56f190 | 37 |
| expr_75 | ExprNode | (unique, 0x100003be, 12) (unique, 0x100000d3, 12) | — | — |
| stmt_76 | StmtNode | branch | 0x56f1a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x56f2d0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x56f1b0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x56f1b0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d0, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x56f1b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x56f2e8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x56f1bc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56f1bc | 43 |
| expr_87 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56f1bc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56f1c4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56f1c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56f1c4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56f1c8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56f1c8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017a, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56f1cc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56f1d4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x56f1d8 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x56f1d8 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000033e, 8), (unique, 0x10000346, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56f1d8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56f1d8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000366, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56f1d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000366, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56f1e0 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x7d, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x56f1e0 | 58 |
| expr_117 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x56f1e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000df, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56f1f0 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56f1f0 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_124 | StmtNode | call | 0x56f220 | 62 |
| expr_125 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x38,... | — | — |
| stmt_126 | StmtNode | assignment | 0x56f220 | 63 |
| expr_127 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x141, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56f220 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56f220 | 65 |
| expr_131 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x141, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56f220 | 66 |
| expr_133 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56f220 | 67 |
| expr_135 | ExprNode | (unique, 0x10000376, 12) (unique, 0x100000df, 12) | — | — |
| stmt_136 | StmtNode | call | 0x56f234 | 68 |
| expr_137 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000010a, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56f234 | 69 |
| expr_139 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x148, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56f234 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56f234 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x148, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56f234 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_146 | StmtNode | load | 0x56f238 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56f238 | 74 |
| expr_149 | ExprNode | (unique, 0x10000192, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x56f238 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56f244 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56f248 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x56f24c | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x56f24c | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56f24c | 80 |
| expr_161 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56f24c | 81 |
| expr_163 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000382, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56f24c | 82 |
| expr_165 | ExprNode | (unique, 0x10000382, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | call | 0x56f250 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56f250 | 84 |
| expr_169 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x165, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56f250 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x165, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56f250 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x165, 4) | — | — |
| stmt_174 | StmtNode | load | 0x56f25c | 87 |
| expr_175 | ExprNode | (unique, 0x100000eb, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56f264 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x56f264 | 89 |
| expr_179 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56f274 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56f274 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_184 | StmtNode | call | 0x56f298 | 92 |
| expr_185 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x56f298 | 93 |
| expr_187 | ExprNode | (register, 0x4010, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56f298 | 94 |
| expr_189 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x56f298 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56f298 | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56f298 | 97 |
| expr_195 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56f298 | 98 |
| expr_197 | ExprNode | (unique, 0x10000392, 12) (unique, 0x100000eb, 12) | — | — |
| stmt_198 | StmtNode | store | 0x56f29c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56f29c | 100 |
| expr_201 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1a3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x56f29c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x56f29c | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56f29c | 103 |
| expr_207 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56f29c | 104 |
| expr_209 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100001aa, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56f29c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56f29c | 106 |
| expr_213 | ExprNode | (unique, 0x1000032a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | store | 0x56f2b8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56f2b8 | 108 |
| expr_217 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1ae, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56f2b8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56f2b8 | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ae, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x56f2b8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56f2b8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001ba, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56f2b8 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000272, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | store | 0x56f2bc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x56f2bc | 115 |
| expr_231 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1b1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x56f2bc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x56f2bc | 117 |
| expr_235 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x56f2bc | 118 |
| expr_237 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56f2bc | 119 |
| expr_239 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001ca, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56f2bc | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000282, 8), (const, 0x62, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56f2c4 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000032a, 4), (const, 0x258, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x56f2c8 | 122 |
| expr_245 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x56f2c8 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_248 | StmtNode | store | 0x56f2cc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x56f2cc | 125 |
| expr_251 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1c1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56f2cc | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56f2cc | 127 |
| expr_255 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56f2cc | 128 |
| expr_257 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x56f2cc | 129 |
| expr_259 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001da, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56f2cc | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x56f2d0 | 131 |
| expr_263 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x56f2d0 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56f2d0 | 133 |
| expr_267 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56f2d0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56f2d0 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (unique, 0x100001ea, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | call | 0x56f2e4 | 136 |
| expr_273 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000112, 8), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | return | 0x56f2e4 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x56f2e4 | 138 |
| expr_277 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0xc2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56f2e4 | 139 |
| expr_279 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x56f2e4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56f2e4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56f2e4 | 142 |
| expr_285 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56f2e4 | 143 |
| expr_287 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x56f2e4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x56f2f0 | 145 |
| expr_291 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_292 | StmtNode | load | 0x56f2f0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x56f2f0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x56f2f0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x56f2f0 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | load | 0x56f2f4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x56f2f4 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | load | 0x56f2f8 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x56f2f8 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56f2fc | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x56f2fc | 155 |
| expr_311 | ExprNode | None (ram, 0x56f38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x56f300 | 156 |
| expr_313 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56f300 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x56f308 | 158 |
| expr_317 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_318 | StmtNode | branch | 0x56f308 | 159 |
| expr_319 | ExprNode | None (ram, 0x56f318, 1), (unique, 0x2400, 1) | — | — |
| stmt_320 | StmtNode | load | 0x56f30c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x56f30c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x56f310 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x56f314 | 163 |
| expr_327 | ExprNode | None (ram, 0x56f344, 1) | — | — |
| stmt_328 | StmtNode | load | 0x56f318 | 164 |
| expr_329 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x56f318 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x56f320 | 166 |
| expr_333 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x56f320 | 167 |
| expr_335 | ExprNode | None (ram, 0x56f330, 1), (unique, 0x2400, 1) | — | — |
| stmt_336 | StmtNode | load | 0x56f324 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x56f324 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x56f328 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x56f32c | 171 |
| expr_343 | ExprNode | None (ram, 0x56f344, 1) | — | — |
| stmt_344 | StmtNode | load | 0x56f330 | 172 |
| expr_345 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x56f330 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x56f338 | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_350 | StmtNode | branch | 0x56f338 | 175 |
| expr_351 | ExprNode | None (ram, 0x56f38c, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x56f33c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x56f33c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x56f340 | 178 |
| expr_357 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x56f340 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039e, 8) | — | — |
| stmt_360 | StmtNode | load | 0x56f344 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000302, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x56f344 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x56f344 | 182 |
| expr_365 | ExprNode | (unique, 0x10000302, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x56f34c | 183 |
| expr_367 | ExprNode | (unique, 0x2800, 1) (unique, 0x4a100, 1), (const, 0xac, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x56f34c | 184 |
| expr_369 | ExprNode | None (ram, 0x56f36c, 1), (unique, 0x2800, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x56f34c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x56f350 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2a, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x56f354 | 187 |
| expr_375 | ExprNode | None (ram, 0x56f378, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x56f358 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2d, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x56f35c | 189 |
| expr_379 | ExprNode | None (ram, 0x56f12c, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x56f360 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x46, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x56f364 | 191 |
| expr_383 | ExprNode | None (ram, 0x56f378, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x56f36c | 192 |
| expr_385 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xac, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x56f374 | 193 |
| expr_387 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x56f374 | 194 |
| expr_389 | ExprNode | None (ram, 0x56f38c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_390 | StmtNode | call | 0x56f380 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x29, 4), (const, 0x2c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x56f380 | 196 |
| expr_393 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x244, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x56f380 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x244, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x56f380 | 198 |
| expr_397 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x244, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x56f384 | 199 |
| expr_399 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x56f388 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (unique, 0x7c800, 2), (const, 0x0, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x56f388 | 201 |
| expr_403 | ExprNode | None (ram, 0x56f130, 1), (unique, 0x30c00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x56f38c | 202 |
| expr_405 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x56f38c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x56f38c | 204 |
| expr_409 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_410 | StmtNode | return | 0x56f3a0 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x56f3a0 | 206 |
| expr_413 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x56f3a0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x56f3a0 | 208 |
| expr_417 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x56f3a0 | 209 |
| expr_419 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x56f3a0 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x56f3a0 | 211 |
| expr_423 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_424 | StmtNode | return | 0x56f3a0 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x56f3a0 | 213 |
| expr_427 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x56f3a0 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x56f3a0 | 215 |
| expr_431 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_432 | StmtNode | return | 0x56f3a0 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x56f3a0 | 217 |
| expr_435 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x56f3a0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x56f3a0 | 219 |
| expr_439 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_440 | StmtNode | return | 0x56f3a0 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x56f3a0 | 221 |
| expr_443 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x56f3a0 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x56f3a0 | 223 |
| expr_447 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_448 | StmtNode | return | 0x56f3a0 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x56f3a0 | 225 |
| expr_451 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x56f3a0 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x56f3a0 | 227 |
| expr_455 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_456 | StmtNode | return | 0x56f3a0 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56f11c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x56f11c | if ((unique, 0x31600, 1)) goto (ram, 0x56f38c, 1) |  | (ram, 0x56f38c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x56f120 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x56f120 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 4 | 0x56f124 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x158, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x158, 4) | inferred |
| 5 | 0x56f124 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x56f128 | if ((register, 0x108, 1)) goto (ram, 0x56f1a4, 1) |  | (ram, 0x56f1a4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x56f12c | (register, 0x4010, 2) = copy((const, 0xb, 2)) | (register, 0x4010, 2) | (const, 0xb, 2) | inferred |
| 8 | 0x56f130 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (unique, 0x7c800, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (unique, 0x7c800, 2) | inferred |
| 9 | 0x56f130 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 10 | 0x56f130 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x56f130 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 12 | 0x56f134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x56f134 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x56f134 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 15 | 0x56f13c | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x56f13c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56f140 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56f140 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000142, 8), (const, 0x10, 8) | inferred |
| 19 | 0x56f144 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x56f14c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x56f158 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | inferred |
| 22 | 0x56f158 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x56f15c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x56f15c | (unique, 0x3b500, 8) = phi((unique, 0x1000034e, 8), (unique, 0x10000356, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000034e, 8), (unique, 0x10000356, 8) | inferred |
| 25 | 0x56f15c | (unique, 0x1000034e, 8) = copy((unique, 0x100003a6, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100003a6, 8) | inferred |
| 26 | 0x56f15c | (unique, 0x10000356, 8) = copy((unique, 0x100003ae, 8)) | (unique, 0x10000356, 8) | (unique, 0x100003ae, 8) | inferred |
| 27 | 0x56f15c | (unique, 0x100003a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a6, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x56f15c | (unique, 0x100003ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ae, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x56f164 | (unique, 0x100000d3, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 30 | 0x56f168 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 31 | 0x56f168 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 32 | 0x56f190 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (register, 0x4010, 2), (unique, 0x100003b6, 8), (unique, 0x100003be, 12), (register, 0x5060, 4), (const, 0x40000000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x3d70d845, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (registe... | inferred |
| 33 | 0x56f190 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x99, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x99, 4) | inferred |
| 34 | 0x56f190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 35 | 0x56f190 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x99, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x99, 4) | inferred |
| 36 | 0x56f190 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x56f190 | (unique, 0x100003be, 12) = cast((unique, 0x100000d3, 12)) | (unique, 0x100003be, 12) | (unique, 0x100000d3, 12) | inferred |
| 38 | 0x56f1a0 | branch((ram, 0x56f2d0, 1)) |  | (ram, 0x56f2d0, 1) | inferred |
| 39 | 0x56f1b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x56f1b0 | (register, 0x4048, 4) = int_zext((ram, 0x9862d0, 2)) | (register, 0x4048, 4) | (ram, 0x9862d0, 2) | inferred |
| 41 | 0x56f1b4 | if ((register, 0x108, 1)) goto (ram, 0x56f2e8, 1) |  | (ram, 0x56f2e8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x56f1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x56f1bc | (unique, 0x1000015a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x56f1bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 45 | 0x56f1c4 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x56f1c4 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x56f1c4 | (unique, 0x23700, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035e, 8) | inferred |
| 48 | 0x56f1c8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x56f1c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 50 | 0x56f1cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 51 | 0x56f1d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x56f1d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x56f1d8 | (unique, 0x3b500, 8) = phi((unique, 0x1000033e, 8), (unique, 0x10000346, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000033e, 8), (unique, 0x10000346, 8) | inferred |
| 54 | 0x56f1d8 | (unique, 0x1000033e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033e, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x56f1d8 | (unique, 0x10000346, 8) = copy((unique, 0x10000366, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000366, 8) | inferred |
| 56 | 0x56f1d8 | (unique, 0x10000366, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000366, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x56f1e0 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x7d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x7d, 8), (const, 0x1, 8) | inferred |
| 58 | 0x56f1e0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x56f1e4 | (unique, 0x100000df, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 60 | 0x56f1f0 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 61 | 0x56f1f0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 62 | 0x56f220 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x38, 2), (unique, 0x1000036e, 8), (unique, 0x10000376, 12), (register, 0x5060, 4), (const, 0x3fc00000, 4), (const, 0x3f400000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 63 | 0x56f220 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x141, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x141, 4) | inferred |
| 64 | 0x56f220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 65 | 0x56f220 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x141, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x141, 4) | inferred |
| 66 | 0x56f220 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x56f220 | (unique, 0x10000376, 12) = cast((unique, 0x100000df, 12)) | (unique, 0x10000376, 12) | (unique, 0x100000df, 12) | inferred |
| 68 | 0x56f234 | (ram, 0x32f950, 8)((unique, 0x1000010a, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000010a, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x56f234 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x148, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x148, 4) | inferred |
| 70 | 0x56f234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 71 | 0x56f234 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x148, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x148, 4) | inferred |
| 72 | 0x56f234 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 73 | 0x56f238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x56f238 | (unique, 0x10000192, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x56f238 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 76 | 0x56f244 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 77 | 0x56f248 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x56f24c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x56f24c | (unique, 0x3b500, 8) = phi((unique, 0x1000032e, 8), (unique, 0x10000336, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | inferred |
| 80 | 0x56f24c | (unique, 0x1000032e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032e, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x56f24c | (unique, 0x10000336, 8) = copy((unique, 0x10000382, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000382, 8) | inferred |
| 82 | 0x56f24c | (unique, 0x10000382, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000382, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x56f250 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xf, 4), (const, 0x12, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4) | inferred |
| 84 | 0x56f250 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x165, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x165, 4) | inferred |
| 85 | 0x56f250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 86 | 0x56f250 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x165, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x165, 4) | inferred |
| 87 | 0x56f25c | (unique, 0x100000eb, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 88 | 0x56f264 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 89 | 0x56f264 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x56f274 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 91 | 0x56f274 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 92 | 0x56f298 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (register, 0x4010, 2), (unique, 0x1000038a, 8), (unique, 0x10000392, 12), (register, 0x5060, 4), (const, 0x3fc00000, 4), (const, 0x3f0f5c29, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (registe... | inferred |
| 93 | 0x56f298 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x56f298 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1a0, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1a0, 4) | inferred |
| 95 | 0x56f298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 96 | 0x56f298 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a0, 4) | inferred |
| 97 | 0x56f298 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x56f298 | (unique, 0x10000392, 12) = cast((unique, 0x100000eb, 12)) | (unique, 0x10000392, 12) | (unique, 0x100000eb, 12) | inferred |
| 99 | 0x56f29c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x56f29c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1a3, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1a3, 4) | inferred |
| 101 | 0x56f29c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 102 | 0x56f29c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a3, 4) | inferred |
| 103 | 0x56f29c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x56f29c | (unique, 0x10000262, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x10, 8)) | (unique, 0x10000262, 8) | (unique, 0x100001aa, 8), (const, 0x10, 8) | inferred |
| 105 | 0x56f29c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x28, 8) | inferred |
| 106 | 0x56f29c | (unique, 0x1000032a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000032a, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x56f2b8 | *((unique, 0xc000, 8)) = (const, 0x80, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80, 4) | exact |
| 108 | 0x56f2b8 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1ae, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1ae, 4) | inferred |
| 109 | 0x56f2b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 110 | 0x56f2b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ae, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ae, 4) | inferred |
| 111 | 0x56f2b8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x56f2b8 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x10, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001ba, 8), (const, 0x10, 8) | inferred |
| 113 | 0x56f2b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x18, 8) | inferred |
| 114 | 0x56f2bc | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 115 | 0x56f2bc | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1b1, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1b1, 4) | inferred |
| 116 | 0x56f2bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b1, 4) | inferred |
| 117 | 0x56f2bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b1, 4) | inferred |
| 118 | 0x56f2bc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x56f2bc | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001ca, 8), (const, 0x10, 8) | inferred |
| 120 | 0x56f2bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000282, 8), (const, 0x62, 8) | inferred |
| 121 | 0x56f2c4 | (unique, 0x22f00, 4) = (unique, 0x1000032a, 4) + (const, 0x258, 4) | (unique, 0x22f00, 4) | (unique, 0x1000032a, 4), (const, 0x258, 4) | exact |
| 122 | 0x56f2c8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 123 | 0x56f2c8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 124 | 0x56f2cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 125 | 0x56f2cc | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1c1, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1c1, 4) | inferred |
| 126 | 0x56f2cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 127 | 0x56f2cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c1, 4) | inferred |
| 128 | 0x56f2cc | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x56f2cc | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x10, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001da, 8), (const, 0x10, 8) | inferred |
| 130 | 0x56f2cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x56f2d0 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 132 | 0x56f2d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 133 | 0x56f2d0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 134 | 0x56f2d0 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x56f2d0 | (register, 0x4008, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100001ea, 8), (const, 0x10, 8) | inferred |
| 136 | 0x56f2e4 | (ram, 0x32f950, 8)((unique, 0x10000112, 8), (register, 0x4008, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000112, 8), (register, 0x4008, 8) | inferred |
| 137 | 0x56f2e4 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x56f2e4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0xc2, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0xc2, 4) | inferred |
| 139 | 0x56f2e4 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 140 | 0x56f2e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 141 | 0x56f2e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 142 | 0x56f2e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc2, 4) | inferred |
| 143 | 0x56f2e4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 144 | 0x56f2e4 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 145 | 0x56f2f0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 146 | 0x56f2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x56f2f0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 148 | 0x56f2f0 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 149 | 0x56f2f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 150 | 0x56f2f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x56f2f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 152 | 0x56f2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x56f2f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 154 | 0x56f2fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x56f2fc | if ((unique, 0x31600, 1)) goto (ram, 0x56f38c, 1) |  | (ram, 0x56f38c, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x56f300 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 157 | 0x56f300 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x56f308 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 159 | 0x56f308 | if ((unique, 0x2400, 1)) goto (ram, 0x56f318, 1) |  | (ram, 0x56f318, 1), (unique, 0x2400, 1) | inferred |
| 160 | 0x56f30c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x56f30c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 162 | 0x56f310 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 163 | 0x56f314 | branch((ram, 0x56f344, 1)) |  | (ram, 0x56f344, 1) | inferred |
| 164 | 0x56f318 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 165 | 0x56f318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 166 | 0x56f320 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 167 | 0x56f320 | if ((unique, 0x2400, 1)) goto (ram, 0x56f330, 1) |  | (ram, 0x56f330, 1), (unique, 0x2400, 1) | inferred |
| 168 | 0x56f324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x56f324 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 170 | 0x56f328 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 171 | 0x56f32c | branch((ram, 0x56f344, 1)) |  | (ram, 0x56f344, 1) | inferred |
| 172 | 0x56f330 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x56f330 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 174 | 0x56f338 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 175 | 0x56f338 | if ((unique, 0x2400, 1)) goto (ram, 0x56f38c, 1) |  | (ram, 0x56f38c, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x56f33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x56f33c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 178 | 0x56f340 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000039e, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 179 | 0x56f340 | (unique, 0x23700, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039e, 8) | inferred |
| 180 | 0x56f344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 181 | 0x56f344 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x56f344 | (unique, 0x10000302, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x56f34c | (unique, 0x2800, 1) = int_less((unique, 0x4a100, 1), (const, 0xac, 1)) | (unique, 0x2800, 1) | (unique, 0x4a100, 1), (const, 0xac, 1) | inferred |
| 184 | 0x56f34c | if ((unique, 0x2800, 1)) goto (ram, 0x56f36c, 1) |  | (ram, 0x56f36c, 1), (unique, 0x2800, 1) | inferred |
| 185 | 0x56f34c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x56f350 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2a, 4) | inferred |
| 187 | 0x56f354 | if ((register, 0x108, 1)) goto (ram, 0x56f378, 1) |  | (ram, 0x56f378, 1), (register, 0x108, 1) | inferred |
| 188 | 0x56f358 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2d, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2d, 4) | inferred |
| 189 | 0x56f35c | if ((register, 0x108, 1)) goto (ram, 0x56f12c, 1) |  | (ram, 0x56f12c, 1), (register, 0x108, 1) | inferred |
| 190 | 0x56f360 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x46, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x46, 4) | inferred |
| 191 | 0x56f364 | if ((register, 0x108, 1)) goto (ram, 0x56f378, 1) |  | (ram, 0x56f378, 1), (register, 0x108, 1) | inferred |
| 192 | 0x56f36c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xac, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xac, 4) | exact |
| 193 | 0x56f374 | (unique, 0x1d00, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 194 | 0x56f374 | if ((unique, 0x1d00, 1)) goto (ram, 0x56f38c, 1) |  | (ram, 0x56f38c, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x56f380 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x29, 4), (const, 0x2c, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x29, 4), (const, 0x2c, 4) | inferred |
| 196 | 0x56f380 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x244, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x244, 4) | inferred |
| 197 | 0x56f380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 198 | 0x56f380 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x244, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x244, 4) | inferred |
| 199 | 0x56f384 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 200 | 0x56f388 | (unique, 0x30c00, 1) = int_sless((unique, 0x7c800, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x7c800, 2), (const, 0x0, 2) | inferred |
| 201 | 0x56f388 | if ((unique, 0x30c00, 1)) goto (ram, 0x56f130, 1) |  | (ram, 0x56f130, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x56f38c | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 203 | 0x56f38c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 204 | 0x56f38c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 205 | 0x56f3a0 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x56f3a0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 207 | 0x56f3a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 208 | 0x56f3a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 209 | 0x56f3a0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 210 | 0x56f3a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x56f3a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 212 | 0x56f3a0 | return  |  | (const, 0x0, 8) | inferred |
| 213 | 0x56f3a0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 214 | 0x56f3a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 215 | 0x56f3a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 216 | 0x56f3a0 | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x56f3a0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 218 | 0x56f3a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 219 | 0x56f3a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 220 | 0x56f3a0 | return  |  | (const, 0x0, 8) | inferred |
| 221 | 0x56f3a0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 222 | 0x56f3a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 223 | 0x56f3a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 224 | 0x56f3a0 | return  |  | (const, 0x0, 8) | inferred |
| 225 | 0x56f3a0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 226 | 0x56f3a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 227 | 0x56f3a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 228 | 0x56f3a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x56f0fc\n0x56f11c"]
    BB1["Block 1\n0x56f38c\n0x56f3a0"]
    BB2["Block 2\n0x56f120\n0x56f128"]
    BB3["Block 3\n0x56f1a4\n0x56f1b4"]
    BB4["Block 4\n0x56f1b8\n0x56f1d8"]
    BB5["Block 5\n0x56f1d8\n0x56f1d8"]
    BB6["Block 6\n0x56f1d8\n0x56f24c"]
    BB7["Block 7\n0x56f24c\n0x56f24c"]
    BB8["Block 8\n0x56f24c\n0x56f2cc"]
    BB9["Block 9\n0x56f2e8\n0x56f2fc"]
    BB10["Block 10\n0x56f38c\n0x56f3a0"]
    BB11["Block 11\n0x56f300\n0x56f308"]
    BB12["Block 12\n0x56f318\n0x56f320"]
    BB13["Block 13\n0x56f330\n0x56f338"]
    BB14["Block 14\n0x56f38c\n0x56f3a0"]
    BB15["Block 15\n0x56f33c\n0x56f340"]
    BB16["Block 16\n0x56f324\n0x56f32c"]
    BB17["Block 17\n0x56f30c\n0x56f314"]
    BB18["Block 18\n0x56f344\n0x56f34c"]
    BB19["Block 19\n0x56f36c\n0x56f374"]
    BB20["Block 20\n0x56f38c\n0x56f3a0"]
    BB21["Block 21\n0x56f350\n0x56f354"]
    BB22["Block 22\n0x56f358\n0x56f35c"]
    BB23["Block 23\n0x56f360\n0x56f364"]
    BB24["Block 24\n0x56f38c\n0x56f3a0"]
    BB25["Block 25\n0x56f378\n0x56f388"]
    BB26["Block 26\n0x56f38c\n0x56f3a0"]
    BB27["Block 27\n0x56f12c\n0x56f12c"]
    BB28["Block 28\n0x56f130\n0x56f15c"]
    BB29["Block 29\n0x56f15c\n0x56f15c"]
    BB30["Block 30\n0x56f15c\n0x56f1a0"]
    BB31["Block 31\n0x56f2d0\n0x56f2e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB27
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB31
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB26
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f0fc | 0x56f11c | 0 | 2 |
| 1 | 0x56f38c | 0x56f3a0 | 1 | 0 |
| 2 | 0x56f120 | 0x56f128 | 1 | 2 |
| 3 | 0x56f1a4 | 0x56f1b4 | 1 | 2 |
| 4 | 0x56f1b8 | 0x56f1d8 | 1 | 2 |
| 5 | 0x56f1d8 | 0x56f1d8 | 1 | 1 |
| 6 | 0x56f1d8 | 0x56f24c | 2 | 2 |
| 7 | 0x56f24c | 0x56f24c | 1 | 1 |
| 8 | 0x56f24c | 0x56f2cc | 2 | 1 |
| 9 | 0x56f2e8 | 0x56f2fc | 1 | 2 |
| 10 | 0x56f38c | 0x56f3a0 | 1 | 0 |
| 11 | 0x56f300 | 0x56f308 | 1 | 2 |
| 12 | 0x56f318 | 0x56f320 | 1 | 2 |
| 13 | 0x56f330 | 0x56f338 | 1 | 2 |
| 14 | 0x56f38c | 0x56f3a0 | 1 | 0 |
| 15 | 0x56f33c | 0x56f340 | 1 | 1 |
| 16 | 0x56f324 | 0x56f32c | 1 | 1 |
| 17 | 0x56f30c | 0x56f314 | 1 | 1 |
| 18 | 0x56f344 | 0x56f34c | 3 | 2 |
| 19 | 0x56f36c | 0x56f374 | 1 | 2 |
| 20 | 0x56f38c | 0x56f3a0 | 1 | 0 |
| 21 | 0x56f350 | 0x56f354 | 1 | 2 |
| 22 | 0x56f358 | 0x56f35c | 1 | 2 |
| 23 | 0x56f360 | 0x56f364 | 1 | 2 |
| 24 | 0x56f38c | 0x56f3a0 | 1 | 0 |
| 25 | 0x56f378 | 0x56f388 | 3 | 2 |
| 26 | 0x56f38c | 0x56f3a0 | 1 | 0 |
| 27 | 0x56f12c | 0x56f12c | 2 | 1 |
| 28 | 0x56f130 | 0x56f15c | 2 | 2 |
| 29 | 0x56f15c | 0x56f15c | 1 | 1 |
| 30 | 0x56f15c | 0x56f1a0 | 2 | 1 |
| 31 | 0x56f2d0 | 0x56f2e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x56f0fc\n0x56f11f"]
    BB1["Block 1\n0x56f120\n0x56f12b"]
    BB2["Block 2\n0x56f12c\n0x56f12f"]
    BB3["Block 3\n0x56f130\n0x56f1a3"]
    BB4["Block 4\n0x56f1a4\n0x56f1b7"]
    BB5["Block 5\n0x56f1b8\n0x56f2cf"]
    BB6["Block 6\n0x56f2d0\n0x56f2e7"]
    BB7["Block 7\n0x56f2e8\n0x56f2ff"]
    BB8["Block 8\n0x56f300\n0x56f30b"]
    BB9["Block 9\n0x56f30c\n0x56f317"]
    BB10["Block 10\n0x56f318\n0x56f323"]
    BB11["Block 11\n0x56f324\n0x56f32f"]
    BB12["Block 12\n0x56f330\n0x56f33b"]
    BB13["Block 13\n0x56f33c\n0x56f343"]
    BB14["Block 14\n0x56f344\n0x56f34f"]
    BB15["Block 15\n0x56f350\n0x56f357"]
    BB16["Block 16\n0x56f358\n0x56f35f"]
    BB17["Block 17\n0x56f360\n0x56f367"]
    BB18["Block 18\n0x56f368\n0x56f36b"]
    BB19["Block 19\n0x56f36c\n0x56f377"]
    BB20["Block 20\n0x56f378\n0x56f38b"]
    BB21["Block 21\n0x56f38c\n0x56f3a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56f0fc | 0x56f11f | 9 |
| 1 | 0x56f120 | 0x56f12b | 3 |
| 2 | 0x56f12c | 0x56f12f | 1 |
| 3 | 0x56f130 | 0x56f1a3 | 29 |
| 4 | 0x56f1a4 | 0x56f1b7 | 5 |
| 5 | 0x56f1b8 | 0x56f2cf | 70 |
| 6 | 0x56f2d0 | 0x56f2e7 | 6 |
| 7 | 0x56f2e8 | 0x56f2ff | 6 |
| 8 | 0x56f300 | 0x56f30b | 3 |
| 9 | 0x56f30c | 0x56f317 | 3 |
| 10 | 0x56f318 | 0x56f323 | 3 |
| 11 | 0x56f324 | 0x56f32f | 3 |
| 12 | 0x56f330 | 0x56f33b | 3 |
| 13 | 0x56f33c | 0x56f343 | 2 |
| 14 | 0x56f344 | 0x56f34f | 3 |
| 15 | 0x56f350 | 0x56f357 | 2 |
| 16 | 0x56f358 | 0x56f35f | 2 |
| 17 | 0x56f360 | 0x56f367 | 2 |
| 18 | 0x56f368 | 0x56f36b | 1 |
| 19 | 0x56f36c | 0x56f377 | 3 |
| 20 | 0x56f378 | 0x56f38b | 5 |
| 21 | 0x56f38c | 0x56f3a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 12 | 16 |
| 11 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 18 | 25 |
| 0 | 26 |
| 2 | 27 |
| 2 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportObjectDestruction["ReportObjectDestruction"]
    ReportObjectDestruction_caller["ReportObjectDestruction"]
    ReportObjectDestruction_caller --> ReportObjectDestruction
    Initialise_callee["Initialise"]
    ReportObjectDestruction -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    ReportObjectDestruction -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportObjectDestruction -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ReportObjectDestruction -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    ReportObjectDestruction -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportObjectDestruction -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ReportObjectDestruction -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportObjectDestruction` | `CAECollisionAudioEntity` | `0x324430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f190` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f220` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f234` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f250` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f298` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f2e4` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f380` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432c8` | — | — | DATA | No | Yes |
| `0x32443c` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876530` | — | — | INDIRECTION | No | Yes |
| `0x8c7128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | WRITE | Yes | Yes |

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
