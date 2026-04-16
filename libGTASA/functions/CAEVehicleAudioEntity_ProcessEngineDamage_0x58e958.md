# Function: `ProcessEngineDamage`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessEngineDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58e958` |
| **Signature** | `void ProcessEngineDamage(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x58e958` .. `0x58eb67` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10403
DWARF DIE: 918af6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessEngineDamage(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58e958
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessEngineDamage(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * TYPE: float | float
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CAESound * | CAESound
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:10403
   DWARF DIE: 918af6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessEngineDamage(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessEngineDamage(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  char cVar1;
  Bool8 BVar2;
  bool bVar3;
  bool bVar4;
  CAESound *pCVar5;
  CFlags CVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: Bool8 bEngineFucked@[???]
                       Unresolved local var: Bool8 bEngineSteaming@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFrequency@[???] */
  fVar7 = vp->pVehicle->m_nHealth;
  bVar4 = true;
  if (fVar7 < 250.0) {
    bVar3 = true;
  }
  else {
    bVar3 = true;
    if (390.0 <= fVar7) {
      bVar3 = false;
      if (460.0 <= fVar7) {
        bVar4 = fVar7 < 650.0;
      }
      else {
        bVar4 = true;
      }
    }
  }
  cVar1 = (this->m_VehicleAudioSetting).VehicleAudioType;
  CVar6 = (this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags;
  if (vp->pTransmission == (cTransmission *)0x0) {
    fVar7 = 0.0;
    BVar2 = this->m_bWreckedVehicle;
  }
  else {
    fVar8 = ABS(vp->fSpeed / vp->pTransmission->m_fMaxVelocity);
    fVar7 = 1.0;
    if (fVar8 <= 1.0) {
      fVar7 = fVar8;
    }
    BVar2 = this->m_bWreckedVehicle;
  }
  if (((bVar4) && ((CVar6._0_4_ >> 0x1e & 1) == 0)) && (BVar2 == '\0')) {
    UpdateGenericVehicleSound(this,9,5,0x8f,0x1c,fVar7 * 0.20000005 + 0.9,fVar7 * 3.0 + -24.0,1.0);
  }
  else {
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
    pCVar5 = this->m_EngineSounds[9].SoundPtr;
    if (pCVar5 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(pCVar5,4,0);
      CAESound::StopSound(this->m_EngineSounds[9].SoundPtr);
      this->m_EngineSounds[9].SoundPtr = (CAESound *)0x0;
    }
  }
  if (((bVar3 || ((ulong)CVar6 & 0x40000000) != 0) && (BVar2 == '\0' && cVar1 == '\0')) &&
     ((*(byte *)&vp->pVehicle->m_nVehicleFlags >> 4 & 1) != 0)) {
    fVar8 = fVar7 * 6.0 + -24.0;
    fVar7 = fVar7 * 0.30000007 + 0.9;
    bVar4 = ((ulong)(this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags & 0x40000000) != 0;
    if (bVar4) {
      fVar8 = fVar8 + -6.0;
    }
    if (bVar4) {
      fVar7 = fVar7 * 0.7;
    }
    UpdateGenericVehicleSound(this,10,0x13,0x8a,2,fVar7,fVar8,2.5);
    return;
  }
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
  pCVar5 = this->m_EngineSounds[10].SoundPtr;
  if (pCVar5 != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(pCVar5,4,0);
    CAESound::StopSound(this->m_EngineSounds[10].SoundPtr);
    this->m_EngineSounds[10].SoundPtr = (CAESound *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58e974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58e974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58e984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x58e984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58e988` | **COPY** | `(unique, 0x10000056, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x58e98c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 6 | `0x58e990` | **CBRANCH** | `` | `(ram, 0x58e9c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x58e99c` | **COPY** | `(unique, 0x10000084, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x58e9a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43c30000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x58e9a4` | **CBRANCH** | `` | `(ram, 0x58e9dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x58e9b0` | **COPY** | `(unique, 0x10000083, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x58e9b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43e60000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x58e9b8` | **CBRANCH** | `` | `(ram, 0x58e9cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58e9bc` | **COPY** | `(unique, 0x10000055, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x58e9c0` | **BRANCH** | `` | `(ram, 0x58e9dc, 1)` | Unconditional jump to target address |
| 15 | `0x58e9c4` | **COPY** | `(unique, 0x10000082, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x58e9c8` | **BRANCH** | `` | `(ram, 0x58e9dc, 1)` | Unconditional jump to target address |
| 17 | `0x58e9d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| 18 | `0x58e9dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x58e9dc` | **MULTIEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x10000056, 1), (unique, 0x10000055, 1), (register, 0x100, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x58e9dc` | **MULTIEQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000084, 1), (unique, 0x10000083, 1), (unique, 0x10000083...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x58e9dc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58e9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58e9e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x58e9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58e9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 26 | `0x58e9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58e9e4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58e9e8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x58e9e8` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x58e9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x58e9ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x58e9ec` | **CBRANCH** | `` | `(ram, 0x58ea60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x58e9f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x58e9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58e9f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x58e9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58e9f8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 38 | `0x58e9fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 39 | `0x58ea00` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 40 | `0x58ea08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x58ea08` | **CBRANCH** | `` | `(ram, 0x58ea10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x58ea08` | **COPY** | `(unique, 0x10000211, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 43 | `0x58ea0c` | **COPY** | `(unique, 0x10000215, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 44 | `0x58ea10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x58ea10` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x58ea10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x58ea18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b8, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x58ea18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 49 | `0x58ea18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x58ea18` | **CBRANCH** | `` | `(ram, 0x58ea6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x58ea18` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x58ea1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x58ea1c` | **CBRANCH** | `` | `(ram, 0x58ea6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x58ea38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000008e, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 55 | `0x58ea38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc1c00000, 4)` | Floating-point addition |
| 56 | `0x58ea3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000008e, 4), (const, 0x3e4cccd0, 4)` | Floating-point multiplication |
| 57 | `0x58ea3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 58 | `0x58ea58` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x9, 2), (const, 0...` | Direct function call |
| 59 | `0x58ea5c` | **BRANCH** | `` | `(ram, 0x58ea8c, 1)` | Unconditional jump to target address |
| 60 | `0x58ea60` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x58ea64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x58ea64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58ea68` | **CBRANCH** | `` | `(ram, 0x58ea18, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 64 | `0x58ea68` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x58ea68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x58ea6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x58ea6c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x58ea6c` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000101, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x58ea6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x58ea70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x58ea70` | **CBRANCH** | `` | `(ram, 0x58ea8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x58ea7c` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 73 | `0x58ea80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x58ea80` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x58ea80` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000111, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x58ea80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58ea84` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x58ea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x58ea88` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x58ea88` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x58ea88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58ea8c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000219, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 83 | `0x58ea8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x58ea8c` | **CAST** | `(unique, 0x10000219, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 85 | `0x58eaa0` | **CBRANCH** | `` | `(ram, 0x58eab8, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 86 | `0x58eaa0` | **BOOL_OR** | `(unique, 0x10000085, 1)` | `(unique, 0x10000080, 1), (register, 0x108, 1)` | Boolean OR |
| 87 | `0x58eaa8` | **CBRANCH** | `` | `(ram, 0x58eab8, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 88 | `0x58eaa8` | **INT_EQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x58eaa8` | **INT_EQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x58eaa8` | **BOOL_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x1000006b, 1), (unique, 0x1000006c, 1)` | Boolean AND |
| 91 | `0x58eaac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x58eaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x58eab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 94 | `0x58eab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x58eab0` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 96 | `0x58eab4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x58eab4` | **CBRANCH** | `` | `(ram, 0x58eaf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x58eab4` | **INT_RIGHT** | `(unique, 0x10000069, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x58eab4` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000069, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0x58eab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x58eab8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x58eab8` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000141, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x58eab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x58eabc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x58eabc` | **CBRANCH** | `` | `(ram, 0x58ead8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x58eac8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 107 | `0x58eacc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x58eacc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58eacc` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000151, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x58eacc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x58ead0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x58ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x58ead4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x58ead4` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x58ead4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x58eaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x58eaf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x58eaf8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58eaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x58eb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x58eb08` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x58eb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x58eb10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000008e, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 124 | `0x58eb10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc1c00000, 4)` | Floating-point addition |
| 125 | `0x58eb14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000008e, 4), (const, 0x3e99999c, 4)` | Floating-point multiplication |
| 126 | `0x58eb14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 127 | `0x58eb20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 128 | `0x58eb24` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000229, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 129 | `0x58eb24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x58eb24` | **CAST** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 131 | `0x58eb28` | **CBRANCH** | `` | `(ram, 0x58eb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x58eb28` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 133 | `0x58eb28` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 134 | `0x58eb2c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x58eb44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 136 | `0x58eb58` | **CBRANCH** | `` | `(ram, 0x58eb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x58eb58` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 138 | `0x58eb58` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 139 | `0x58eb5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x58eb64` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xa, 2), (const, 0...` | Direct function call |
| 141 | `0x58eb64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x10000209, 4) | ? | — | 838 | 1252 | 414 |
| fVar8 | (unique, 0x1000020d, 4) | ? | — | 838 | 1253 | 415 |
| fVar8 | (register, 0x5000, 4) | ? | — | 145 | 1255 | 1110 |
| fVar8 | (register, 0x5000, 4) | ? | — | 341 | 1252 | 911 |
| fVar8 | (register, 0x5020, 4) | ? | — | 437 | 838 | 401 |
| fVar7 | (unique, 0x1000008e, 4) | ? | — | 205 | 1193 | 988 |
| fVar7 | (unique, 0x10000201, 4) | ? | — | 783 | 1250 | 467 |
| fVar7 | (unique, 0x10000205, 4) | ? | — | 783 | 1251 | 468 |
| fVar7 | (unique, 0x10000211, 4) | ? | — | 1046 | 1254 | 208 |
| fVar7 | (unique, 0x10000215, 4) | ? | — | 1046 | 1255 | 209 |
| fVar7 | (register, 0x5000, 4) | ? | — | 45 | 1042 | 997 |
| fVar7 | (register, 0x5000, 4) | ? | — | 437 | 783 | 346 |
| fVar7 | (register, 0x5060, 4) | ? | — | 343 | 1250 | 907 |
| fVar7 | (register, 0x5100, 4) | ? | — | 983 | 1193 | 210 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1046 | 1193 | 147 |
| this | (register, 0x4000, 8) | ? | — | 222 | 1232 | 1010 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 179 | 1201 | 1022 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 462 | 1201 | 739 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 170 | 1201 | 1031 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 117 | 1087 | 970 |
| bVar4 | (unique, 0x10000052, 1) | ? | — | 465 | 1063 | 598 |
| bVar4 | (unique, 0x10000055, 1) | ? | — | 1063 | 1066 | 3 |
| bVar4 | (unique, 0x10000056, 1) | ? | — | 1063 | 1067 | 4 |
| bVar4 | (register, 0x100, 1) | ? | — | 1042 | 1063 | 21 |
| bVar4 | (register, 0x108, 1) | ? | — | 357 | 424 | 67 |
| bVar3 | (unique, 0x10000080, 1) | ? | — | 1179 | 1184 | 5 |
| bVar3 | (unique, 0x10000082, 1) | ? | — | 1179 | 1181 | 2 |
| bVar3 | (unique, 0x10000083, 1) | ? | — | 1179 | 1182 | 3 |
| bVar3 | (unique, 0x10000084, 1) | ? | — | 1179 | 1183 | 4 |
| CVar6 | (register, 0x40b8, 8) | ? | — | 120 | 1256 | 1136 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 440 | 447 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 265 | 272 | 7 |
| vp | (register, 0x4008, 8) | ? | — | 1205 | 1224 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5020, 4) | 0x58eb2c | CALL@0x58eb64 |
| fVar7 | (unique, 0x1000008e, 4) | 0x58ea68 | FLOAT_MULT@0x58ea38, FLOAT_MULT@0x58ea3c, FLOAT_MULT@0x58eb10, FLOAT_MULT@0x58eb14 |
| fVar7 | (register, 0x5000, 4) | 0x58eb5c | CALL@0x58eb64 |
| fVar7 | (register, 0x5100, 4) | 0x58ea10 | MULTIEQUAL@0x58ea68 |
| BVar2 | (unique, 0x4a100, 1) | 0x58ea68 | INT_EQUAL@0x58ea1c, INT_EQUAL@0x58eaa8 |
| bVar4 | (unique, 0x10000052, 1) | 0x58e9dc | CBRANCH@0x58ea68 |
| bVar3 | (unique, 0x10000080, 1) | 0x58e9dc | BOOL_OR@0x58eaa0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 95

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58e958 | — |
| block_1 | BlockNode | B1 | 0x58e9c4 | — |
| block_2 | BlockNode | B2 | 0x58e994 | — |
| block_3 | BlockNode | B3 | 0x58e9a8 | — |
| block_4 | BlockNode | B4 | 0x58e9cc | — |
| block_5 | BlockNode | B5 | 0x58e9bc | — |
| block_6 | BlockNode | B6 | 0x58e9dc | — |
| block_7 | BlockNode | B7 | 0x58ea60 | — |
| block_8 | BlockNode | B8 | 0x58e9f0 | — |
| block_9 | BlockNode | B9 | 0x58ea0c | — |
| block_10 | BlockNode | B10 | 0x58ea10 | — |
| block_11 | BlockNode | B11 | 0x58ea68 | — |
| block_12 | BlockNode | B12 | 0x58ea18 | — |
| block_13 | BlockNode | B13 | 0x58ea1c | — |
| block_14 | BlockNode | B14 | 0x58ea6c | — |
| block_15 | BlockNode | B15 | 0x58ea74 | — |
| block_16 | BlockNode | B16 | 0x58ea20 | — |
| block_17 | BlockNode | B17 | 0x58ea8c | — |
| block_18 | BlockNode | B18 | 0x58eaa4 | — |
| block_19 | BlockNode | B19 | 0x58eaac | — |
| block_20 | BlockNode | B20 | 0x58eaf0 | — |
| block_21 | BlockNode | B21 | 0x58eb28 | — |
| block_22 | BlockNode | B22 | 0x58eb2c | — |
| block_23 | BlockNode | B23 | 0x58eb58 | — |
| block_24 | BlockNode | B24 | 0x58eb5c | — |
| block_25 | BlockNode | B25 | 0x58eab8 | — |
| block_26 | BlockNode | B26 | 0x58eac0 | — |
| block_27 | BlockNode | B27 | 0x58ead8 | — |
| stmt_0 | StmtNode | load | 0x58e974 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58e974 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58e984 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58e984 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58e988 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x58e98c | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x437a0000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x58e990 | 6 |
| expr_13 | ExprNode | None (ram, 0x58e9c4, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x58e99c | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x58e9a0 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (const, 0x43c30000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x58e9a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x58e9dc, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x58e9b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000083, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58e9b4 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (const, 0x43e60000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x58e9b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x58e9cc, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x58e9bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x58e9c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x58e9dc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x58e9c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x58e9c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x58e9dc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x58e9d4 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44228000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x58e9dc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58e9dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 1) (unique, 0x10000056, 1), (unique, 0x10000055, 1), (re... | — | — |
| stmt_40 | StmtNode | assignment | 0x58e9dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000084, 1), (unique, 0x10000083, 1), (un... | — | — |
| stmt_42 | StmtNode | assignment | 0x58e9dc | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58e9dc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x58e9e0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58e9e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x58e9e4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58e9e4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58e9e4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x58e9e8 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58e9e8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58e9e8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58e9ec | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x58e9ec | 32 |
| expr_65 | ExprNode | None (ram, 0x58ea60, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x58e9f0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58e9f0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | load | 0x58e9f4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58e9f4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58e9f8 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x58e9fc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58ea00 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58ea08 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x58ea08 | 41 |
| expr_83 | ExprNode | None (ram, 0x58ea10, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x58ea08 | 42 |
| expr_85 | ExprNode | (unique, 0x10000211, 4) (register, 0x5100, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58ea0c | 43 |
| expr_87 | ExprNode | (unique, 0x10000215, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x58ea10 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58ea10 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (unique, 0x10000211, 4), (unique, 0x10000215, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58ea10 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58ea18 | 47 |
| expr_95 | ExprNode | (unique, 0x30900, 4) (register, 0x40b8, 4), (const, 0x1e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x58ea18 | 48 |
| expr_97 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58ea18 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x58ea18 | 50 |
| expr_101 | ExprNode | None (ram, 0x58ea6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x58ea18 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58ea1c | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x58ea1c | 53 |
| expr_107 | ExprNode | None (ram, 0x58ea6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x58ea38 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000008e, 4), (const, 0x40400000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x58ea38 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc1c00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x58ea3c | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000008e, 4), (const, 0x3e4cccd0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58ea3c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f666666, 4) | — | — |
| stmt_116 | StmtNode | call | 0x58ea58 | 58 |
| expr_117 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x9, 2), (const, 0x5,... | — | — |
| stmt_118 | StmtNode | branch | 0x58ea5c | 59 |
| expr_119 | ExprNode | None (ram, 0x58ea8c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x58ea60 | 60 |
| expr_121 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x58ea64 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58ea64 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x58ea68 | 63 |
| expr_127 | ExprNode | None (ram, 0x58ea18, 1), (unique, 0x10000052, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x58ea68 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008e, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x58ea68 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x58ea6c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58ea6c | 67 |
| expr_135 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x58ea6c | 68 |
| expr_137 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000101, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x58ea6c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58ea70 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x58ea70 | 71 |
| expr_143 | ExprNode | None (ram, 0x58ea8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x58ea7c | 72 |
| expr_145 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | load | 0x58ea80 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58ea80 | 74 |
| expr_149 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x58ea80 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000111, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x58ea80 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x58ea84 | 77 |
| expr_155 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x58ea88 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x58ea88 | 79 |
| expr_159 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58ea88 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x58ea88 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58ea8c | 82 |
| expr_165 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000219, 8), (const, 0x40000000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58ea8c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58ea8c | 84 |
| expr_169 | ExprNode | (unique, 0x10000219, 8) (register, 0x40b8, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x58eaa0 | 85 |
| expr_171 | ExprNode | None (ram, 0x58eab8, 1), (unique, 0x10000085, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x58eaa0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000085, 1) (unique, 0x10000080, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x58eaa8 | 87 |
| expr_175 | ExprNode | None (ram, 0x58eab8, 1), (unique, 0x10000088, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x58eaa8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x58eaa8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x58eaa8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000088, 1) (unique, 0x1000006b, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_182 | StmtNode | load | 0x58eaac | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58eaac | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | load | 0x58eab0 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58eab0 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58eab0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000221, 8) (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58eab4 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x58eab4 | 97 |
| expr_195 | ExprNode | None (ram, 0x58eaf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x58eab4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x58eab4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000069, 1), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | load | 0x58eab8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x58eab8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x58eab8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000141, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | assignment | 0x58eab8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58eabc | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x58eabc | 105 |
| expr_211 | ExprNode | None (ram, 0x58ead8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x58eac8 | 106 |
| expr_213 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | load | 0x58eacc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58eacc | 108 |
| expr_217 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58eacc | 109 |
| expr_219 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000151, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x58eacc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x58ead0 | 111 |
| expr_223 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | store | 0x58ead4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58ead4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x58ead4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_230 | StmtNode | assignment | 0x58ead4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | return | 0x58eaec | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x58eaf8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58eaf8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58eaf8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x58eb08 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58eb08 | 121 |
| expr_243 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x58eb08 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58eb10 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000008e, 4), (const, 0x40c00000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58eb10 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc1c00000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x58eb14 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000008e, 4), (const, 0x3e99999c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x58eb14 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f666666, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x58eb20 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x58eb24 | 128 |
| expr_257 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000229, 8), (const, 0x40000000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58eb24 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58eb24 | 130 |
| expr_261 | ExprNode | (unique, 0x10000229, 8) (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x58eb28 | 131 |
| expr_263 | ExprNode | None (ram, 0x58eb2c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x58eb28 | 132 |
| expr_265 | ExprNode | (unique, 0x10000209, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x58eb28 | 133 |
| expr_267 | ExprNode | (unique, 0x1000020d, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58eb2c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (unique, 0x10000209, 4), (unique, 0x1000020d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58eb44 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f333333, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x58eb58 | 136 |
| expr_273 | ExprNode | None (ram, 0x58eb5c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x58eb58 | 137 |
| expr_275 | ExprNode | (unique, 0x10000201, 4) (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58eb58 | 138 |
| expr_277 | ExprNode | (unique, 0x10000205, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58eb5c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (unique, 0x10000201, 4), (unique, 0x10000205, 4) | — | — |
| stmt_280 | StmtNode | call | 0x58eb64 | 140 |
| expr_281 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xa, 2), (const, 0x13... | — | — |
| stmt_282 | StmtNode | return | 0x58eb64 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58e974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58e974 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58e984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x58e984 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 4 | 0x58e988 | (unique, 0x10000056, 1) = copy((const, 0x1, 1)) | (unique, 0x10000056, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x58e98c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 6 | 0x58e990 | if ((register, 0x100, 1)) goto (ram, 0x58e9c4, 1) |  | (ram, 0x58e9c4, 1), (register, 0x100, 1) | inferred |
| 7 | 0x58e99c | (unique, 0x10000084, 1) = copy((const, 0x1, 1)) | (unique, 0x10000084, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x58e9a0 | (register, 0x100, 1) = float_lessequal((const, 0x43c30000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43c30000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x58e9a4 | if ((register, 0x100, 1)) goto (ram, 0x58e9dc, 1) |  | (ram, 0x58e9dc, 1), (register, 0x100, 1) | inferred |
| 10 | 0x58e9b0 | (unique, 0x10000083, 1) = copy((const, 0x0, 1)) | (unique, 0x10000083, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x58e9b4 | (register, 0x100, 1) = float_lessequal((const, 0x43e60000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43e60000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x58e9b8 | if ((register, 0x100, 1)) goto (ram, 0x58e9cc, 1) |  | (ram, 0x58e9cc, 1), (register, 0x100, 1) | inferred |
| 13 | 0x58e9bc | (unique, 0x10000055, 1) = copy((const, 0x1, 1)) | (unique, 0x10000055, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x58e9c0 | branch((ram, 0x58e9dc, 1)) |  | (ram, 0x58e9dc, 1) | inferred |
| 15 | 0x58e9c4 | (unique, 0x10000082, 1) = copy((const, 0x1, 1)) | (unique, 0x10000082, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x58e9c8 | branch((ram, 0x58e9dc, 1)) |  | (ram, 0x58e9dc, 1) | inferred |
| 17 | 0x58e9d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44228000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44228000, 4) | inferred |
| 18 | 0x58e9dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x58e9dc | (unique, 0x10000052, 1) = phi((unique, 0x10000056, 1), (unique, 0x10000055, 1), (register, 0x100, 1), (unique, 0x10000056, 1)) | (unique, 0x10000052, 1) | (unique, 0x10000056, 1), (unique, 0x10000055, 1), (register, 0x100,... | inferred |
| 20 | 0x58e9dc | (unique, 0x10000080, 1) = phi((unique, 0x10000084, 1), (unique, 0x10000083, 1), (unique, 0x10000083, 1), (unique, 0x10000082, 1)) | (unique, 0x10000080, 1) | (unique, 0x10000084, 1), (unique, 0x10000083, 1), (unique, 0x100000... | inferred |
| 21 | 0x58e9dc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x58e9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 23 | 0x58e9e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x58e9e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 25 | 0x58e9e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 26 | 0x58e9e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 27 | 0x58e9e4 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x58e9e8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x58e9e8 | (unique, 0x100000d1, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000d1, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 30 | 0x58e9e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x28, 8) | inferred |
| 31 | 0x58e9ec | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x58e9ec | if ((unique, 0x31600, 1)) goto (ram, 0x58ea60, 1) |  | (ram, 0x58ea60, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x58e9f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x58e9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 35 | 0x58e9f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x58e9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 37 | 0x58e9f8 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 38 | 0x58e9fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x58ea00 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x58ea08 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 41 | 0x58ea08 | if ((unique, 0x2800, 1)) goto (ram, 0x58ea10, 1) |  | (ram, 0x58ea10, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x58ea08 | (unique, 0x10000211, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000211, 4) | (register, 0x5100, 4) | inferred |
| 43 | 0x58ea0c | (unique, 0x10000215, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000215, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x58ea10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x58ea10 | (register, 0x5100, 4) = phi((unique, 0x10000211, 4), (unique, 0x10000215, 4)) | (register, 0x5100, 4) | (unique, 0x10000211, 4), (unique, 0x10000215, 4) | inferred |
| 46 | 0x58ea10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 47 | 0x58ea18 | (unique, 0x30900, 4) = int_right((register, 0x40b8, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x40b8, 4), (const, 0x1e, 4) | inferred |
| 48 | 0x58ea18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 49 | 0x58ea18 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x58ea18 | if ((unique, 0x30c00, 1)) goto (ram, 0x58ea6c, 1) |  | (ram, 0x58ea6c, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x58ea18 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x58ea1c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x58ea1c | if ((unique, 0x31300, 1)) goto (ram, 0x58ea6c, 1) |  | (ram, 0x58ea6c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x58ea38 | (unique, 0x176400, 4) = float_mult((unique, 0x1000008e, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000008e, 4), (const, 0x40400000, 4) | inferred |
| 55 | 0x58ea38 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc1c00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc1c00000, 4) | inferred |
| 56 | 0x58ea3c | (unique, 0x176400, 4) = float_mult((unique, 0x1000008e, 4), (const, 0x3e4cccd0, 4)) | (unique, 0x176400, 4) | (unique, 0x1000008e, 4), (const, 0x3e4cccd0, 4) | inferred |
| 57 | 0x58ea3c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 58 | 0x58ea58 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0x9, 2), (const, 0x5, 2), (const, 0x8f, 2), (const, 0x1c, 2), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x9, 2), (const,... | inferred |
| 59 | 0x58ea5c | branch((ram, 0x58ea8c, 1)) |  | (ram, 0x58ea8c, 1) | inferred |
| 60 | 0x58ea60 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x58ea64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x58ea64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 63 | 0x58ea68 | if ((unique, 0x10000052, 1)) goto (ram, 0x58ea18, 1) |  | (ram, 0x58ea18, 1), (unique, 0x10000052, 1) | inferred |
| 64 | 0x58ea68 | (unique, 0x1000008e, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x1000008e, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 65 | 0x58ea68 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 66 | 0x58ea6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x58ea6c | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 68 | 0x58ea6c | (unique, 0x10000199, 8) = ptradd((unique, 0x10000101, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000101, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 69 | 0x58ea6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 70 | 0x58ea70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x58ea70 | if ((unique, 0x31600, 1)) goto (ram, 0x58ea8c, 1) |  | (ram, 0x58ea8c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x58ea7c | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 73 | 0x58ea80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x58ea80 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 75 | 0x58ea80 | (unique, 0x100001a9, 8) = ptradd((unique, 0x10000111, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000111, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 76 | 0x58ea80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 77 | 0x58ea84 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x58ea88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 79 | 0x58ea88 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 80 | 0x58ea88 | (unique, 0x100001b9, 8) = ptradd((unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 81 | 0x58ea88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 82 | 0x58ea8c | (unique, 0x7e500, 8) = int_and((unique, 0x10000219, 8), (const, 0x40000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10000219, 8), (const, 0x40000000, 8) | inferred |
| 83 | 0x58ea8c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x58ea8c | (unique, 0x10000219, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000219, 8) | (register, 0x40b8, 8) | inferred |
| 85 | 0x58eaa0 | if ((unique, 0x10000085, 1)) goto (ram, 0x58eab8, 1) |  | (ram, 0x58eab8, 1), (unique, 0x10000085, 1) | inferred |
| 86 | 0x58eaa0 | (unique, 0x10000085, 1) = bool_or((unique, 0x10000080, 1), (register, 0x108, 1)) | (unique, 0x10000085, 1) | (unique, 0x10000080, 1), (register, 0x108, 1) | inferred |
| 87 | 0x58eaa8 | if ((unique, 0x10000088, 1)) goto (ram, 0x58eab8, 1) |  | (ram, 0x58eab8, 1), (unique, 0x10000088, 1) | inferred |
| 88 | 0x58eaa8 | (unique, 0x1000006b, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000006b, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 89 | 0x58eaa8 | (unique, 0x1000006c, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000006c, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 90 | 0x58eaa8 | (unique, 0x10000088, 1) = bool_and((unique, 0x1000006b, 1), (unique, 0x1000006c, 1)) | (unique, 0x10000088, 1) | (unique, 0x1000006b, 1), (unique, 0x1000006c, 1) | inferred |
| 91 | 0x58eaac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x58eaac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 93 | 0x58eab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 94 | 0x58eab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 95 | 0x58eab0 | (unique, 0x10000221, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000221, 8) | (unique, 0xbc00, 8) | inferred |
| 96 | 0x58eab4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 1), (const, 0x0, 1) | inferred |
| 97 | 0x58eab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x58eaf0, 1) |  | (ram, 0x58eaf0, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x58eab4 | (unique, 0x10000069, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000069, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 99 | 0x58eab4 | (unique, 0x1000006a, 1) = int_and((unique, 0x10000069, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000069, 1), (const, 0x1, 1) | inferred |
| 100 | 0x58eab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x58eab8 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 102 | 0x58eab8 | (unique, 0x100001c9, 8) = ptradd((unique, 0x10000141, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000141, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 103 | 0x58eab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 104 | 0x58eabc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x58eabc | if ((unique, 0x31600, 1)) goto (ram, 0x58ead8, 1) |  | (ram, 0x58ead8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x58eac8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 107 | 0x58eacc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x58eacc | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 109 | 0x58eacc | (unique, 0x100001d9, 8) = ptradd((unique, 0x10000151, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000151, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 110 | 0x58eacc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 111 | 0x58ead0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x58ead4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 113 | 0x58ead4 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 114 | 0x58ead4 | (unique, 0x100001e9, 8) = ptradd((unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 115 | 0x58ead4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 116 | 0x58eaec | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x58eaf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x58eaf8 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x58eaf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 120 | 0x58eb08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x58eb08 | (unique, 0x10000181, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 122 | 0x58eb08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x28, 8) | inferred |
| 123 | 0x58eb10 | (unique, 0x176400, 4) = float_mult((unique, 0x1000008e, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000008e, 4), (const, 0x40c00000, 4) | inferred |
| 124 | 0x58eb10 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc1c00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc1c00000, 4) | inferred |
| 125 | 0x58eb14 | (unique, 0x176400, 4) = float_mult((unique, 0x1000008e, 4), (const, 0x3e99999c, 4)) | (unique, 0x176400, 4) | (unique, 0x1000008e, 4), (const, 0x3e99999c, 4) | inferred |
| 126 | 0x58eb14 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 127 | 0x58eb20 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 128 | 0x58eb24 | (unique, 0x7e500, 8) = int_and((unique, 0x10000229, 8), (const, 0x40000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10000229, 8), (const, 0x40000000, 8) | inferred |
| 129 | 0x58eb24 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x58eb24 | (unique, 0x10000229, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000229, 8) | (register, 0x4040, 8) | inferred |
| 131 | 0x58eb28 | if ((register, 0x108, 1)) goto (ram, 0x58eb2c, 1) |  | (ram, 0x58eb2c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x58eb28 | (unique, 0x10000209, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000209, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x58eb28 | (unique, 0x1000020d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000020d, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x58eb2c | (register, 0x5020, 4) = phi((unique, 0x10000209, 4), (unique, 0x1000020d, 4)) | (register, 0x5020, 4) | (unique, 0x10000209, 4), (unique, 0x1000020d, 4) | inferred |
| 135 | 0x58eb44 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f333333, 4) | inferred |
| 136 | 0x58eb58 | if ((register, 0x108, 1)) goto (ram, 0x58eb5c, 1) |  | (ram, 0x58eb5c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x58eb58 | (unique, 0x10000201, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000201, 4) | (register, 0x5060, 4) | inferred |
| 138 | 0x58eb58 | (unique, 0x10000205, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000205, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x58eb5c | (register, 0x5000, 4) = phi((unique, 0x10000201, 4), (unique, 0x10000205, 4)) | (register, 0x5000, 4) | (unique, 0x10000201, 4), (unique, 0x10000205, 4) | inferred |
| 140 | 0x58eb64 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0xa, 2), (const, 0x13, 2), (const, 0x8a, 2), (const, 0x2, 2), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x40200000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xa, 2), (const,... | inferred |
| 141 | 0x58eb64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x58e958\n0x58e990"]
    BB1["Block 1\n0x58e9c4\n0x58e9c8"]
    BB2["Block 2\n0x58e994\n0x58e9a4"]
    BB3["Block 3\n0x58e9a8\n0x58e9b8"]
    BB4["Block 4\n0x58e9cc\n0x58e9d8"]
    BB5["Block 5\n0x58e9bc\n0x58e9c0"]
    BB6["Block 6\n0x58e9dc\n0x58e9ec"]
    BB7["Block 7\n0x58ea60\n0x58ea68"]
    BB8["Block 8\n0x58e9f0\n0x58ea08"]
    BB9["Block 9\n0x58ea0c\n0x58ea0c"]
    BB10["Block 10\n0x58ea10\n0x58ea14"]
    BB11["Block 11\n0x58ea68\n0x58ea68"]
    BB12["Block 12\n0x58ea18\n0x58ea18"]
    BB13["Block 13\n0x58ea1c\n0x58ea1c"]
    BB14["Block 14\n0x58ea6c\n0x58ea70"]
    BB15["Block 15\n0x58ea74\n0x58ea88"]
    BB16["Block 16\n0x58ea20\n0x58ea5c"]
    BB17["Block 17\n0x58ea8c\n0x58eaa0"]
    BB18["Block 18\n0x58eaa4\n0x58eaa8"]
    BB19["Block 19\n0x58eaac\n0x58eab4"]
    BB20["Block 20\n0x58eaf0\n0x58eb28"]
    BB21["Block 21\n0x58eb28\n0x58eb28"]
    BB22["Block 22\n0x58eb2c\n0x58eb58"]
    BB23["Block 23\n0x58eb58\n0x58eb58"]
    BB24["Block 24\n0x58eb5c\n0x58eb64"]
    BB25["Block 25\n0x58eab8\n0x58eabc"]
    BB26["Block 26\n0x58eac0\n0x58ead4"]
    BB27["Block 27\n0x58ead8\n0x58eaec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58e958 | 0x58e990 | 0 | 2 |
| 1 | 0x58e9c4 | 0x58e9c8 | 1 | 1 |
| 2 | 0x58e994 | 0x58e9a4 | 1 | 2 |
| 3 | 0x58e9a8 | 0x58e9b8 | 1 | 2 |
| 4 | 0x58e9cc | 0x58e9d8 | 1 | 1 |
| 5 | 0x58e9bc | 0x58e9c0 | 1 | 1 |
| 6 | 0x58e9dc | 0x58e9ec | 4 | 2 |
| 7 | 0x58ea60 | 0x58ea68 | 1 | 1 |
| 8 | 0x58e9f0 | 0x58ea08 | 1 | 2 |
| 9 | 0x58ea0c | 0x58ea0c | 1 | 1 |
| 10 | 0x58ea10 | 0x58ea14 | 2 | 1 |
| 11 | 0x58ea68 | 0x58ea68 | 2 | 2 |
| 12 | 0x58ea18 | 0x58ea18 | 1 | 2 |
| 13 | 0x58ea1c | 0x58ea1c | 1 | 2 |
| 14 | 0x58ea6c | 0x58ea70 | 3 | 2 |
| 15 | 0x58ea74 | 0x58ea88 | 1 | 1 |
| 16 | 0x58ea20 | 0x58ea5c | 1 | 1 |
| 17 | 0x58ea8c | 0x58eaa0 | 3 | 2 |
| 18 | 0x58eaa4 | 0x58eaa8 | 1 | 2 |
| 19 | 0x58eaac | 0x58eab4 | 1 | 2 |
| 20 | 0x58eaf0 | 0x58eb28 | 1 | 2 |
| 21 | 0x58eb28 | 0x58eb28 | 1 | 1 |
| 22 | 0x58eb2c | 0x58eb58 | 2 | 2 |
| 23 | 0x58eb58 | 0x58eb58 | 1 | 1 |
| 24 | 0x58eb5c | 0x58eb64 | 2 | 0 |
| 25 | 0x58eab8 | 0x58eabc | 3 | 2 |
| 26 | 0x58eac0 | 0x58ead4 | 1 | 1 |
| 27 | 0x58ead8 | 0x58eaec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x58e958\n0x58e993"]
    BB1["Block 1\n0x58e994\n0x58e9a7"]
    BB2["Block 2\n0x58e9a8\n0x58e9bb"]
    BB3["Block 3\n0x58e9bc\n0x58e9c3"]
    BB4["Block 4\n0x58e9c4\n0x58e9cb"]
    BB5["Block 5\n0x58e9cc\n0x58e9db"]
    BB6["Block 6\n0x58e9dc\n0x58e9ef"]
    BB7["Block 7\n0x58e9f0\n0x58ea0b"]
    BB8["Block 8\n0x58ea0c\n0x58ea0f"]
    BB9["Block 9\n0x58ea10\n0x58ea17"]
    BB10["Block 10\n0x58ea18\n0x58ea1b"]
    BB11["Block 11\n0x58ea1c\n0x58ea1f"]
    BB12["Block 12\n0x58ea20\n0x58ea5f"]
    BB13["Block 13\n0x58ea60\n0x58ea6b"]
    BB14["Block 14\n0x58ea6c\n0x58ea73"]
    BB15["Block 15\n0x58ea74\n0x58ea8b"]
    BB16["Block 16\n0x58ea8c\n0x58eaa3"]
    BB17["Block 17\n0x58eaa4\n0x58eaab"]
    BB18["Block 18\n0x58eaac\n0x58eab7"]
    BB19["Block 19\n0x58eab8\n0x58eabf"]
    BB20["Block 20\n0x58eac0\n0x58ead7"]
    BB21["Block 21\n0x58ead8\n0x58eaef"]
    BB22["Block 22\n0x58eaf0\n0x58eb67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58e958 | 0x58e993 | 15 |
| 1 | 0x58e994 | 0x58e9a7 | 5 |
| 2 | 0x58e9a8 | 0x58e9bb | 5 |
| 3 | 0x58e9bc | 0x58e9c3 | 2 |
| 4 | 0x58e9c4 | 0x58e9cb | 2 |
| 5 | 0x58e9cc | 0x58e9db | 4 |
| 6 | 0x58e9dc | 0x58e9ef | 5 |
| 7 | 0x58e9f0 | 0x58ea0b | 7 |
| 8 | 0x58ea0c | 0x58ea0f | 1 |
| 9 | 0x58ea10 | 0x58ea17 | 2 |
| 10 | 0x58ea18 | 0x58ea1b | 1 |
| 11 | 0x58ea1c | 0x58ea1f | 1 |
| 12 | 0x58ea20 | 0x58ea5f | 16 |
| 13 | 0x58ea60 | 0x58ea6b | 3 |
| 14 | 0x58ea6c | 0x58ea73 | 2 |
| 15 | 0x58ea74 | 0x58ea8b | 6 |
| 16 | 0x58ea8c | 0x58eaa3 | 6 |
| 17 | 0x58eaa4 | 0x58eaab | 2 |
| 18 | 0x58eaac | 0x58eab7 | 3 |
| 19 | 0x58eab8 | 0x58eabf | 2 |
| 20 | 0x58eac0 | 0x58ead7 | 6 |
| 21 | 0x58ead8 | 0x58eaef | 6 |
| 22 | 0x58eaf0 | 0x58eb67 | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 13 | 16 |
| 11 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 17 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x596cb4, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x596cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessEngineDamage["ProcessEngineDamage"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessEngineDamage
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessEngineDamage
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessEngineDamage -->|"call"| UpdateGenericVehicleSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessEngineDamage -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessEngineDamage -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessEngineDamage -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessEngineDamage -->|"call"| StopSound_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessEngineDamage -->|"call"| UpdateGenericVehicleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x58ea58` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58ea7c` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58ea84` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58eac8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58ead0` | No | Yes | StopSound |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x58eb64` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877168` | — | — | INDIRECTION | No | Yes |
| `0x8ca260` | — | — | DATA | No | Yes |
| `0x58b744` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b5ac` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b910` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
