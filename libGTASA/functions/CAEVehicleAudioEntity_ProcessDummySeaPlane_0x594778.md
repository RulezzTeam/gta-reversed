# Function: `ProcessDummySeaPlane`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummySeaPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594778` |
| **Signature** | `void ProcessDummySeaPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x594778` .. `0x59493b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:7765
DWARF DIE: 91c772
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummySeaPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x594778
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummySeaPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: short | short
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:7765
   DWARF DIE: 91c772
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummySeaPlane(CAEVehicleAudioEntity * this, cVehicleParams
   * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummySeaPlane(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  short sVar2;
  uint32 uVar3;
  Bool8 BVar4;
  CAESound *this_00;
  long lVar5;
  Int16 IVar6;
  float fVar7;
  float fVar8;
  CMatrix CStack_a0;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: CBoat * pSeaPlane@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_a0.m_pRwMat = (RwMatrix *)0x0;
  CStack_a0.m_owner = 0;
  if ((*(byte *)&vp->pVehicle->m_nVehicleFlags >> 4 & 1) == 0) {
    lVar5 = 0;
    do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
      while (this_00 = this->m_EngineSounds[lVar5].SoundPtr, this_00 != (CAESound *)0x0) {
        IVar6 = this_00->m_nLength;
        ppCVar1 = &this->m_EngineSounds[lVar5].SoundPtr;
        CAESound::SetIndividualEnvironment(this_00,4,0);
        CAESound::StopSound(*ppCVar1);
        *ppCVar1 = (CAESound *)0x0;
        if (lVar5 != 4) goto LAB_00594860;
LAB_0059480c:
        sVar2 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar2;
        uVar3 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar3;
        if (IVar6 < 1) {
          IVar6 = 0;
        }
        else {
          fVar7 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)IVar6,0x3f800000);
          IVar6 = 0;
          if (0.0 <= fVar7) {
            IVar6 = (Int16)(int)(fVar7 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar6;
        lVar5 = 5;
      }
      IVar6 = -1;
      if (lVar5 == 4) goto LAB_0059480c;
LAB_00594860:
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0xc);
  }
  else {
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
    if (BVar4 != '\0') {
      fVar8 = (float)NEON_fminnm(*(float *)((long)&vp->pVehicle[1].super_CPhysical.super_CEntity.
                                                   super_CPlaceable._vptr_CPlaceable + 4) / 0.22,
                                 0x3f800000);
      fVar7 = 0.0;
      if (0.2 <= fVar8) {
        fVar7 = (fVar8 + -0.2) / 0.8;
      }
      fVar7 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar7));
      PlayAircraftSound(this,3,0x13,0x11,fVar7 * 20.0 + 8.0,1.0);
    }
  }
  CMatrix::~CMatrix(&CStack_a0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x594778` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x594798` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x59479c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5947a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5947a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5947a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 6 | `0x5947a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5947a8` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 8 | `0x5947ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000081, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x5947ac` | **CBRANCH** | `` | `(ram, 0x594878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5947ac` | **INT_RIGHT** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x5947ac` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x5947c0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x5947cc` | **BRANCH** | `` | `(ram, 0x5947d8, 1)` | Unconditional jump to target address |
| 14 | `0x5947d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 15 | `0x5947d0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (unique, 0x100001cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5947d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5947d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5947d4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 19 | `0x5947d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5947d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5947d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5947d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5947dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5947dc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5947dc` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x100000ef, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5947dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5947e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x5947e0` | **CBRANCH** | `` | `(ram, 0x594854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5947e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x5947e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5947f0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5947f0` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5947f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5947f4` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 35 | `0x5947f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5947f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5947f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5947f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x5947fc` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x5947fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5947fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5947fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x594800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x594800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x594804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 46 | `0x594808` | **CBRANCH** | `` | `(ram, 0x594860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x59480c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x59480c` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x59480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x59480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x59480c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x59480c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x594810` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x594818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 55 | `0x594818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x594818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x594818` | **COPY** | `(unique, 0x100001c4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 58 | `0x594820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x594820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x594820` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x594820` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x594820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0xffff, 2)` | Store value to memory address |
| 63 | `0x594824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001c4, 4)` | Store value to memory address |
| 64 | `0x594824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x594824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x594828` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 67 | `0x594828` | **CBRANCH** | `` | `(ram, 0x594870, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x59482c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x594830` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 70 | `0x594834` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 71 | `0x594838` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 72 | `0x59483c` | **CALLOTHER** | `(unique, 0x100001fe, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x59483c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| 74 | `0x594840` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 75 | `0x594844` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 76 | `0x594844` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x594848` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 78 | `0x59484c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x59484c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 80 | `0x59484c` | **COPY** | `(unique, 0x100001ca, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 81 | `0x59484c` | **COPY** | `(unique, 0x100001cc, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 82 | `0x594854` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 83 | `0x594858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 84 | `0x59485c` | **CBRANCH** | `` | `(ram, 0x59480c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x594860` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x594860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x594860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x594860` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x594864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 90 | `0x594868` | **CBRANCH** | `` | `(ram, 0x5947d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x594870` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 92 | `0x594874` | **BRANCH** | `` | `(ram, 0x5947d0, 1)` | Unconditional jump to target address |
| 93 | `0x594874` | **COPY** | `(unique, 0x100001c8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 94 | `0x594888` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000009f, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 95 | `0x594888` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x594888` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x594888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x594888` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x594890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x594890` | **CBRANCH** | `` | `(ram, 0x594918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x594894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x594894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5948a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x5948a0` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5948a0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5948a0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5948a0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5948a0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5948a0` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x5948a0` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 111 | `0x5948a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 112 | `0x5948ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e6147ae, 4)` | Floating-point division |
| 113 | `0x5948b4` | **CALLOTHER** | `(unique, 0x100001e6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x5948b4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| 115 | `0x5948b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 116 | `0x5948bc` | **COPY** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5948c0` | **CBRANCH** | `` | `(ram, 0x5948e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5948d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 119 | `0x5948d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 120 | `0x5948e0` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(unique, 0x1000008e, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5948ec` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001ea, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x5948ec` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| 123 | `0x5948f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 124 | `0x5948f0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001ee, 16)` | P-code operation |
| 125 | `0x5948f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5948f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5948f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5948f0` | **CAST** | `(unique, 0x100001ee, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 129 | `0x5948fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 130 | `0x5948fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 131 | `0x594914` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 132 | `0x594914` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x594914` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x594914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x594918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x594918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x594918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x59491c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 139 | `0x59491c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x59491c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x59491c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x594938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x594938` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar4 | (register, 0x4000, 1) | ? | — | 285 | 288 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 1337 | 1256 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 119 | 147 | 28 |
| this | (register, 0x4000, 8) | ? | — | 417 | 1365 | 948 |
| uVar3 | (unique, 0x100001c4, 4) | ? | — | 143 | 1367 | 1224 |
| fVar7 | (unique, 0x10000086, 4) | ? | — | 1167 | 1375 | 208 |
| fVar7 | (unique, 0x1000008e, 4) | ? | — | 1167 | 1169 | 2 |
| fVar7 | (register, 0x5000, 4) | ? | — | 361 | 1167 | 806 |
| fVar7 | (register, 0x5000, 4) | ? | — | 392 | 403 | 11 |
| fVar7 | (register, 0x5000, 4) | ? | — | 165 | 1377 | 1212 |
| fVar8 | (register, 0x5000, 4) | ? | — | 356 | 1374 | 1018 |
| vp | (register, 0x4008, 8) | ? | — | 1327 | 1345 | 18 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 202 | 746 | 544 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 111 | 1354 | 1243 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 64 | 746 | 682 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 195 | 746 | 551 |
| IVar6 | (unique, 0x4a500, 2) | ? | — | 85 | 1115 | 1030 |
| IVar6 | (unique, 0x100001c8, 2) | ? | — | 1292 | 1368 | 76 |
| IVar6 | (unique, 0x100001ca, 2) | ? | — | 1292 | 1369 | 77 |
| IVar6 | (unique, 0x100001cc, 2) | ? | — | 1292 | 1370 | 78 |
| IVar6 | (register, 0x4040, 2) | ? | — | 194 | 1292 | 1098 |
| IVar6 | (register, 0x40b8, 2) | ? | — | 122 | 1115 | 993 |
| IVar6 | (register, 0x40b8, 2) | ? | — | 1115 | 1118 | 3 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 39 | 1179 | 1140 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1173 | 1179 | 6 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1173 | 1174 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1174 | 1178 | 4 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1178 | 1179 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1176 | 1179 | 3 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1170 | 1176 | 6 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1171 | 1172 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1172 | 1176 | 4 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1175 | 1176 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1175 | 1175 | 0 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 100 | 1355 | 1255 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (unique, 0x10000086, 4) | 0x5948e0 | CAST@0x5948ec |
| lVar5 | (register, 0x40b0, 8) | 0x5947d8 | PTRADD@0x5947dc, PTRADD@0x5947f0, INT_NOTEQUAL@0x594804, INT_EQUAL@0x594858, INT_ADD@0x... |
| IVar6 | (register, 0x4040, 2) | 0x5947d0 | STORE@0x5947d0 |
| IVar6 | (register, 0x40b8, 2) | 0x59480c | INT_SEXT@0x594810 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x5947d8 | INDIRECT@0x5947f4, MULTIEQUAL@0x594860, MULTIEQUAL@0x59480c |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x59480c | MULTIEQUAL@0x5947d8 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x594860 | MULTIEQUAL@0x5947d8, MULTIEQUAL@0x594918 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x594918 | INDIRECT@0x59491c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 93

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x594778 | — |
| block_1 | BlockNode | B1 | 0x594878 | — |
| block_2 | BlockNode | B2 | 0x594894 | — |
| block_3 | BlockNode | B3 | 0x5948c4 | — |
| block_4 | BlockNode | B4 | 0x5948e0 | — |
| block_5 | BlockNode | B5 | 0x5947b0 | — |
| block_6 | BlockNode | B6 | 0x5947d8 | — |
| block_7 | BlockNode | B7 | 0x5947e4 | — |
| block_8 | BlockNode | B8 | 0x594854 | — |
| block_9 | BlockNode | B9 | 0x594860 | — |
| block_10 | BlockNode | B10 | 0x594918 | — |
| block_11 | BlockNode | B11 | 0x59480c | — |
| block_12 | BlockNode | B12 | 0x594870 | — |
| block_13 | BlockNode | B13 | 0x59482c | — |
| block_14 | BlockNode | B14 | 0x59484c | — |
| block_15 | BlockNode | B15 | 0x5947d0 | — |
| stmt_0 | StmtNode | assignment | 0x594778 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x594798 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59479c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x5947a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5947a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5947a8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5947a8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5947a8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5947ac | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000081, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5947ac | 9 |
| expr_19 | ExprNode | None (ram, 0x594878, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5947ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5947ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000080, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5947c0 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5947cc | 13 |
| expr_27 | ExprNode | None (ram, 0x5947d8, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5947d0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5947d0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 2) (unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (uniq... | — | — |
| stmt_32 | StmtNode | assignment | 0x5947d0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5947d0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5947d4 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5947d8 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x5947d8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x5947d8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5947d8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | load | 0x5947dc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5947dc | 24 |
| expr_49 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5947dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000ef, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x5947dc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5947e0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5947e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x594854, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5947e4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5947e4 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5947f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5947f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000010f, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x5947f0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5947f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5947f4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5947f4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5947f4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | load | 0x5947f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5947fc | 39 |
| expr_79 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5947fc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x66, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5947fc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5947fc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | store | 0x594800 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x594800 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x594804 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x594808 | 46 |
| expr_93 | ExprNode | None (ram, 0x594860, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x59480c | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59480c | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x59480c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x59480c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x59480c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59480c | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x594810 | 53 |
| expr_107 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40b8, 2) | — | — |
| stmt_108 | StmtNode | store | 0x594818 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x594818 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x594818 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x594818 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | store | 0x594820 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x594820 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x594820 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x594820 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_124 | StmtNode | store | 0x594820 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | store | 0x594824 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001c4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x594824 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x594824 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x594828 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x594828 | 67 |
| expr_135 | ExprNode | None (ram, 0x594870, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x59482c | 68 |
| expr_137 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x594830 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x594834 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x594838 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | call | 0x59483c | 72 |
| expr_145 | ExprNode | (unique, 0x100001fe, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_146 | StmtNode | assignment | 0x59483c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x100001fe, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x594840 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x594844 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x594844 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x594848 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x59484c | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x59484c | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x59484c | 80 |
| expr_161 | ExprNode | (unique, 0x100001ca, 2) (unique, 0x3b200, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x59484c | 81 |
| expr_163 | ExprNode | (unique, 0x100001cc, 2) (register, 0x4040, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x594854 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x594858 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x59485c | 84 |
| expr_169 | ExprNode | None (ram, 0x59480c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x594860 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x594860 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x594860 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x594860 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x594864 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x594868 | 90 |
| expr_181 | ExprNode | None (ram, 0x5947d8, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x594870 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x594874 | 92 |
| expr_185 | ExprNode | None (ram, 0x5947d0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x594874 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c8, 2) (register, 0x4040, 2) | — | — |
| stmt_188 | StmtNode | call | 0x594888 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000009f, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x594888 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x11d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x594888 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x594888 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x594888 | 98 |
| expr_197 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x594890 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x594890 | 100 |
| expr_201 | ExprNode | None (ram, 0x594918, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x594894 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x594894 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5948a0 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5948a0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_210 | StmtNode | assignment | 0x5948a0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5948a0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5948a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5948a0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5948a0 | 109 |
| expr_219 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5948a0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5948a0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5948ac | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_226 | StmtNode | call | 0x5948b4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e6, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_228 | StmtNode | assignment | 0x5948b4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (unique, 0x100001e6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5948b8 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5948bc | 116 |
| expr_233 | ExprNode | (unique, 0x1000008e, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5948c0 | 117 |
| expr_235 | ExprNode | None (ram, 0x5948e0, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5948d4 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5948d8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5948e0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000086, 4) (unique, 0x1000008e, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5948ec | 121 |
| expr_243 | ExprNode | (register, 0x5000, 16) (unique, 0x100001ea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5948ec | 122 |
| expr_245 | ExprNode | (unique, 0x100001ea, 4) (unique, 0x10000086, 4) | — | — |
| stmt_246 | StmtNode | call | 0x5948f0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5948f0 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001ee, 16) | — | — |
| stmt_250 | StmtNode | assignment | 0x5948f0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x188, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5948f0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5948f0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x188, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5948f0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ee, 16) (register, 0x5000, 16) | — | — |
| stmt_258 | StmtNode | assignment | 0x5948fc | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5948fc | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x41000000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x594914 | 131 |
| expr_263 | ExprNode | None (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0x13... | — | — |
| stmt_264 | StmtNode | assignment | 0x594914 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x594914 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x594914 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x594918 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x594918 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x594918 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | call | 0x59491c | 138 |
| expr_277 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59491c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x59491c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x59491c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_284 | StmtNode | return | 0x594938 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x594938 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x594778 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x594798 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x59479c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5947a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5947a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5947a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 6 | 0x5947a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 7 | 0x5947a8 | (unique, 0x100001ce, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001ce, 8) | (unique, 0xbc00, 8) | inferred |
| 8 | 0x5947ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000081, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000081, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5947ac | if ((unique, 0x30c00, 1)) goto (ram, 0x594878, 1) |  | (ram, 0x594878, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5947ac | (unique, 0x10000080, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 11 | 0x5947ac | (unique, 0x10000081, 1) = int_and((unique, 0x10000080, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1), (const, 0x1, 1) | inferred |
| 12 | 0x5947c0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x5947cc | branch((ram, 0x5947d8, 1)) |  | (ram, 0x5947d8, 1) | inferred |
| 14 | 0x5947d0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 15 | 0x5947d0 | (register, 0x4040, 2) = phi((unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (unique, 0x100001cc, 2)) | (register, 0x4040, 2) | (unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (unique, 0x100001... | inferred |
| 16 | 0x5947d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 17 | 0x5947d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 18 | 0x5947d4 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 19 | 0x5947d8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x5947d8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 21 | 0x5947d8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 22 | 0x5947d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 23 | 0x5947dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5947dc | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 25 | 0x5947dc | (unique, 0x10000162, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000ef, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 26 | 0x5947dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5947e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5947e0 | if ((unique, 0x31600, 1)) goto (ram, 0x594854, 1) |  | (ram, 0x594854, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x5947e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x5947e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 31 | 0x5947f0 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 32 | 0x5947f0 | (unique, 0x10000172, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 33 | 0x5947f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5947f4 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 35 | 0x5947f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x62, 4) | inferred |
| 36 | 0x5947f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x62, 4) | inferred |
| 37 | 0x5947f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 38 | 0x5947f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x5947fc | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x5947fc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x66, 4) | inferred |
| 41 | 0x5947fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | inferred |
| 42 | 0x5947fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 43 | 0x594800 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 44 | 0x594800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 45 | 0x594804 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 46 | 0x594808 | if ((register, 0x108, 1)) goto (ram, 0x594860, 1) |  | (ram, 0x594860, 1), (register, 0x108, 1) | inferred |
| 47 | 0x59480c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x59480c | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 49 | 0x59480c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 50 | 0x59480c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 51 | 0x59480c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x59480c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 53 | 0x594810 | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 54 | 0x594818 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 55 | 0x594818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 56 | 0x594818 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 57 | 0x594818 | (unique, 0x100001c4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001c4, 4) | (ram, 0xcdc558, 4) | inferred |
| 58 | 0x594820 | *((unique, 0x100001b4, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0xffff, 2) | exact |
| 59 | 0x594820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 60 | 0x594820 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 61 | 0x594820 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 62 | 0x594820 | *((unique, 0x100001bc, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0xffff, 2) | exact |
| 63 | 0x594824 | *((unique, 0xc000, 8)) = (unique, 0x100001c4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001c4, 4) | exact |
| 64 | 0x594824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 65 | 0x594824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 66 | 0x594828 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 67 | 0x594828 | if ((unique, 0x2400, 1)) goto (ram, 0x594870, 1) |  | (ram, 0x594870, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x59482c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 69 | 0x594830 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 70 | 0x594834 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 71 | 0x594838 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x59483c | (unique, 0x100001fe, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001fe, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x59483c | (register, 0x5000, 4) = cast((unique, 0x100001fe, 4)) | (register, 0x5000, 4) | (unique, 0x100001fe, 4) | inferred |
| 74 | 0x594840 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 75 | 0x594844 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x594844 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 77 | 0x594848 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x59484c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 79 | 0x59484c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 80 | 0x59484c | (unique, 0x100001ca, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001ca, 2) | (unique, 0x3b200, 2) | inferred |
| 81 | 0x59484c | (unique, 0x100001cc, 2) = copy((register, 0x4040, 2)) | (unique, 0x100001cc, 2) | (register, 0x4040, 2) | inferred |
| 82 | 0x594854 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 83 | 0x594858 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 84 | 0x59485c | if ((register, 0x108, 1)) goto (ram, 0x59480c, 1) |  | (ram, 0x59480c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x594860 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 86 | 0x594860 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 87 | 0x594860 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 88 | 0x594860 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x594864 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 90 | 0x594868 | if ((register, 0x108, 1)) goto (ram, 0x5947d8, 1) |  | (ram, 0x5947d8, 1), (register, 0x108, 1) | inferred |
| 91 | 0x594870 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 92 | 0x594874 | branch((ram, 0x5947d0, 1)) |  | (ram, 0x5947d0, 1) | inferred |
| 93 | 0x594874 | (unique, 0x100001c8, 2) = copy((register, 0x4040, 2)) | (unique, 0x100001c8, 2) | (register, 0x4040, 2) | inferred |
| 94 | 0x594888 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000009f, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000009f, 8), (const, 0x8a, 2), (con... | inferred |
| 95 | 0x594888 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11d, 4) | inferred |
| 96 | 0x594888 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11d, 4) | inferred |
| 97 | 0x594888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 98 | 0x594888 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 99 | 0x594890 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 100 | 0x594890 | if ((unique, 0x31500, 1)) goto (ram, 0x594918, 1) |  | (ram, 0x594918, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x594894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x594894 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 103 | 0x5948a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x5948a0 | (unique, 0x10000147, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 105 | 0x5948a0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5948a0 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5948a0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5948a0 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5948a0 | (unique, 0x100001de, 8) = (unique, 0x100001d6, 8) + (const, 0x4, 8) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8) | exact |
| 110 | 0x5948a0 | (unique, 0x100001d6, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001a4, 8) | inferred |
| 111 | 0x5948a0 | (unique, 0xc000, 8) = cast((unique, 0x100001de, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8) | inferred |
| 112 | 0x5948ac | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3e6147ae, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e6147ae, 4) | inferred |
| 113 | 0x5948b4 | (unique, 0x100001e6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001e6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 114 | 0x5948b4 | (register, 0x5000, 4) = cast((unique, 0x100001e6, 4)) | (register, 0x5000, 4) | (unique, 0x100001e6, 4) | inferred |
| 115 | 0x5948b8 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x5948bc | (unique, 0x1000008e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000008e, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x5948c0 | if ((register, 0x100, 1)) goto (ram, 0x5948e0, 1) |  | (ram, 0x5948e0, 1), (register, 0x100, 1) | inferred |
| 118 | 0x5948d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 119 | 0x5948d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 120 | 0x5948e0 | (unique, 0x10000086, 4) = phi((unique, 0x1000008e, 4), (register, 0x5000, 4)) | (unique, 0x10000086, 4) | (unique, 0x1000008e, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x5948ec | (register, 0x5000, 16) = int_zext((unique, 0x100001ea, 4)) | (register, 0x5000, 16) | (unique, 0x100001ea, 4) | inferred |
| 122 | 0x5948ec | (unique, 0x100001ea, 4) = cast((unique, 0x10000086, 4)) | (unique, 0x100001ea, 4) | (unique, 0x10000086, 4) | inferred |
| 123 | 0x5948f0 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 124 | 0x5948f0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001ee, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001ee, 16) | inferred |
| 125 | 0x5948f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x188, 4) | inferred |
| 126 | 0x5948f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | inferred |
| 127 | 0x5948f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 128 | 0x5948f0 | (unique, 0x100001ee, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001ee, 16) | (register, 0x5000, 16) | inferred |
| 129 | 0x5948fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 130 | 0x5948fc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 131 | 0x594914 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x3, 2), (const, 0x13, 2), (const, 0x11, 2), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const,... | inferred |
| 132 | 0x594914 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4) | inferred |
| 133 | 0x594914 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4) | inferred |
| 134 | 0x594914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 135 | 0x594918 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 136 | 0x594918 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 137 | 0x594918 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 138 | 0x59491c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 139 | 0x59491c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | inferred |
| 140 | 0x59491c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | inferred |
| 141 | 0x59491c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 142 | 0x594938 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x594938 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x594778\n0x5947ac"]
    BB1["Block 1\n0x594878\n0x594890"]
    BB2["Block 2\n0x594894\n0x5948c0"]
    BB3["Block 3\n0x5948c4\n0x5948dc"]
    BB4["Block 4\n0x5948e0\n0x594914"]
    BB5["Block 5\n0x5947b0\n0x5947cc"]
    BB6["Block 6\n0x5947d8\n0x5947e0"]
    BB7["Block 7\n0x5947e4\n0x594808"]
    BB8["Block 8\n0x594854\n0x59485c"]
    BB9["Block 9\n0x594860\n0x594868"]
    BB10["Block 10\n0x594918\n0x594938"]
    BB11["Block 11\n0x59480c\n0x594828"]
    BB12["Block 12\n0x594870\n0x594874"]
    BB13["Block 13\n0x59482c\n0x59484c"]
    BB14["Block 14\n0x59484c\n0x59484c"]
    BB15["Block 15\n0x5947d0\n0x5947d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594778 | 0x5947ac | 0 | 2 |
| 1 | 0x594878 | 0x594890 | 1 | 2 |
| 2 | 0x594894 | 0x5948c0 | 1 | 2 |
| 3 | 0x5948c4 | 0x5948dc | 1 | 1 |
| 4 | 0x5948e0 | 0x594914 | 2 | 1 |
| 5 | 0x5947b0 | 0x5947cc | 1 | 1 |
| 6 | 0x5947d8 | 0x5947e0 | 3 | 2 |
| 7 | 0x5947e4 | 0x594808 | 1 | 2 |
| 8 | 0x594854 | 0x59485c | 1 | 2 |
| 9 | 0x594860 | 0x594868 | 2 | 2 |
| 10 | 0x594918 | 0x594938 | 3 | 0 |
| 11 | 0x59480c | 0x594828 | 2 | 2 |
| 12 | 0x594870 | 0x594874 | 1 | 1 |
| 13 | 0x59482c | 0x59484c | 1 | 2 |
| 14 | 0x59484c | 0x59484c | 1 | 1 |
| 15 | 0x5947d0 | 0x5947d4 | 3 | 1 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x594778\n0x5947af"]
    BB1["Block 1\n0x5947b0\n0x5947cf"]
    BB2["Block 2\n0x5947d0\n0x5947d7"]
    BB3["Block 3\n0x5947d8\n0x5947e3"]
    BB4["Block 4\n0x5947e4\n0x59480b"]
    BB5["Block 5\n0x59480c\n0x59482b"]
    BB6["Block 6\n0x59482c\n0x594853"]
    BB7["Block 7\n0x594854\n0x59485f"]
    BB8["Block 8\n0x594860\n0x59486b"]
    BB9["Block 9\n0x59486c\n0x59486f"]
    BB10["Block 10\n0x594870\n0x594877"]
    BB11["Block 11\n0x594878\n0x594893"]
    BB12["Block 12\n0x594894\n0x5948c3"]
    BB13["Block 13\n0x5948c4\n0x5948df"]
    BB14["Block 14\n0x5948e0\n0x594917"]
    BB15["Block 15\n0x594918\n0x59493b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x594778 | 0x5947af | 14 |
| 1 | 0x5947b0 | 0x5947cf | 8 |
| 2 | 0x5947d0 | 0x5947d7 | 2 |
| 3 | 0x5947d8 | 0x5947e3 | 3 |
| 4 | 0x5947e4 | 0x59480b | 10 |
| 5 | 0x59480c | 0x59482b | 8 |
| 6 | 0x59482c | 0x594853 | 10 |
| 7 | 0x594854 | 0x59485f | 3 |
| 8 | 0x594860 | 0x59486b | 3 |
| 9 | 0x59486c | 0x59486f | 1 |
| 10 | 0x594870 | 0x594877 | 2 |
| 11 | 0x594878 | 0x594893 | 7 |
| 12 | 0x594894 | 0x5948c3 | 12 |
| 13 | 0x5948c4 | 0x5948df | 7 |
| 14 | 0x5948e0 | 0x594917 | 14 |
| 15 | 0x594918 | 0x59493b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummySeaPlane["ProcessDummySeaPlane"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessDummySeaPlane
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummySeaPlane -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummySeaPlane -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummySeaPlane -->|"call"| None_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummySeaPlane -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessDummySeaPlane -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummySeaPlane -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummySeaPlane -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessDummySeaPlane -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5947f4` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5947fc` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59483c` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x594888` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5948b4` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5948f0` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x594914` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x59491c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772e0` | — | — | INDIRECTION | No | Yes |
| `0x8ca940` | — | — | DATA | No | Yes |
| `0x58f4bc` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
