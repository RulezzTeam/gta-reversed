# Function: `RequestFade`

> **Qualified Name:** `CAESmoothFadeThread::RequestFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582d08` |
| **Signature** | `bool RequestFade(CAESmoothFadeThread * this, OALSource * oalSource, float finishVolume, Int16 duration, bool shouldStop)` |
| **Return Type** | `bool` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x582d08` .. `0x582f2b` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:118
DWARF DIE: 8ef282
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RequestFade(CAESmoothFadeThread * this, OALSource * oalSource, float finishVolume, Int16 duration, bool shouldStop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582d08
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: bool RequestFade(CAESmoothFadeThread * this, OALSource * oalSource, float finishVolume, Int16 duration, bool shouldStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: GetVolume @ 0x31e080 | OALSource
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * TYPE: long | long
 * TYPE: bool * | bool
 * TYPE: ulong | ulong
 * TYPE: uint32 * | uint32
 * TYPE: float | float
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 * TYPE: OALSource * | OALSource
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: AE_FADE_STATE | AE_FADE_STATE
 * TYPE: typedef ALint int | typedef ALint int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:118
   DWARF DIE: 8ef282
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RequestFade(CAESmoothFadeThread * this, OALSource * oalSource,
   float finishVolume, Int16 duration, bool shouldStop) */

bool __thiscall
CAESmoothFadeThread::RequestFade
          (CAESmoothFadeThread *this,OALSource *oalSource,float finishVolume,Int16 duration,
          bool shouldStop)

{
  uint uVar1;
  ALuint source;
  AE_FADE_STATE AVar2;
  CAESmoothFadeThread *pCVar3;
  bool bVar4;
  ALint AVar5;
  AE_FADE_STATE *pAVar6;
  uint uVar7;
  long lVar8;
  bool *pbVar9;
  ulong extraout_x13;
  ulong uVar10;
  uint32 *puVar11;
  float fVar12;
  
                    /* Unresolved local var: bool foundSlot@[???]
                       Unresolved local var: float currentVol@[???]
                       Unresolved local var: int slot@[???] */
  if ((this->m_bInitialised != false) && (this->m_bSmoothFadesDisabled == false)) {
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
    OALSource::ObtainSource(oalSource);
    AVar5 = oalSource->curState;
    if (AVar5 == 0) {
      source = *(ALuint *)&(oalSource->super_OALBase).field_0xc;
      oalSource->curState = 0x1014;
      alGetSourcei(source,0x1010,&oalSource->curState);
      AVar5 = oalSource->curState;
    }
    if (AVar5 == 0x1012) {
      fVar12 = OALSource::GetVolume(oalSource);
                    /* Begin: inline bool Eq(float val1, float val2, float epsilon) */
      if ((fVar12 == finishVolume) || (ABS(fVar12 - finishVolume) < 0.01)) {
        if (!shouldStop) {
          return true;
        }
                    /* Begin: inline void Stop(OALSource * this) */
        if (oalSource->type == OST_Preloop) {
          OALSource::UnqueueBuffers(oalSource);
        }
        alSourceStop(*(ALuint *)&(oalSource->super_OALBase).field_0xc);
        oalSource->posOffset = 0;
        oalSource->curState = 0x1014;
        oalSource->wasStopped = true;
        return true;
      }
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
      if (0 < this->m_nSmoothFades) {
        lVar8 = 0;
        bVar4 = false;
        uVar10 = extraout_x13;
        pCVar3 = this;
        do {
          puVar11 = &pCVar3->m_fadeRequests[0].timeRequested;
          AVar2 = pCVar3->m_fadeRequests[0].state;
          uVar7 = (uint)lVar8;
          if (AVar2 == AE_FADE_STATE_ACTIVE) {
            if ((pCVar3->m_fadeRequests[0].oalSource == oalSource) &&
               (1 < ((int)duration - this->m_currentTime) + *puVar11)) goto LAB_00582e50;
          }
          else if (AVar2 == AE_FADE_STATE_IDLE) {
            uVar1 = (uint)uVar10;
            if (!bVar4) {
              uVar1 = uVar7;
            }
            uVar10 = (ulong)uVar1;
            bVar4 = true;
          }
          uVar7 = (uint)uVar10;
          lVar8 = lVar8 + 1;
          pCVar3 = (CAESmoothFadeThread *)puVar11;
        } while (lVar8 < this->m_nSmoothFades);
        if (bVar4) {
LAB_00582e50:
          pAVar6 = &this->m_fadeRequests[(int)uVar7].state;
          if (*pAVar6 == AE_FADE_STATE_ACTIVE) {
            pbVar9 = &this->m_fadeRequests[(int)uVar7].shouldStop;
            if (*pbVar9 != false) {
              return true;
            }
          }
          else {
            g_numSoundChannelsUsed = g_numSoundChannelsUsed + 1;
                    /* Begin: inline void AddRef(OALBase * this) */
            (oalSource->super_OALBase).refCount = (oalSource->super_OALBase).refCount + 1;
            pbVar9 = &this->m_fadeRequests[(int)uVar7].shouldStop;
            this->m_fadeRequests[(int)uVar7].oalSource = oalSource;
          }
          this->m_fadeRequests[(int)uVar7].volDiff = finishVolume - fVar12;
          this->m_fadeRequests[(int)uVar7].currentVol = fVar12;
          this->m_fadeRequests[(int)uVar7].startVol = fVar12;
          this->m_fadeRequests[(int)uVar7].finishVol = finishVolume;
          *pbVar9 = shouldStop;
          if (duration == -2) {
            duration = 0x1c;
          }
          else if (duration == -1) {
            duration = 0x1e;
          }
          this->m_fadeRequests[(int)uVar7].duration = duration;
          this->m_fadeRequests[(int)uVar7].timeRequested = this->m_currentTime;
          *pAVar6 = AE_FADE_STATE_ACTIVE;
          return true;
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x582d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x582d34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x582d34` | **CBRANCH** | `` | `(ram, 0x582e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x582d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x582d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x582d3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x582d3c` | **CBRANCH** | `` | `(ram, 0x582e80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x582d44` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x582d44` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x582d4c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 11 | `0x582d4c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x582d50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x582d50` | **CBRANCH** | `` | `(ram, 0x582d6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x582d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 15 | `0x582d54` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x582d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x582d54` | **CAST** | `(unique, 0x100003e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 18 | `0x582d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 19 | `0x582d60` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x582d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x582d64` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 22 | `0x582d64` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x582d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x582d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x582d6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x582d6c` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x582d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 28 | `0x582d74` | **CBRANCH** | `` | `(ram, 0x582e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x582d7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31e080, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x582d7c` | **INDIRECT** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x582d7c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x582d80` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 33 | `0x582d84` | **CBRANCH** | `` | `(ram, 0x582da0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 34 | `0x582d90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x582d94` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 36 | `0x582d98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 37 | `0x582d9c` | **CBRANCH** | `` | `(ram, 0x582dd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x582da0` | **CBRANCH** | `` | `(ram, 0x582e78, 1), (unique, 0x100003bf, 1)` | Conditional branch based on boolean condition |
| 39 | `0x582da0` | **BOOL_NEGATE** | `(unique, 0x100003bf, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 40 | `0x582da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x582da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x582da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 43 | `0x582dac` | **CBRANCH** | `` | `(ram, 0x582db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x582db4` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x582db4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x582db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8)` | Load value from memory address |
| 47 | `0x582db8` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x582db8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x582db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x582db8` | **CAST** | `(unique, 0x100003e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x582dbc` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 52 | `0x582dbc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x582dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x582dc8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x582dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x582dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 57 | `0x582dcc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x582dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x582dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x582dd0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x582dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x582dd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x582dd8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x582dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x582de0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 66 | `0x582de0` | **CBRANCH** | `` | `(ram, 0x582e80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x582de4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x582de8` | **COPY** | `(unique, 0x10000090, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x582df0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x582df4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x582df4` | **PTRSUB** | `(register, 0x4070, 8)` | `(unique, 0x10000104, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x582df4` | **COPY** | `(unique, 0x100003c8, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 73 | `0x582df4` | **COPY** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x582df8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 75 | `0x582df8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x582df8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100003c8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x582df8` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(unique, 0x100003d0, 8), (unique, 0x100003d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x582df8` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x10000090, 1), (unique, 0x1000008d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x582df8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x582df8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000114, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x582dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 82 | `0x582e00` | **CBRANCH** | `` | `(ram, 0x582e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x582e00` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x582e04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x582e04` | **CBRANCH** | `` | `(ram, 0x582e3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x582e0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 87 | `0x582e0c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x582e0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x582e0c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x582e0c` | **BOOL_NEGATE** | `(unique, 0x10000091, 1)` | `(unique, 0x1000008c, 1)` | Boolean NOT (logical negation) |
| 91 | `0x582e0c` | **COPY** | `(unique, 0x100003c0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 92 | `0x582e0c` | **COPY** | `(unique, 0x100003c4, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 93 | `0x582e10` | **COPY** | `(unique, 0x1000008f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x582e14` | **BRANCH** | `` | `(ram, 0x582e3c, 1)` | Unconditional jump to target address |
| 95 | `0x582e18` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 96 | `0x582e18` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x582e18` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x582e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 99 | `0x582e20` | **CBRANCH** | `` | `(ram, 0x582e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x582e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x582e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x582e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 103 | `0x582e2c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7cb00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 104 | `0x582e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 105 | `0x582e38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 106 | `0x582e38` | **CBRANCH** | `` | `(ram, 0x582f24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x582e3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 108 | `0x582e3c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x582e3c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x582e3c` | **MULTIEQUAL** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008c, 1), (unique, 0x1000008f, 1), (unique, 0x1000008c...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x582e48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 112 | `0x582e48` | **CBRANCH** | `` | `(ram, 0x582df8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x582e48` | **COPY** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003f0, 8)` | Direct copy/assignment of a value |
| 114 | `0x582e48` | **CAST** | `(unique, 0x100003f0, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 115 | `0x582e4c` | **CBRANCH** | `` | `(ram, 0x582e80, 1), (unique, 0x1000008d, 1)` | Conditional branch based on boolean condition |
| 116 | `0x582e50` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x582e54` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100003f8, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x582e54` | **CAST** | `(unique, 0x100003f8, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 119 | `0x582e58` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 120 | `0x582e58` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x582e58` | **PTRADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000154, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x582e58` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000030c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x582e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 124 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000404, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100003fc, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000400, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000408, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000040c, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000410, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000414, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000418, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x582e60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000041c, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x582e60` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 134 | `0x582e60` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 135 | `0x582e60` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 136 | `0x582e60` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 137 | `0x582e60` | **CAST** | `(unique, 0x1000040c, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 138 | `0x582e60` | **CAST** | `(unique, 0x10000410, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 139 | `0x582e60` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 140 | `0x582e60` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 141 | `0x582e60` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 142 | `0x582e64` | **CBRANCH** | `` | `(ram, 0x582e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x582e70` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 144 | `0x582e70` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x582e70` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000174, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x582e70` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x582e74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x582e74` | **CBRANCH** | `` | `(ram, 0x582ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x582e80` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x582e84` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |
| 151 | `0x582e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 152 | `0x582e94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x582e94` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |
| 154 | `0x582e94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x582e94` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |
| 156 | `0x582e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x582e94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x582e94` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |
| 159 | `0x582e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 160 | `0x582e94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 161 | `0x582e94` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |
| 162 | `0x582e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 163 | `0x582e94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x582e94` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |
| 165 | `0x582e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 166 | `0x582ea4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xca9638, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x582eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x582eac` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x582eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x582eb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x582ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 172 | `0x582ebc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x22f00, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x582ebc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x582ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x582ec0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x582ec0` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x100001cc, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x582ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x582ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x4008, 8)` | Store value to memory address |
| 179 | `0x582ec4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x582ec4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x582ec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x582ec4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x582ec8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x582ec8` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x582ed4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 186 | `0x582edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 187 | `0x582ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 188 | `0x582ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 189 | `0x582ee0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x582ee0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x582ee0` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x582ee0` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x582ee0` | **PTRADD** | `(unique, 0x10000354, 8)` | `(unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x582ee0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000354, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x582ee0` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x10000254, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x582ee0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000364, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x582ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 198 | `0x582ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 199 | `0x582ee4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x582ee4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x582ee4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x582ee4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x582ee4` | **PTRADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000026c, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x582ee4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000374, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x582ee4` | **PTRADD** | `(unique, 0x10000384, 8)` | `(unique, 0x10000284, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x582ee4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000384, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x582ee8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4018, 1)` | Store value to memory address |
| 208 | `0x582ee8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x582eec` | **CBRANCH** | `` | `(ram, 0x582f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x582ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 211 | `0x582ef4` | **CBRANCH** | `` | `(ram, 0x582f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x582ef8` | **COPY** | `(unique, 0x59b00, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 213 | `0x582efc` | **BRANCH** | `` | `(ram, 0x582f04, 1)` | Unconditional jump to target address |
| 214 | `0x582f00` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x1c, 2)` | Direct copy/assignment of a value |
| 215 | `0x582f04` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x4010, 2), (unique, 0x59b00, 2), (register, 0x40a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x582f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a0, 2)` | Store value to memory address |
| 217 | `0x582f0c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x582f0c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x582f0c` | **PTRADD** | `(unique, 0x10000394, 8)` | `(unique, 0x100002bc, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x582f0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000394, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x582f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x582f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x582f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 224 | `0x582f18` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x582f18` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x582f18` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x100002dc, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x582f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x582f1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 4)` | Store value to memory address |
| 229 | `0x582f1c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (unique, 0x23700, 8) | ? | — | 254 | 953 | 699 |
| lVar8 | (register, 0x4058, 8) | ? | — | 254 | 1280 | 1026 |
| lVar8 | (register, 0x4058, 8) | ? | — | 206 | 953 | 747 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 970 | 1516 | 546 |
| pbVar9 | (register, 0x4060, 8) | ? | — | 342 | 970 | 628 |
| pbVar9 | (register, 0x4060, 8) | ? | — | 306 | 1512 | 1206 |
| extraout_x13 | (register, 0x4068, 8) | ? | — | 988 | 1564 | 576 |
| uVar10 | (unique, 0x100003c8, 8) | ? | — | 996 | 1564 | 568 |
| uVar10 | (register, 0x4068, 8) | ? | — | 992 | 1289 | 297 |
| uVar10 | (register, 0x4068, 8) | ? | — | 978 | 996 | 18 |
| uVar10 | (register, 0x4068, 8) | ? | — | 248 | 992 | 744 |
| puVar11 | (register, 0x4070, 8) | ? | — | 436 | 1569 | 1133 |
| fVar12 | (register, 0x5000, 4) | ? | — | 79 | 1259 | 1180 |
| this | (register, 0x4000, 8) | ? | — | 1430 | 1565 | 135 |
| finishVolume | (register, 0x5000, 4) | ? | — | 100 | 1259 | 1159 |
| oalSource | (register, 0x4008, 8) | ? | — | 46 | 1466 | 1420 |
| shouldStop | (register, 0x4018, 1) | ? | — | 342 | 1552 | 1210 |
| duration | (unique, 0x59b00, 2) | ? | — | 1243 | 1250 | 7 |
| duration | (register, 0x4010, 2) | ? | — | 212 | 1243 | 1031 |
| duration | (register, 0x40a0, 2) | ? | — | 365 | 1243 | 878 |
| duration | (register, 0x40a0, 2) | ? | — | 1243 | 1246 | 3 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 248 | 633 | 385 |
| uVar1 | (unique, 0x100003c0, 4) | ? | — | 633 | 1562 | 929 |
| uVar1 | (unique, 0x100003c4, 4) | ? | — | 633 | 1563 | 930 |
| source | (unique, 0x48f00, 4) | ? | — | 54 | 61 | 7 |
| AVar2 | (unique, 0x49100, 4) | ? | — | 222 | 235 | 13 |
| pCVar3 | (unique, 0x10000074, 8) | ? | — | 1312 | 1448 | 136 |
| pCVar3 | (unique, 0x100003d0, 8) | ? | — | 1312 | 1565 | 253 |
| pCVar3 | (unique, 0x100003d8, 8) | ? | — | 1312 | 1566 | 254 |
| bVar4 | (unique, 0x1000008c, 1) | ? | — | 1392 | 1397 | 5 |
| bVar4 | (unique, 0x1000008d, 1) | ? | — | 280 | 1393 | 1113 |
| bVar4 | (unique, 0x1000008f, 1) | ? | — | 1393 | 1395 | 2 |
| bVar4 | (unique, 0x10000090, 1) | ? | — | 1392 | 1396 | 4 |
| AVar5 | (unique, 0x48f00, 4) | ? | — | 63 | 1254 | 1191 |
| AVar5 | (unique, 0x49300, 4) | ? | — | 49 | 1254 | 1205 |
| AVar5 | (register, 0x4040, 4) | ? | — | 70 | 1254 | 1184 |
| pAVar6 | (register, 0x4050, 8) | ? | — | 287 | 1510 | 1223 |
| uVar7 | (register, 0x4058, 4) | ? | — | 1280 | 1563 | 283 |
| uVar7 | (register, 0x4068, 4) | ? | — | 1291 | 1579 | 288 |
| uVar7 | (register, 0x4068, 4) | ? | — | 1289 | 1291 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |
| finishVolume | float | 1 |
| oalSource | OALSource * | 1 |
| shouldStop | bool | 1 |
| duration | typedef Int16 sword | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4058, 8) | 0x582df8 | SUBPIECE@0x582e00, INT_ADD@0x582e3c |
| pbVar9 | (register, 0x4060, 8) | 0x582ec8 | STORE@0x582ee8 |
| uVar10 | (register, 0x4068, 8) | 0x582e3c | MULTIEQUAL@0x582df8, SUBPIECE@0x582e3c |
| uVar10 | (register, 0x4068, 8) | 0x582df8 | SUBPIECE@0x582e0c, MULTIEQUAL@0x582e3c, MULTIEQUAL@0x582e3c, MULTIEQUAL@0x582e3c |
| duration | (register, 0x40a0, 2) | 0x582f04 | STORE@0x582f0c |
| uVar1 | (unique, 0x3b200, 4) | 0x582e0c | INT_ZEXT@0x582e0c |
| pCVar3 | (unique, 0x10000074, 8) | 0x582df8 | PTRSUB@0x582df4, PTRSUB@0x582df8, PTRSUB@0x582e18 |
| bVar4 | (unique, 0x1000008c, 1) | 0x582df8 | BOOL_NEGATE@0x582e0c, MULTIEQUAL@0x582e3c, MULTIEQUAL@0x582e3c, MULTIEQUAL@0x582e3c |
| bVar4 | (unique, 0x1000008d, 1) | 0x582e3c | MULTIEQUAL@0x582df8, CBRANCH@0x582e4c |
| AVar5 | (register, 0x4040, 4) | 0x582d6c | INT_EQUAL@0x582d70 |
| uVar7 | (register, 0x4068, 4) | 0x582e50 | CAST@0x582e54, CAST@0x582e60, CAST@0x582e60, CAST@0x582e60, CAST@0x582e60, CAST@0x582e6... |

### SSA Def-Use Graph

Nodes: 40 | Edges: 142

## Decompiler AST

Nodes: 494 | Edges: 493

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582d08 | — |
| block_1 | BlockNode | B1 | 0x582d38 | — |
| block_2 | BlockNode | B2 | 0x582d40 | — |
| block_3 | BlockNode | B3 | 0x582d54 | — |
| block_4 | BlockNode | B4 | 0x582d6c | — |
| block_5 | BlockNode | B5 | 0x582d78 | — |
| block_6 | BlockNode | B6 | 0x582d88 | — |
| block_7 | BlockNode | B7 | 0x582da0 | — |
| block_8 | BlockNode | B8 | 0x582da4 | — |
| block_9 | BlockNode | B9 | 0x582db0 | — |
| block_10 | BlockNode | B10 | 0x582db8 | — |
| block_11 | BlockNode | B11 | 0x582e78 | — |
| block_12 | BlockNode | B12 | 0x582dd8 | — |
| block_13 | BlockNode | B13 | 0x582de4 | — |
| block_14 | BlockNode | B14 | 0x582df8 | — |
| block_15 | BlockNode | B15 | 0x582e18 | — |
| block_16 | BlockNode | B16 | 0x582e24 | — |
| block_17 | BlockNode | B17 | 0x582e04 | — |
| block_18 | BlockNode | B18 | 0x582e08 | — |
| block_19 | BlockNode | B19 | 0x582e0c | — |
| block_20 | BlockNode | B20 | 0x582e0c | — |
| block_21 | BlockNode | B21 | 0x582e3c | — |
| block_22 | BlockNode | B22 | 0x582e4c | — |
| block_23 | BlockNode | B23 | 0x582e50 | — |
| block_24 | BlockNode | B24 | 0x582e98 | — |
| block_25 | BlockNode | B25 | 0x582e68 | — |
| block_26 | BlockNode | B26 | 0x582e78 | — |
| block_27 | BlockNode | B27 | 0x582ec8 | — |
| block_28 | BlockNode | B28 | 0x582f00 | — |
| block_29 | BlockNode | B29 | 0x582ef0 | — |
| block_30 | BlockNode | B30 | 0x582ef8 | — |
| block_31 | BlockNode | B31 | 0x582e84 | — |
| block_32 | BlockNode | B32 | 0x582e80 | — |
| stmt_0 | StmtNode | load | 0x582d20 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582d20 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa08, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582d34 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x582d34 | 3 |
| expr_7 | ExprNode | None (ram, 0x582e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x582d38 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x582d38 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x582d3c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x582d3c | 7 |
| expr_15 | ExprNode | None (ram, 0x582e80, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x582d44 | 8 |
| expr_17 | ExprNode | None (ram, 0x322920, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x582d44 | 9 |
| expr_19 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | load | 0x582d4c | 10 |
| expr_21 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x582d4c | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x582d50 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x582d50 | 13 |
| expr_27 | ExprNode | None (ram, 0x582d6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x582d54 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x582d54 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x582d54 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x582d54 | 17 |
| expr_35 | ExprNode | (unique, 0x100003e0, 8) (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x582d60 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x582d60 | 19 |
| expr_39 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x582d60 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | call | 0x582d64 | 21 |
| expr_43 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x582d64 | 22 |
| expr_45 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | load | 0x582d68 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x582d68 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x582d6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x582d6c | 26 |
| expr_53 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x582d70 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x582d74 | 28 |
| expr_57 | ExprNode | None (ram, 0x582e80, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x582d7c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x31e080, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x582d7c | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x582d7c | 31 |
| expr_63 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x582d80 | 32 |
| expr_65 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x582d84 | 33 |
| expr_67 | ExprNode | None (ram, 0x582da0, 1), (register, 0x101, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x582d90 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x582d94 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x582d98 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x582d9c | 37 |
| expr_75 | ExprNode | None (ram, 0x582dd8, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x582da0 | 38 |
| expr_77 | ExprNode | None (ram, 0x582e78, 1), (unique, 0x100003bf, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x582da0 | 39 |
| expr_79 | ExprNode | (unique, 0x100003bf, 1) (register, 0x4018, 1) | — | — |
| stmt_80 | StmtNode | load | 0x582da4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x582da4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x582da8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x582dac | 43 |
| expr_87 | ExprNode | None (ram, 0x582db8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x582db4 | 44 |
| expr_89 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x582db4 | 45 |
| expr_91 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x92, 4) | — | — |
| stmt_92 | StmtNode | load | 0x582db8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x582db8 | 47 |
| expr_95 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x582db8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x582db8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x582db8 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e8, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x582dbc | 51 |
| expr_103 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x582dbc | 52 |
| expr_105 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x97, 4) | — | — |
| stmt_106 | StmtNode | store | 0x582dc8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x582dc8 | 54 |
| expr_109 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x9c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x582dc8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | store | 0x582dcc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x582dcc | 57 |
| expr_115 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x9e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x582dcc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | store | 0x582dd0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x582dd0 | 60 |
| expr_121 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x582dd0 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x582dd8 | 62 |
| expr_125 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x582dd8 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x582dd8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x582de0 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x582de0 | 66 |
| expr_133 | ExprNode | None (ram, 0x582e80, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x582de4 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x582de8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000090, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x582df0 | 69 |
| expr_139 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x582df4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x582df4 | 71 |
| expr_143 | ExprNode | (register, 0x4070, 8) (unique, 0x10000104, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x582df4 | 72 |
| expr_145 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4068, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x582df4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x582df8 | 74 |
| expr_149 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x582df8 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x582df8 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (unique, 0x100003c8, 8), (register, 0x4068, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x582df8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000074, 8) (unique, 0x100003d0, 8), (unique, 0x100003d8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x582df8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x10000090, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x582df8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x582df8 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000114, 8), (const, 0x1c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x582dfc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x582e00 | 82 |
| expr_165 | ExprNode | None (ram, 0x582e18, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x582e00 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x582e04 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x582e04 | 85 |
| expr_171 | ExprNode | None (ram, 0x582e3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x582e0c | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (unique, 0x10000091, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x582e0c | 87 |
| expr_175 | ExprNode | (register, 0x4068, 8) (unique, 0x3b200, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x582e0c | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003c0, 4), (unique, 0x100003c4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x582e0c | 89 |
| expr_179 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x582e0c | 90 |
| expr_181 | ExprNode | (unique, 0x10000091, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x582e0c | 91 |
| expr_183 | ExprNode | (unique, 0x100003c0, 4) (register, 0x4068, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x582e0c | 92 |
| expr_185 | ExprNode | (unique, 0x100003c4, 4) (register, 0x4058, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x582e10 | 93 |
| expr_187 | ExprNode | (unique, 0x1000008f, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x582e14 | 94 |
| expr_189 | ExprNode | None (ram, 0x582e3c, 1) | — | — |
| stmt_190 | StmtNode | load | 0x582e18 | 95 |
| expr_191 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x582e18 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x582e18 | 97 |
| expr_195 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x582e1c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x582e20 | 99 |
| expr_199 | ExprNode | None (ram, 0x582e3c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x582e24 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x582e24 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_204 | StmtNode | load | 0x582e28 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x582e2c | 103 |
| expr_207 | ExprNode | (unique, 0x79a00, 4) (unique, 0x7cb00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x582e30 | 104 |
| expr_209 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x582e38 | 105 |
| expr_211 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x582e38 | 106 |
| expr_213 | ExprNode | None (ram, 0x582f24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x582e3c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x582e3c | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_218 | StmtNode | assignment | 0x582e3c | 109 |
| expr_219 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x582e3c | 110 |
| expr_221 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008c, 1), (unique, 0x1000008f, 1), (un... | — | — |
| stmt_222 | StmtNode | assignment | 0x582e48 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x582e48 | 112 |
| expr_225 | ExprNode | None (ram, 0x582df8, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x582e48 | 113 |
| expr_227 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x582e48 | 114 |
| expr_229 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4070, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x582e4c | 115 |
| expr_231 | ExprNode | None (ram, 0x582e80, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x582e50 | 116 |
| expr_233 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4058, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x582e54 | 117 |
| expr_235 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100003f8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x582e54 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f8, 4) (register, 0x4068, 4) | — | — |
| stmt_238 | StmtNode | load | 0x582e58 | 119 |
| expr_239 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x582e58 | 120 |
| expr_241 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x582e58 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000154, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_244 | StmtNode | assignment | 0x582e58 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 8) (unique, 0x1000030c, 8), (const, 0x1c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x582e5c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x582e60 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (unique, 0x10000404, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x582e60 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (unique, 0x100003fc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x582e60 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (unique, 0x10000400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x582e60 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 8) (unique, 0x10000408, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x582e60 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (unique, 0x1000040c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x582e60 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (unique, 0x10000410, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x582e60 | 130 |
| expr_261 | ExprNode | (register, 0x4058, 8) (unique, 0x10000414, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x582e60 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (unique, 0x10000418, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x582e60 | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (unique, 0x1000041c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x582e60 | 133 |
| expr_267 | ExprNode | (unique, 0x100003fc, 4) (register, 0x4068, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x582e60 | 134 |
| expr_269 | ExprNode | (unique, 0x10000400, 4) (register, 0x4068, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x582e60 | 135 |
| expr_271 | ExprNode | (unique, 0x10000404, 4) (register, 0x4068, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x582e60 | 136 |
| expr_273 | ExprNode | (unique, 0x10000408, 4) (register, 0x4068, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x582e60 | 137 |
| expr_275 | ExprNode | (unique, 0x1000040c, 4) (register, 0x4068, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x582e60 | 138 |
| expr_277 | ExprNode | (unique, 0x10000410, 4) (register, 0x4068, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x582e60 | 139 |
| expr_279 | ExprNode | (unique, 0x10000414, 4) (register, 0x4068, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x582e60 | 140 |
| expr_281 | ExprNode | (unique, 0x10000418, 4) (register, 0x4068, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x582e60 | 141 |
| expr_283 | ExprNode | (unique, 0x1000041c, 4) (register, 0x4068, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x582e64 | 142 |
| expr_285 | ExprNode | None (ram, 0x582e98, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | load | 0x582e70 | 143 |
| expr_287 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x582e70 | 144 |
| expr_289 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x582e70 | 145 |
| expr_291 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000174, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x582e70 | 146 |
| expr_293 | ExprNode | (register, 0x4060, 8) (unique, 0x1000031c, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x582e74 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x582e74 | 148 |
| expr_297 | ExprNode | None (ram, 0x582ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x582e80 | 149 |
| expr_299 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)... | — | — |
| stmt_300 | StmtNode | assignment | 0x582e84 | 150 |
| expr_301 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |
| stmt_302 | StmtNode | return | 0x582e94 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x582e94 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x582e94 | 153 |
| expr_307 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x582e94 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x582e94 | 155 |
| expr_311 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |
| stmt_312 | StmtNode | return | 0x582e94 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x582e94 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x582e94 | 158 |
| expr_317 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |
| stmt_318 | StmtNode | return | 0x582e94 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x582e94 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x582e94 | 161 |
| expr_323 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |
| stmt_324 | StmtNode | return | 0x582e94 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x582e94 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x582e94 | 164 |
| expr_329 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |
| stmt_330 | StmtNode | return | 0x582e94 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x582ea4 | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (ram, 0xca9638, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | load | 0x582eac | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x582eac | 168 |
| expr_337 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x582eac | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x582eb8 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | store | 0x582ebc | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x582ebc | 172 |
| expr_345 | ExprNode | (ram, 0xca9638, 4) (unique, 0x22f00, 4), (const, 0x197, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x582ebc | 173 |
| expr_347 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x582ebc | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x582ec0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x582ec0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x100001cc, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x582ec0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033c, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | store | 0x582ec4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x582ec4 | 179 |
| expr_359 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x582ec4 | 180 |
| expr_361 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x582ec4 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x582ec4 | 182 |
| expr_365 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x582ec8 | 183 |
| expr_367 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x582ec8 | 184 |
| expr_369 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x582ed4 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x582edc | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0xfffe, 2) | — | — |
| stmt_374 | StmtNode | store | 0x582ee0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | store | 0x582ee0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x582ee0 | 189 |
| expr_379 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x14d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x582ee0 | 190 |
| expr_381 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x14f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x582ee0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x582ee0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x582ee0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000023c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x582ee0 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000354, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x582ee0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000254, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x582ee0 | 196 |
| expr_393 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000364, 8), (const, 0x14, 8) | — | — |
| stmt_394 | StmtNode | store | 0x582ee4 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | store | 0x582ee4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x582ee4 | 199 |
| expr_399 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x151, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x582ee4 | 200 |
| expr_401 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x153, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x582ee4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x582ee4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x582ee4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000026c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x582ee4 | 204 |
| expr_409 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000374, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x582ee4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000284, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x582ee4 | 206 |
| expr_413 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000384, 8), (const, 0xc, 8) | — | — |
| stmt_414 | StmtNode | store | 0x582ee8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4018, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x582ee8 | 208 |
| expr_417 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x156, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x582eec | 209 |
| expr_419 | ExprNode | None (ram, 0x582f00, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x582ef0 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x582ef4 | 211 |
| expr_423 | ExprNode | None (ram, 0x582f04, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x582ef8 | 212 |
| expr_425 | ExprNode | (unique, 0x59b00, 2) (const, 0x1e, 2) | — | — |
| stmt_426 | StmtNode | branch | 0x582efc | 213 |
| expr_427 | ExprNode | None (ram, 0x582f04, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x582f00 | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 2) (const, 0x1c, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x582f04 | 215 |
| expr_431 | ExprNode | (register, 0x40a0, 2) (register, 0x4010, 2), (unique, 0x59b00, 2), (register,... | — | — |
| stmt_432 | StmtNode | store | 0x582f0c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a0, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x582f0c | 217 |
| expr_435 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x16d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x582f0c | 218 |
| expr_437 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x582f0c | 219 |
| expr_439 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100002bc, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_440 | StmtNode | assignment | 0x582f0c | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000394, 8), (const, 0x1a, 8) | — | — |
| stmt_442 | StmtNode | load | 0x582f10 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x582f10 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_446 | StmtNode | store | 0x582f18 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x582f18 | 224 |
| expr_449 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x173, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x582f18 | 225 |
| expr_451 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x582f18 | 226 |
| expr_453 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100002dc, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_454 | StmtNode | assignment | 0x582f18 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a4, 8), (const, 0x20, 8) | — | — |
| stmt_456 | StmtNode | store | 0x582f1c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x582f1c | 229 |
| expr_459 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x175, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x582d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 2 | 0x582d34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x582d34 | if ((unique, 0x31500, 1)) goto (ram, 0x582e80, 1) |  | (ram, 0x582e80, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x582d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x582d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa14, 8) | inferred |
| 6 | 0x582d3c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x582d3c | if ((unique, 0x31300, 1)) goto (ram, 0x582e80, 1) |  | (ram, 0x582e80, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x582d44 | (ram, 0x322920, 8)((register, 0x4008, 8)) |  | (ram, 0x322920, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x582d44 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x2e, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x582d4c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 11 | 0x582d4c | (register, 0x4010, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 12 | 0x582d50 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 13 | 0x582d50 | if ((unique, 0x31300, 1)) goto (ram, 0x582d6c, 1) |  | (ram, 0x582d6c, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x582d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 15 | 0x582d54 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x582d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0xc, 8) | inferred |
| 17 | 0x582d54 | (unique, 0x100003e0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003e0, 8) | (unique, 0xc000, 8) | inferred |
| 18 | 0x582d60 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 19 | 0x582d60 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x3b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x3b, 4) | inferred |
| 20 | 0x582d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 21 | 0x582d64 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 22 | 0x582d64 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x3d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x582d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x582d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 25 | 0x582d6c | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x582d6c | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 27 | 0x582d70 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 28 | 0x582d74 | if ((register, 0x108, 1)) goto (ram, 0x582e80, 1) |  | (ram, 0x582e80, 1), (register, 0x108, 1) | inferred |
| 29 | 0x582d7c | (register, 0x5000, 4) = (ram, 0x31e080, 8)((register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x31e080, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x582d7c | (register, 0x4068, 8) = indirect((const, 0x0, 8), (const, 0x4f, 4)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x4f, 4) | inferred |
| 31 | 0x582d7c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x582d80 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x582d84 | if ((register, 0x101, 1)) goto (ram, 0x582da0, 1) |  | (ram, 0x582da0, 1), (register, 0x101, 1) | inferred |
| 34 | 0x582d90 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x582d94 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x582d98 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3c23d70a, 4) | inferred |
| 37 | 0x582d9c | if ((register, 0x100, 1)) goto (ram, 0x582dd8, 1) |  | (ram, 0x582dd8, 1), (register, 0x100, 1) | inferred |
| 38 | 0x582da0 | if ((unique, 0x100003bf, 1)) goto (ram, 0x582e78, 1) |  | (ram, 0x582e78, 1), (unique, 0x100003bf, 1) | inferred |
| 39 | 0x582da0 | (unique, 0x100003bf, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x100003bf, 1) | (register, 0x4018, 1) | inferred |
| 40 | 0x582da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x582da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 42 | 0x582da8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 43 | 0x582dac | if ((register, 0x108, 1)) goto (ram, 0x582db8, 1) |  | (ram, 0x582db8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x582db4 | (ram, 0x32e5f0, 8)((register, 0x4008, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x582db4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x92, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x92, 4) | inferred |
| 46 | 0x582db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e8, 8) | exact |
| 47 | 0x582db8 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 48 | 0x582db8 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x582db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0xc, 8) | inferred |
| 50 | 0x582db8 | (unique, 0x100003e8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003e8, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x582dbc | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 52 | 0x582dbc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x97, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x97, 4) | inferred |
| 53 | 0x582dc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 54 | 0x582dc8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x9c, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x9c, 4) | inferred |
| 55 | 0x582dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 56 | 0x582dcc | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 57 | 0x582dcc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x9e, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x9e, 4) | inferred |
| 58 | 0x582dcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 59 | 0x582dd0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 60 | 0x582dd0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xa1, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xa1, 4) | inferred |
| 61 | 0x582dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 62 | 0x582dd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x582dd8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x582dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 65 | 0x582de0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 66 | 0x582de0 | if ((unique, 0x2400, 1)) goto (ram, 0x582e80, 1) |  | (ram, 0x582e80, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x582de4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x582de8 | (unique, 0x10000090, 1) = copy((const, 0x0, 1)) | (unique, 0x10000090, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x582df0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 70 | 0x582df4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 71 | 0x582df4 | (register, 0x4070, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x20, 8)) | (register, 0x4070, 8) | (unique, 0x10000104, 8), (const, 0x20, 8) | inferred |
| 72 | 0x582df4 | (unique, 0x100003c8, 8) = copy((register, 0x4068, 8)) | (unique, 0x100003c8, 8) | (register, 0x4068, 8) | inferred |
| 73 | 0x582df4 | (unique, 0x100003d0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x582df8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 75 | 0x582df8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x582df8 | (register, 0x4068, 8) = phi((unique, 0x100003c8, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100003c8, 8), (register, 0x4068, 8) | inferred |
| 77 | 0x582df8 | (unique, 0x10000074, 8) = phi((unique, 0x100003d0, 8), (unique, 0x100003d8, 8)) | (unique, 0x10000074, 8) | (unique, 0x100003d0, 8), (unique, 0x100003d8, 8) | inferred |
| 78 | 0x582df8 | (unique, 0x1000008c, 1) = phi((unique, 0x10000090, 1), (unique, 0x1000008d, 1)) | (unique, 0x1000008c, 1) | (unique, 0x10000090, 1), (unique, 0x1000008d, 1) | inferred |
| 79 | 0x582df8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 80 | 0x582df8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000114, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x582dfc | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 82 | 0x582e00 | if ((register, 0x108, 1)) goto (ram, 0x582e18, 1) |  | (ram, 0x582e18, 1), (register, 0x108, 1) | inferred |
| 83 | 0x582e00 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 84 | 0x582e04 | (unique, 0x31300, 1) = int_equal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 85 | 0x582e04 | if ((unique, 0x31300, 1)) goto (ram, 0x582e3c, 1) |  | (ram, 0x582e3c, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x582e0c | if ((unique, 0x10000091, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000091, 1) | inferred |
| 87 | 0x582e0c | (register, 0x4068, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4068, 8) | (unique, 0x3b200, 4) | inferred |
| 88 | 0x582e0c | (unique, 0x3b200, 4) = phi((unique, 0x100003c0, 4), (unique, 0x100003c4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003c0, 4), (unique, 0x100003c4, 4) | inferred |
| 89 | 0x582e0c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 90 | 0x582e0c | (unique, 0x10000091, 1) = bool_negate((unique, 0x1000008c, 1)) | (unique, 0x10000091, 1) | (unique, 0x1000008c, 1) | inferred |
| 91 | 0x582e0c | (unique, 0x100003c0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100003c0, 4) | (register, 0x4068, 4) | inferred |
| 92 | 0x582e0c | (unique, 0x100003c4, 4) = copy((register, 0x4058, 4)) | (unique, 0x100003c4, 4) | (register, 0x4058, 4) | inferred |
| 93 | 0x582e10 | (unique, 0x1000008f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000008f, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x582e14 | branch((ram, 0x582e3c, 1)) |  | (ram, 0x582e3c, 1) | inferred |
| 95 | 0x582e18 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 96 | 0x582e18 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 97 | 0x582e18 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 98 | 0x582e1c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x582e20 | if ((register, 0x108, 1)) goto (ram, 0x582e3c, 1) |  | (ram, 0x582e3c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x582e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x582e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 102 | 0x582e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 103 | 0x582e2c | (unique, 0x79a00, 4) = (unique, 0x7cb00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x7cb00, 4), (unique, 0x48f00, 4) | exact |
| 104 | 0x582e30 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 105 | 0x582e38 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 106 | 0x582e38 | if ((unique, 0x1d00, 1)) goto (ram, 0x582f24, 1) |  | (ram, 0x582f24, 1), (unique, 0x1d00, 1) | inferred |
| 107 | 0x582e3c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 108 | 0x582e3c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 109 | 0x582e3c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 110 | 0x582e3c | (unique, 0x1000008d, 1) = phi((unique, 0x1000008c, 1), (unique, 0x1000008f, 1), (unique, 0x1000008c, 1), (unique, 0x1000008c, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008c, 1), (unique, 0x1000008f, 1), (unique, 0x100000... | inferred |
| 111 | 0x582e48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 112 | 0x582e48 | if ((unique, 0x2400, 1)) goto (ram, 0x582df8, 1) |  | (ram, 0x582df8, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x582e48 | (unique, 0x100003d8, 8) = copy((unique, 0x100003f0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003f0, 8) | inferred |
| 114 | 0x582e48 | (unique, 0x100003f0, 8) = cast((register, 0x4070, 8)) | (unique, 0x100003f0, 8) | (register, 0x4070, 8) | inferred |
| 115 | 0x582e4c | if ((unique, 0x1000008d, 1)) goto (ram, 0x582e80, 1) |  | (ram, 0x582e80, 1), (unique, 0x1000008d, 1) | inferred |
| 116 | 0x582e50 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4058, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4058, 4) | inferred |
| 117 | 0x582e54 | (unique, 0x6db00, 8) = int_sext((unique, 0x100003f8, 4)) | (unique, 0x6db00, 8) | (unique, 0x100003f8, 4) | inferred |
| 118 | 0x582e54 | (unique, 0x100003f8, 4) = cast((register, 0x4068, 4)) | (unique, 0x100003f8, 4) | (register, 0x4068, 4) | inferred |
| 119 | 0x582e58 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 120 | 0x582e58 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x582e58 | (unique, 0x1000030c, 8) = ptradd((unique, 0x10000154, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000154, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 122 | 0x582e58 | (register, 0x4050, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x1c, 8)) | (register, 0x4050, 8) | (unique, 0x1000030c, 8), (const, 0x1c, 8) | inferred |
| 123 | 0x582e5c | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 124 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x10000404, 4)) | (register, 0x4058, 8) | (unique, 0x10000404, 4) | inferred |
| 125 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x100003fc, 4)) | (register, 0x4058, 8) | (unique, 0x100003fc, 4) | inferred |
| 126 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x10000400, 4)) | (register, 0x4058, 8) | (unique, 0x10000400, 4) | inferred |
| 127 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x10000408, 4)) | (register, 0x4058, 8) | (unique, 0x10000408, 4) | inferred |
| 128 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x1000040c, 4)) | (register, 0x4058, 8) | (unique, 0x1000040c, 4) | inferred |
| 129 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x10000410, 4)) | (register, 0x4058, 8) | (unique, 0x10000410, 4) | inferred |
| 130 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x10000414, 4)) | (register, 0x4058, 8) | (unique, 0x10000414, 4) | inferred |
| 131 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x10000418, 4)) | (register, 0x4058, 8) | (unique, 0x10000418, 4) | inferred |
| 132 | 0x582e60 | (register, 0x4058, 8) = int_sext((unique, 0x1000041c, 4)) | (register, 0x4058, 8) | (unique, 0x1000041c, 4) | inferred |
| 133 | 0x582e60 | (unique, 0x100003fc, 4) = cast((register, 0x4068, 4)) | (unique, 0x100003fc, 4) | (register, 0x4068, 4) | inferred |
| 134 | 0x582e60 | (unique, 0x10000400, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000400, 4) | (register, 0x4068, 4) | inferred |
| 135 | 0x582e60 | (unique, 0x10000404, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000404, 4) | (register, 0x4068, 4) | inferred |
| 136 | 0x582e60 | (unique, 0x10000408, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000408, 4) | (register, 0x4068, 4) | inferred |
| 137 | 0x582e60 | (unique, 0x1000040c, 4) = cast((register, 0x4068, 4)) | (unique, 0x1000040c, 4) | (register, 0x4068, 4) | inferred |
| 138 | 0x582e60 | (unique, 0x10000410, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000410, 4) | (register, 0x4068, 4) | inferred |
| 139 | 0x582e60 | (unique, 0x10000414, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000414, 4) | (register, 0x4068, 4) | inferred |
| 140 | 0x582e60 | (unique, 0x10000418, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000418, 4) | (register, 0x4068, 4) | inferred |
| 141 | 0x582e60 | (unique, 0x1000041c, 4) = cast((register, 0x4068, 4)) | (unique, 0x1000041c, 4) | (register, 0x4068, 4) | inferred |
| 142 | 0x582e64 | if ((register, 0x108, 1)) goto (ram, 0x582e98, 1) |  | (ram, 0x582e98, 1), (register, 0x108, 1) | inferred |
| 143 | 0x582e70 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 144 | 0x582e70 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 145 | 0x582e70 | (unique, 0x1000031c, 8) = ptradd((unique, 0x10000174, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000174, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 146 | 0x582e70 | (register, 0x4060, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (register, 0x4060, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 147 | 0x582e74 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 148 | 0x582e74 | if ((unique, 0x31500, 1)) goto (ram, 0x582ec8, 1) |  | (ram, 0x582ec8, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x582e80 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0... | inferred |
| 150 | 0x582e84 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |
| 151 | 0x582e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 152 | 0x582e94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x582e94 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |
| 154 | 0x582e94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x582e94 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |
| 156 | 0x582e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x582e94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x582e94 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |
| 159 | 0x582e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 160 | 0x582e94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 161 | 0x582e94 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |
| 162 | 0x582e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 163 | 0x582e94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x582e94 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |
| 165 | 0x582e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 166 | 0x582ea4 | (unique, 0x22f00, 4) = (ram, 0xca9638, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xca9638, 4), (const, 0x1, 4) | exact |
| 167 | 0x582eac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x582eac | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 169 | 0x582eac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 170 | 0x582eb8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 171 | 0x582ebc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 172 | 0x582ebc | (ram, 0xca9638, 4) = indirect((unique, 0x22f00, 4), (const, 0x197, 4)) | (ram, 0xca9638, 4) | (unique, 0x22f00, 4), (const, 0x197, 4) | inferred |
| 173 | 0x582ebc | (unique, 0x100001b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x582ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 175 | 0x582ec0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 176 | 0x582ec0 | (unique, 0x1000033c, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100001cc, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 177 | 0x582ec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033c, 8), (const, 0x18, 8) | inferred |
| 178 | 0x582ec4 | *((unique, 0x100003b7, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x4008, 8) | exact |
| 179 | 0x582ec4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1a0, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1a0, 4) | inferred |
| 180 | 0x582ec4 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 181 | 0x582ec4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e4, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 182 | 0x582ec4 | (unique, 0x100003b7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 183 | 0x582ec8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x582ec8 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 185 | 0x582ed4 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x582edc | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0xfffe, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0xfffe, 2) | inferred |
| 187 | 0x582ee0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 188 | 0x582ee0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 189 | 0x582ee0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x14d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x14d, 4) | inferred |
| 190 | 0x582ee0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x14f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x14f, 4) | inferred |
| 191 | 0x582ee0 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 192 | 0x582ee0 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 193 | 0x582ee0 | (unique, 0x10000354, 8) = ptradd((unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 194 | 0x582ee0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000354, 8), (const, 0x10, 8) | inferred |
| 195 | 0x582ee0 | (unique, 0x10000364, 8) = ptradd((unique, 0x10000254, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000254, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 196 | 0x582ee0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (unique, 0x10000364, 8), (const, 0x14, 8) | inferred |
| 197 | 0x582ee4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 198 | 0x582ee4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 199 | 0x582ee4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x151, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x151, 4) | inferred |
| 200 | 0x582ee4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x153, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x153, 4) | inferred |
| 201 | 0x582ee4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 202 | 0x582ee4 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 203 | 0x582ee4 | (unique, 0x10000374, 8) = ptradd((unique, 0x1000026c, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000026c, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 204 | 0x582ee4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000374, 8), (const, 0x8, 8) | inferred |
| 205 | 0x582ee4 | (unique, 0x10000384, 8) = ptradd((unique, 0x10000284, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000284, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 206 | 0x582ee4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000384, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000384, 8), (const, 0xc, 8) | inferred |
| 207 | 0x582ee8 | *((register, 0x4060, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4018, 1) | exact |
| 208 | 0x582ee8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x156, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x156, 4) | inferred |
| 209 | 0x582eec | if ((register, 0x108, 1)) goto (ram, 0x582f00, 1) |  | (ram, 0x582f00, 1), (register, 0x108, 1) | inferred |
| 210 | 0x582ef0 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xffffffff, 4) | inferred |
| 211 | 0x582ef4 | if ((register, 0x108, 1)) goto (ram, 0x582f04, 1) |  | (ram, 0x582f04, 1), (register, 0x108, 1) | inferred |
| 212 | 0x582ef8 | (unique, 0x59b00, 2) = copy((const, 0x1e, 2)) | (unique, 0x59b00, 2) | (const, 0x1e, 2) | inferred |
| 213 | 0x582efc | branch((ram, 0x582f04, 1)) |  | (ram, 0x582f04, 1) | inferred |
| 214 | 0x582f00 | (register, 0x40a0, 2) = copy((const, 0x1c, 2)) | (register, 0x40a0, 2) | (const, 0x1c, 2) | inferred |
| 215 | 0x582f04 | (register, 0x40a0, 2) = phi((register, 0x4010, 2), (unique, 0x59b00, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 2) | (register, 0x4010, 2), (unique, 0x59b00, 2), (register, 0x40a0, 2) | inferred |
| 216 | 0x582f0c | *((unique, 0xbe00, 8)) = (register, 0x40a0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a0, 2) | exact |
| 217 | 0x582f0c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x16d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x16d, 4) | inferred |
| 218 | 0x582f0c | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 219 | 0x582f0c | (unique, 0x10000394, 8) = ptradd((unique, 0x100002bc, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000394, 8) | (unique, 0x100002bc, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 220 | 0x582f0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000394, 8), (const, 0x1a, 8) | inferred |
| 221 | 0x582f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x582f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 223 | 0x582f18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 224 | 0x582f18 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x173, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x173, 4) | inferred |
| 225 | 0x582f18 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 226 | 0x582f18 | (unique, 0x100003a4, 8) = ptradd((unique, 0x100002dc, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100002dc, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 227 | 0x582f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x20, 8) | inferred |
| 228 | 0x582f1c | *((register, 0x4050, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 4) | exact |
| 229 | 0x582f1c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x175, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x175, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x582d08\n0x582d34"]
    BB1["Block 1\n0x582d38\n0x582d3c"]
    BB2["Block 2\n0x582d40\n0x582d50"]
    BB3["Block 3\n0x582d54\n0x582d68"]
    BB4["Block 4\n0x582d6c\n0x582d74"]
    BB5["Block 5\n0x582d78\n0x582d84"]
    BB6["Block 6\n0x582d88\n0x582d9c"]
    BB7["Block 7\n0x582da0\n0x582da0"]
    BB8["Block 8\n0x582da4\n0x582dac"]
    BB9["Block 9\n0x582db0\n0x582db4"]
    BB10["Block 10\n0x582db8\n0x582e94"]
    BB11["Block 11\n0x582e78\n0x582e94"]
    BB12["Block 12\n0x582dd8\n0x582de0"]
    BB13["Block 13\n0x582de4\n0x582df4"]
    BB14["Block 14\n0x582df8\n0x582e00"]
    BB15["Block 15\n0x582e18\n0x582e20"]
    BB16["Block 16\n0x582e24\n0x582e38"]
    BB17["Block 17\n0x582e04\n0x582e04"]
    BB18["Block 18\n0x582e08\n0x582e0c"]
    BB19["Block 19\n0x582e0c\n0x582e0c"]
    BB20["Block 20\n0x582e0c\n0x582e14"]
    BB21["Block 21\n0x582e3c\n0x582e48"]
    BB22["Block 22\n0x582e4c\n0x582e4c"]
    BB23["Block 23\n0x582e50\n0x582e64"]
    BB24["Block 24\n0x582e98\n0x582ec4"]
    BB25["Block 25\n0x582e68\n0x582e74"]
    BB26["Block 26\n0x582e78\n0x582e94"]
    BB27["Block 27\n0x582ec8\n0x582eec"]
    BB28["Block 28\n0x582f00\n0x582f00"]
    BB29["Block 29\n0x582ef0\n0x582ef4"]
    BB30["Block 30\n0x582ef8\n0x582efc"]
    BB31["Block 31\n0x582e84\n0x582f20"]
    BB32["Block 32\n0x582e80\n0x582e94"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB14
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582d08 | 0x582d34 | 0 | 2 |
| 1 | 0x582d38 | 0x582d3c | 1 | 2 |
| 2 | 0x582d40 | 0x582d50 | 1 | 2 |
| 3 | 0x582d54 | 0x582d68 | 1 | 1 |
| 4 | 0x582d6c | 0x582d74 | 2 | 2 |
| 5 | 0x582d78 | 0x582d84 | 1 | 2 |
| 6 | 0x582d88 | 0x582d9c | 1 | 2 |
| 7 | 0x582da0 | 0x582da0 | 2 | 2 |
| 8 | 0x582da4 | 0x582dac | 1 | 2 |
| 9 | 0x582db0 | 0x582db4 | 1 | 1 |
| 10 | 0x582db8 | 0x582e94 | 2 | 0 |
| 11 | 0x582e78 | 0x582e94 | 1 | 0 |
| 12 | 0x582dd8 | 0x582de0 | 1 | 2 |
| 13 | 0x582de4 | 0x582df4 | 1 | 1 |
| 14 | 0x582df8 | 0x582e00 | 2 | 2 |
| 15 | 0x582e18 | 0x582e20 | 1 | 2 |
| 16 | 0x582e24 | 0x582e38 | 1 | 2 |
| 17 | 0x582e04 | 0x582e04 | 1 | 2 |
| 18 | 0x582e08 | 0x582e0c | 1 | 2 |
| 19 | 0x582e0c | 0x582e0c | 1 | 1 |
| 20 | 0x582e0c | 0x582e14 | 2 | 1 |
| 21 | 0x582e3c | 0x582e48 | 4 | 2 |
| 22 | 0x582e4c | 0x582e4c | 1 | 2 |
| 23 | 0x582e50 | 0x582e64 | 2 | 2 |
| 24 | 0x582e98 | 0x582ec4 | 1 | 1 |
| 25 | 0x582e68 | 0x582e74 | 1 | 2 |
| 26 | 0x582e78 | 0x582e94 | 1 | 0 |
| 27 | 0x582ec8 | 0x582eec | 2 | 2 |
| 28 | 0x582f00 | 0x582f00 | 1 | 1 |
| 29 | 0x582ef0 | 0x582ef4 | 1 | 2 |
| 30 | 0x582ef8 | 0x582efc | 1 | 1 |
| 31 | 0x582e84 | 0x582f20 | 3 | 0 |
| 32 | 0x582e80 | 0x582e94 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x582d08\n0x582d37"]
    BB1["Block 1\n0x582d38\n0x582d3f"]
    BB2["Block 2\n0x582d40\n0x582d53"]
    BB3["Block 3\n0x582d54\n0x582d6b"]
    BB4["Block 4\n0x582d6c\n0x582d77"]
    BB5["Block 5\n0x582d78\n0x582d87"]
    BB6["Block 6\n0x582d88\n0x582d9f"]
    BB7["Block 7\n0x582da0\n0x582da3"]
    BB8["Block 8\n0x582da4\n0x582daf"]
    BB9["Block 9\n0x582db0\n0x582db7"]
    BB10["Block 10\n0x582db8\n0x582dd7"]
    BB11["Block 11\n0x582dd8\n0x582de3"]
    BB12["Block 12\n0x582de4\n0x582df7"]
    BB13["Block 13\n0x582df8\n0x582e03"]
    BB14["Block 14\n0x582e04\n0x582e07"]
    BB15["Block 15\n0x582e08\n0x582e17"]
    BB16["Block 16\n0x582e18\n0x582e23"]
    BB17["Block 17\n0x582e24\n0x582e3b"]
    BB18["Block 18\n0x582e3c\n0x582e4b"]
    BB19["Block 19\n0x582e4c\n0x582e4f"]
    BB20["Block 20\n0x582e50\n0x582e67"]
    BB21["Block 21\n0x582e68\n0x582e77"]
    BB22["Block 22\n0x582e78\n0x582e7f"]
    BB23["Block 23\n0x582e80\n0x582e83"]
    BB24["Block 24\n0x582e84\n0x582e97"]
    BB25["Block 25\n0x582e98\n0x582ec7"]
    BB26["Block 26\n0x582ec8\n0x582eef"]
    BB27["Block 27\n0x582ef0\n0x582ef7"]
    BB28["Block 28\n0x582ef8\n0x582eff"]
    BB29["Block 29\n0x582f00\n0x582f03"]
    BB30["Block 30\n0x582f04\n0x582f23"]
    BB31["Block 31\n0x582f24\n0x582f2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB24
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB24
    BB31 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582d08 | 0x582d37 | 12 |
| 1 | 0x582d38 | 0x582d3f | 2 |
| 2 | 0x582d40 | 0x582d53 | 5 |
| 3 | 0x582d54 | 0x582d6b | 6 |
| 4 | 0x582d6c | 0x582d77 | 3 |
| 5 | 0x582d78 | 0x582d87 | 4 |
| 6 | 0x582d88 | 0x582d9f | 6 |
| 7 | 0x582da0 | 0x582da3 | 1 |
| 8 | 0x582da4 | 0x582daf | 3 |
| 9 | 0x582db0 | 0x582db7 | 2 |
| 10 | 0x582db8 | 0x582dd7 | 8 |
| 11 | 0x582dd8 | 0x582de3 | 3 |
| 12 | 0x582de4 | 0x582df7 | 5 |
| 13 | 0x582df8 | 0x582e03 | 3 |
| 14 | 0x582e04 | 0x582e07 | 1 |
| 15 | 0x582e08 | 0x582e17 | 4 |
| 16 | 0x582e18 | 0x582e23 | 3 |
| 17 | 0x582e24 | 0x582e3b | 6 |
| 18 | 0x582e3c | 0x582e4b | 4 |
| 19 | 0x582e4c | 0x582e4f | 1 |
| 20 | 0x582e50 | 0x582e67 | 6 |
| 21 | 0x582e68 | 0x582e77 | 4 |
| 22 | 0x582e78 | 0x582e7f | 2 |
| 23 | 0x582e80 | 0x582e83 | 1 |
| 24 | 0x582e84 | 0x582e97 | 5 |
| 25 | 0x582e98 | 0x582ec7 | 12 |
| 26 | 0x582ec8 | 0x582eef | 10 |
| 27 | 0x582ef0 | 0x582ef7 | 2 |
| 28 | 0x582ef8 | 0x582eff | 2 |
| 29 | 0x582f00 | 0x582f03 | 1 |
| 30 | 0x582f04 | 0x582f23 | 8 |
| 31 | 0x582f24 | 0x582f2b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 21 | 22 |
| 23 | 24 |
| 23 | 25 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 27 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |
| parameter | finishVolume | float |
| parameter | oalSource | OALSource * |
| parameter | shouldStop | bool |
| parameter | duration | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x31e080, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4050, 8) |

## Call Graph

```mermaid
flowchart LR
    RequestFade["RequestFade"]
    RequestFade_caller["RequestFade"]
    RequestFade_caller --> RequestFade
    ObtainSource_callee["ObtainSource"]
    RequestFade -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    RequestFade -->|"call"| alGetSourcei_callee
    GetVolume_callee["GetVolume"]
    RequestFade -->|"call"| GetVolume_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    RequestFade -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    RequestFade -->|"call"| alSourceStop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x582d44` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x582d64` | No | Yes | alGetSourcei |
| `GetVolume` | `OALSource` | `0x31e080` | `0x582d7c` | No | Yes | GetVolume |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x582db4` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x582dbc` | No | Yes | alSourceStop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d70` | — | — | DATA | No | Yes |
| `0x32598c` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | COMPUTED_CALL | Yes | Yes |
| `0x876c40` | — | — | INDIRECTION | No | Yes |
| `0x8c8d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | WRITE | Yes | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

