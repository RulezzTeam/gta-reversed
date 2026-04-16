# Function: `Service`

> **Qualified Name:** `CAESmoothFadeThread::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58302c` |
| **Signature** | `void Service(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x58302c` .. `0x5831fb` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:391
DWARF DIE: 8ef527
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAESmoothFadeThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58302c
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void Service(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTimeInMilliseconds @ 0x320e70 | CAEAudioUtility
 * CALLEE: GetVolume @ 0x31e080 | OALSource
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef uint64 qword | typedef uint64 qword
 * TYPE: OALBase * | OALBase
 * TYPE: OALSource * | OALSource
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 * TYPE: int | int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:391
   DWARF DIE: 8ef527
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAESmoothFadeThread * this) */

void __thiscall CAESmoothFadeThread::Service(CAESmoothFadeThread *this)

{
  int iVar1;
  uint uVar2;
  uint64 uVar3;
  OALBase *pOVar4;
  OALSource *pOVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float currentVol@[???] */
  uVar3 = CAEAudioUtility::GetCurrentTimeInMilliseconds();
  this->m_currentTime = (UInt32)uVar3;
  lVar6 = 0;
  do {
    iVar1 = *(int *)((long)&this->m_fadeRequests[0].state + lVar6);
    if (iVar1 == 2) {
      g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
      pOVar4 = *(OALBase **)((long)&this->m_fadeRequests[0].oalSource + lVar6);
      if (pOVar4 != (OALBase *)0x0) {
        OALBase::Release(pOVar4);
      }
      *(undefined8 *)((long)&this->m_fadeRequests[0].oalSource + lVar6) = 0;
LAB_005831c4:
      *(undefined4 *)((long)&this->m_fadeRequests[0].state + lVar6) = 0;
    }
    else if (((iVar1 == 1) &&
             (pOVar5 = *(OALSource **)((long)&this->m_fadeRequests[0].oalSource + lVar6),
             pOVar5 != (OALSource *)0x0)) &&
            (uVar7 = *(uint *)((long)&this->m_fadeRequests[0].timeRequested + lVar6),
            uVar2 = this->m_currentTime - uVar7, uVar7 <= this->m_currentTime)) {
      uVar7 = (uint)*(ushort *)((long)&this->m_fadeRequests[0].duration + lVar6);
      if (uVar7 <= uVar2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
        fVar8 = OALSource::GetVolume(pOVar5);
                    /* Begin: inline bool Eq(float val1, float val2, float epsilon) */
        if (((((&this->m_fadeRequests[0].shouldStop)[lVar6] != false) ||
             (fVar9 = *(float *)((long)&this->m_fadeRequests[0].currentVol + lVar6), fVar8 == fVar9)
             ) || (ABS(fVar8 - fVar9) < 0.01)) &&
           (OALSource::SetVolume
                      (*(OALSource **)((long)&this->m_fadeRequests[0].oalSource + lVar6),
                       *(float *)((long)&this->m_fadeRequests[0].finishVol + lVar6)),
           (&this->m_fadeRequests[0].shouldStop)[lVar6] != false)) {
          pOVar5 = *(OALSource **)((long)&this->m_fadeRequests[0].oalSource + lVar6);
                    /* Begin: inline void Stop(OALSource * this) */
          if (pOVar5->type == OST_Preloop) {
            OALSource::UnqueueBuffers(pOVar5);
          }
          alSourceStop(*(ALuint *)&(pOVar5->super_OALBase).field_0xc);
          pOVar5->posOffset = 0;
          pOVar5->curState = 0x1014;
          pOVar5->wasStopped = true;
        }
        g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
        pOVar4 = *(OALBase **)((long)&this->m_fadeRequests[0].oalSource + lVar6);
        if (pOVar4 != (OALBase *)0x0) {
          OALBase::Release(pOVar4);
        }
        *(undefined8 *)((long)&this->m_fadeRequests[0].oalSource + lVar6) = 0;
        goto LAB_005831c4;
      }
                    /* Begin: lexical_block_0_2
                       Unresolved local var: float LinearVolDiff@[???] */
                    /* Begin: inline float Pow(float x, float y) */
      fVar8 = powf(10.0,*(float *)((long)&this->m_fadeRequests[0].volDiff + lVar6) / 20.0);
      fVar9 = *(float *)((long)&this->m_fadeRequests[0].startVol + lVar6);
      fVar8 = log10f((fVar8 + -1.0) * ((float)uVar2 / (float)uVar7) + 1.0);
      fVar9 = fVar9 + fVar8 * 20.0;
      *(float *)((long)&this->m_fadeRequests[0].currentVol + lVar6) = fVar9;
      OALSource::SetVolume(pOVar5,fVar9);
    }
    lVar6 = lVar6 + 0x28;
    if (lVar6 == 0xa00) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320e70, 8)` | Direct function call |
| 1 | `0x583058` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x58305c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3 | `0x58305c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x58305c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x58305c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x583070` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x583088` | **BRANCH** | `` | `(ram, 0x583124, 1)` | Unconditional jump to target address |
| 8 | `0x583090` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31e080, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x583090` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x583094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x583094` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x583094` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000287, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x583094` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000317, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x583098` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x583098` | **CBRANCH** | `` | `(ram, 0x5830bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5830a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5830a0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5830a0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100000a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5830a0` | **INT_ADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (register, 0x40a8, 8)` | Integer addition |
| 20 | `0x5830a0` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 21 | `0x5830a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 22 | `0x5830a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 23 | `0x5830a8` | **CBRANCH** | `` | `(ram, 0x5830bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5830ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x5830b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 26 | `0x5830b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 27 | `0x5830b8` | **CBRANCH** | `` | `(ram, 0x583104, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5830c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5830c0` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5830c0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5830c0` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (register, 0x40a8, 8)` | Integer addition |
| 32 | `0x5830c0` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 33 | `0x5830c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 34 | `0x5830c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5830c4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5830c4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x100000c7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5830c4` | **INT_ADD** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (register, 0x40a8, 8)` | Integer addition |
| 38 | `0x5830c4` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 39 | `0x5830c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 40 | `0x5830c8` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 41 | `0x5830c8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5830cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x5830cc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5830cc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100002b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5830cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5830d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x5830d0` | **CBRANCH** | `` | `(ram, 0x583104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5830d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5830d4` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5830d4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5830d4` | **INT_ADD** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (register, 0x40a8, 8)` | Integer addition |
| 52 | `0x5830d4` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 53 | `0x5830d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000527, 8)` | Type cast without changing bit representation |
| 54 | `0x5830d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x5830d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5830dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 57 | `0x5830e0` | **CBRANCH** | `` | `(ram, 0x5830ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5830e8` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 59 | `0x5830e8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5830ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 61 | `0x5830ec` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5830ec` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5830ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5830ec` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x5830f0` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 66 | `0x5830f0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5830f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5830f8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5830f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5830fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 71 | `0x5830fc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5830fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x583100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x583100` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x583100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x583104` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x583108` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x583110` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x583110` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x583110` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x583110` | **INT_ADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (register, 0x40a8, 8)` | Integer addition |
| 82 | `0x583110` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x10000397, 8)` | Type cast without changing bit representation |
| 83 | `0x583110` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 84 | `0x583114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x583114` | **CBRANCH** | `` | `(ram, 0x58311c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x583118` | **CALL** | `` | `(ram, 0x3263a0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x583118` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x58311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x58311c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x58311c` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x58311c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x58311c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x58311c` | **INT_ADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (register, 0x40a8, 8)` | Integer addition |
| 94 | `0x58311c` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0x100003a7, 8)` | Type cast without changing bit representation |
| 95 | `0x58311c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000054f, 8)` | Type cast without changing bit representation |
| 96 | `0x583120` | **BRANCH** | `` | `(ram, 0x5831c4, 1)` | Unconditional jump to target address |
| 97 | `0x583124` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x583124` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x583128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x583128` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x583128` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000012f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x583128` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (register, 0x40a8, 8)` | Integer addition |
| 103 | `0x583128` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 104 | `0x583128` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 105 | `0x58312c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 106 | `0x583130` | **CBRANCH** | `` | `(ram, 0x5831a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x583134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 108 | `0x583138` | **CBRANCH** | `` | `(ram, 0x5831c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x583140` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x583140` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x583140` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x583140` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (register, 0x40a8, 8)` | Integer addition |
| 113 | `0x583140` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 114 | `0x583140` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 115 | `0x583144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x583144` | **CBRANCH** | `` | `(ram, 0x5831c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x583148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x583148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58314c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x58314c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x58314c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000197, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x58314c` | **INT_ADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (register, 0x40a8, 8)` | Integer addition |
| 123 | `0x58314c` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 124 | `0x58314c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 125 | `0x583150` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 126 | `0x583150` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 127 | `0x583154` | **CBRANCH** | `` | `(ram, 0x5831c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 128 | `0x58315c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x58315c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x58315c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100001df, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x58315c` | **INT_ADD** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (register, 0x40a8, 8)` | Integer addition |
| 132 | `0x58315c` | **CAST** | `(unique, 0x100004df, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 133 | `0x58315c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e7, 8)` | Type cast without changing bit representation |
| 134 | `0x583160` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x7b600, 4)` | Unsigned integer less-than-or-equal (<=) |
| 135 | `0x583160` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 136 | `0x583164` | **CBRANCH** | `` | `(ram, 0x58308c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x583168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x583168` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x583168` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x583168` | **INT_ADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (register, 0x40a8, 8)` | Integer addition |
| 141 | `0x583168` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0x10000417, 8)` | Type cast without changing bit representation |
| 142 | `0x583168` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 143 | `0x58316c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 144 | `0x583174` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 145 | `0x583174` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x583178` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x583178` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 148 | `0x58317c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x58317c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x58317c` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x58317c` | **INT_ADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (register, 0x40a8, 8)` | Integer addition |
| 152 | `0x58317c` | **CAST** | `(unique, 0x10000577, 8)` | `(unique, 0x1000042f, 8)` | Type cast without changing bit representation |
| 153 | `0x58317c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 154 | `0x583180` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x583180` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 156 | `0x583184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 157 | `0x583188` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 158 | `0x58318c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 159 | `0x58318c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 160 | `0x583190` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 161 | `0x583190` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x583194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 163 | `0x583194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x58319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 165 | `0x58319c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x58319c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x58319c` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000227, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x58319c` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (register, 0x40a8, 8)` | Integer addition |
| 169 | `0x58319c` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 170 | `0x58319c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 171 | `0x5831a0` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 172 | `0x5831a0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5831a4` | **BRANCH** | `` | `(ram, 0x5831c8, 1)` | Unconditional jump to target address |
| 174 | `0x5831ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 175 | `0x5831b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x5831b4` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5831b4` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5831b4` | **INT_ADD** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (register, 0x40a8, 8)` | Integer addition |
| 179 | `0x5831b4` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 180 | `0x5831b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 181 | `0x5831b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x5831b8` | **CBRANCH** | `` | `(ram, 0x5831c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5831bc` | **CALL** | `` | `(ram, 0x3263a0, 8), (register, 0x4000, 8)` | Direct function call |
| 184 | `0x5831bc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5831c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 186 | `0x5831c0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5831c0` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5831c0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5831c0` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5831c0` | **INT_ADD** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (register, 0x40a8, 8)` | Integer addition |
| 191 | `0x5831c0` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 192 | `0x5831c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 193 | `0x5831c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x5831c4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5831c4` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5831c4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5831c4` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000026f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5831c4` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (register, 0x40a8, 8)` | Integer addition |
| 199 | `0x5831c4` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 200 | `0x5831c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 201 | `0x5831c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 202 | `0x5831c8` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5831cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer equality comparison (==) |
| 204 | `0x5831d0` | **CBRANCH** | `` | `(ram, 0x583124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5831f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x5831f8` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 235 | 855 | 620 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 235 | 2049 | 1814 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 70 | 855 | 785 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 141 | 146 | 5 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 166 | 856 | 690 |
| fVar8 | (register, 0x5000, 4) | ? | — | 322 | 1531 | 1209 |
| fVar8 | (register, 0x5000, 4) | ? | — | 191 | 210 | 19 |
| fVar8 | (register, 0x5000, 4) | ? | — | 223 | 224 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 225 | 230 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 336 | 1531 | 1195 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 199 | 225 | 26 |
| uVar2 | (unique, 0x7b600, 4) | ? | — | 146 | 192 | 46 |
| uVar3 | (register, 0x4000, 8) | ? | — | 57 | 778 | 721 |
| pOVar4 | (register, 0x4000, 8) | ? | — | 462 | 466 | 4 |
| pOVar4 | (register, 0x4000, 8) | ? | — | 442 | 446 | 4 |
| pOVar5 | (register, 0x40a0, 8) | ? | — | 134 | 322 | 188 |
| pOVar5 | (register, 0x40a0, 8) | ? | — | 401 | 1936 | 1535 |
| this | (register, 0x4000, 8) | ? | — | 1922 | 2000 | 78 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 101 | 119 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x583124 | INT_ADD@0x583128, INT_ADD@0x5831b4, INT_ADD@0x5831c0, INT_ADD@0x583140, INT_ADD@0x58314... |

### SSA Def-Use Graph

Nodes: 19 | Edges: 91

## Decompiler AST

Nodes: 438 | Edges: 437

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58302c | — |
| block_1 | BlockNode | B1 | 0x583124 | — |
| block_2 | BlockNode | B2 | 0x5831a8 | — |
| block_3 | BlockNode | B3 | 0x5831bc | — |
| block_4 | BlockNode | B4 | 0x5831c0 | — |
| block_5 | BlockNode | B5 | 0x583134 | — |
| block_6 | BlockNode | B6 | 0x58313c | — |
| block_7 | BlockNode | B7 | 0x583148 | — |
| block_8 | BlockNode | B8 | 0x583158 | — |
| block_9 | BlockNode | B9 | 0x58308c | — |
| block_10 | BlockNode | B10 | 0x58309c | — |
| block_11 | BlockNode | B11 | 0x5830ac | — |
| block_12 | BlockNode | B12 | 0x5830bc | — |
| block_13 | BlockNode | B13 | 0x5830d4 | — |
| block_14 | BlockNode | B14 | 0x5830e4 | — |
| block_15 | BlockNode | B15 | 0x5830ec | — |
| block_16 | BlockNode | B16 | 0x583104 | — |
| block_17 | BlockNode | B17 | 0x583118 | — |
| block_18 | BlockNode | B18 | 0x58311c | — |
| block_19 | BlockNode | B19 | 0x5831c4 | — |
| block_20 | BlockNode | B20 | 0x583168 | — |
| block_21 | BlockNode | B21 | 0x5831c8 | — |
| block_22 | BlockNode | B22 | 0x5831d4 | — |
| stmt_0 | StmtNode | call | 0x583058 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x320e70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583058 | 1 |
| expr_3 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x39, 4) | — | — |
| stmt_4 | StmtNode | store | 0x58305c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x58305c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x58305c | 4 |
| expr_9 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x58305c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x583070 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x583088 | 7 |
| expr_15 | ExprNode | None (ram, 0x583124, 1) | — | — |
| stmt_16 | StmtNode | call | 0x583090 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31e080, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583090 | 9 |
| expr_19 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x142, 4) | — | — |
| stmt_20 | StmtNode | load | 0x583094 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583094 | 11 |
| expr_23 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x583094 | 12 |
| expr_25 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000287, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x583094 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000317, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x583098 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x583098 | 15 |
| expr_31 | ExprNode | None (ram, 0x5830bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5830a0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5830a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5830a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100000a7, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5830a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004ef, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5830a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5830a0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5830a4 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5830a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5830bc, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5830ac | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5830b0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5830b4 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5830b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x583104, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5830c0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5830c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5830c0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5830c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5830c0 | 32 |
| expr_65 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5830c0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000507, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5830c4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5830c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5830c4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100000c7, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5830c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000050f, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5830c4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000357, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5830c4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000517, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5830c8 | 40 |
| expr_81 | ExprNode | None (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5830c8 | 41 |
| expr_83 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x18a, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5830cc | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5830cc | 43 |
| expr_87 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5830cc | 44 |
| expr_89 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100002b7, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5830cc | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x5830d0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5830d0 | 47 |
| expr_95 | ExprNode | None (ram, 0x583104, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x5830d4 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5830d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5830d4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5830d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (register, 0x40a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5830d4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5830d4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000527, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5830d8 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5830d8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5830dc | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5830e0 | 57 |
| expr_115 | ExprNode | None (ram, 0x5830ec, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | call | 0x5830e8 | 58 |
| expr_117 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5830e8 | 59 |
| expr_119 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1a3, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5830ec | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5830ec | 61 |
| expr_123 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5830ec | 62 |
| expr_125 | ExprNode | (unique, 0x100000df, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5830ec | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5830ec | 64 |
| expr_129 | ExprNode | (unique, 0x1000052f, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5830f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5830f0 | 66 |
| expr_133 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1a8, 4) | — | — |
| stmt_134 | StmtNode | store | 0x5830f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5830f8 | 68 |
| expr_137 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1ac, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5830f8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5830fc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5830fc | 71 |
| expr_143 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1ae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5830fc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | store | 0x583100 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x583100 | 74 |
| expr_149 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1b1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x583100 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x583104 | 76 |
| expr_153 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x583108 | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | load | 0x583110 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x583110 | 79 |
| expr_159 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x583110 | 80 |
| expr_161 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x583110 | 81 |
| expr_163 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x583110 | 82 |
| expr_165 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000397, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x583110 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x583114 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x583114 | 85 |
| expr_171 | ExprNode | None (ram, 0x58311c, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x583118 | 86 |
| expr_173 | ExprNode | None (ram, 0x3263a0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x583118 | 87 |
| expr_175 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x1be, 4) | — | — |
| stmt_176 | StmtNode | store | 0x58311c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58311c | 89 |
| expr_179 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1c1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x58311c | 90 |
| expr_181 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (ram, 0xca9638, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x58311c | 91 |
| expr_183 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58311c | 92 |
| expr_185 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58311c | 93 |
| expr_187 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000547, 8), (register, 0x40a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58311c | 94 |
| expr_189 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100003a7, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58311c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054f, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x583120 | 96 |
| expr_193 | ExprNode | None (ram, 0x5831c4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x583124 | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x583124 | 98 |
| expr_197 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_198 | StmtNode | load | 0x583128 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x583128 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x583128 | 101 |
| expr_203 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x1000012f, 8), (const, 0x1c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x583128 | 102 |
| expr_205 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (register, 0x40a8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x583128 | 103 |
| expr_207 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100003bf, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x583128 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000497, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x58312c | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x583130 | 106 |
| expr_213 | ExprNode | None (ram, 0x5831a8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x583134 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x583138 | 108 |
| expr_217 | ExprNode | None (ram, 0x5831c8, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x583140 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x583140 | 110 |
| expr_221 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x583140 | 111 |
| expr_223 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x583140 | 112 |
| expr_225 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (register, 0x40a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x583140 | 113 |
| expr_227 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x583140 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x583144 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x583144 | 116 |
| expr_233 | ExprNode | None (ram, 0x5831c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | load | 0x583148 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x583148 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_238 | StmtNode | load | 0x58314c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x58314c | 120 |
| expr_241 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58314c | 121 |
| expr_243 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x10000197, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x58314c | 122 |
| expr_245 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (register, 0x40a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58314c | 123 |
| expr_247 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x58314c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x583150 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x583150 | 126 |
| expr_253 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x583154 | 127 |
| expr_255 | ExprNode | None (ram, 0x5831c8, 1), (register, 0x105, 1) | — | — |
| stmt_256 | StmtNode | load | 0x58315c | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58315c | 129 |
| expr_259 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58315c | 130 |
| expr_261 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100001df, 8), (const, 0x1a, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x58315c | 131 |
| expr_263 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x100004df, 8), (register, 0x40a8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x58315c | 132 |
| expr_265 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58315c | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x583160 | 134 |
| expr_269 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 4), (unique, 0x7b600, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x583160 | 135 |
| expr_271 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x583164 | 136 |
| expr_273 | ExprNode | None (ram, 0x58308c, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | load | 0x583168 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x583168 | 138 |
| expr_277 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x583168 | 139 |
| expr_279 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100001f7, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x583168 | 140 |
| expr_281 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (register, 0x40a8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x583168 | 141 |
| expr_283 | ExprNode | (unique, 0x10000567, 8) (unique, 0x10000417, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x583168 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056f, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x58316c | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_288 | StmtNode | call | 0x583174 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x583174 | 145 |
| expr_291 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xbf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x583178 | 146 |
| expr_293 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x7b600, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x583178 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x58317c | 148 |
| expr_297 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x58317c | 149 |
| expr_299 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x58317c | 150 |
| expr_301 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x58317c | 151 |
| expr_303 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000577, 8), (register, 0x40a8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x58317c | 152 |
| expr_305 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000042f, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x58317c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x583180 | 154 |
| expr_309 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40b8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x583180 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x583184 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x583188 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58318c | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58318c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | call | 0x583190 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x583190 | 161 |
| expr_323 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xdf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x583194 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x583194 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | store | 0x58319c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x58319c | 165 |
| expr_331 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xe4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x58319c | 166 |
| expr_333 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x58319c | 167 |
| expr_335 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000227, 8), (const, 0x14, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58319c | 168 |
| expr_337 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000587, 8), (register, 0x40a8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x58319c | 169 |
| expr_339 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000447, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x58319c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058f, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5831a0 | 171 |
| expr_343 | ExprNode | None (ram, 0x325530, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5831a0 | 172 |
| expr_345 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xe6, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5831a4 | 173 |
| expr_347 | ExprNode | None (ram, 0x5831c8, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5831ac | 174 |
| expr_349 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_350 | StmtNode | load | 0x5831b4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5831b4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5831b4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5831b4 | 178 |
| expr_357 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (register, 0x40a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5831b4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000457, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5831b4 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5831b8 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x5831b8 | 182 |
| expr_365 | ExprNode | None (ram, 0x5831c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | call | 0x5831bc | 183 |
| expr_367 | ExprNode | None (ram, 0x3263a0, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5831bc | 184 |
| expr_369 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x1d2, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5831c0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5831c0 | 186 |
| expr_373 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1d5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5831c0 | 187 |
| expr_375 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (ram, 0xca9638, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5831c0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5831c0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5831c0 | 190 |
| expr_381 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004af, 8), (register, 0x40a8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5831c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000467, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5831c0 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b7, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5831c4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5831c4 | 194 |
| expr_389 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1c5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5831c4 | 195 |
| expr_391 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5831c4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5831c4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000026f, 8), (const, 0x1c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5831c4 | 198 |
| expr_397 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000557, 8), (register, 0x40a8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5831c4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000047f, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5831c4 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055f, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5831c8 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5831c8 | 202 |
| expr_405 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x5831cc | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa00, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5831d0 | 204 |
| expr_409 | ExprNode | None (ram, 0x583124, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | return | 0x5831f8 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5831f8 | 206 |
| expr_413 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583058 | (register, 0x4000, 8) = (ram, 0x320e70, 8)() | (register, 0x4000, 8) | (ram, 0x320e70, 8) | inferred |
| 1 | 0x583058 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x39, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x39, 4) | inferred |
| 2 | 0x58305c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 3 | 0x58305c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x58305c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x3b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x3b, 4) | inferred |
| 5 | 0x58305c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 6 | 0x583070 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x583088 | branch((ram, 0x583124, 1)) |  | (ram, 0x583124, 1) | inferred |
| 8 | 0x583090 | (register, 0x5000, 4) = (ram, 0x31e080, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x31e080, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x583090 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x142, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x142, 4) | inferred |
| 10 | 0x583094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x583094 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x583094 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x18, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000287, 8), (const, 0x18, 8) | inferred |
| 13 | 0x583094 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000317, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000317, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 14 | 0x583098 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x583098 | if ((unique, 0x31300, 1)) goto (ram, 0x5830bc, 1) |  | (ram, 0x5830bc, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5830a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5830a0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5830a0 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x14, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100000a7, 8), (const, 0x14, 8) | inferred |
| 19 | 0x5830a0 | (unique, 0x100004f7, 8) = (unique, 0x100004ef, 8) + (register, 0x40a8, 8) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (register, 0x40a8, 8) | exact |
| 20 | 0x5830a0 | (unique, 0x100004ef, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0x100004ef, 8) | (unique, 0x1000032f, 8) | inferred |
| 21 | 0x5830a0 | (unique, 0xc000, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f7, 8) | inferred |
| 22 | 0x5830a4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x5830a8 | if ((register, 0x101, 1)) goto (ram, 0x5830bc, 1) |  | (ram, 0x5830bc, 1), (register, 0x101, 1) | inferred |
| 24 | 0x5830ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x5830b0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x5830b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 27 | 0x5830b8 | if ((register, 0x100, 1)) goto (ram, 0x583104, 1) |  | (ram, 0x583104, 1), (register, 0x100, 1) | inferred |
| 28 | 0x5830c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5830c0 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5830c0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5830c0 | (unique, 0x10000507, 8) = (unique, 0x100004ff, 8) + (register, 0x40a8, 8) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (register, 0x40a8, 8) | exact |
| 32 | 0x5830c0 | (unique, 0x100004ff, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000033f, 8) | inferred |
| 33 | 0x5830c0 | (unique, 0xc200, 8) = cast((unique, 0x10000507, 8)) | (unique, 0xc200, 8) | (unique, 0x10000507, 8) | inferred |
| 34 | 0x5830c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5830c4 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5830c4 | (unique, 0x10000357, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0xc, 8)) | (unique, 0x10000357, 8) | (unique, 0x100000c7, 8), (const, 0xc, 8) | inferred |
| 37 | 0x5830c4 | (unique, 0x10000517, 8) = (unique, 0x1000050f, 8) + (register, 0x40a8, 8) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (register, 0x40a8, 8) | exact |
| 38 | 0x5830c4 | (unique, 0x1000050f, 8) = cast((unique, 0x10000357, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000357, 8) | inferred |
| 39 | 0x5830c4 | (unique, 0xc000, 8) = cast((unique, 0x10000517, 8)) | (unique, 0xc000, 8) | (unique, 0x10000517, 8) | inferred |
| 40 | 0x5830c8 | (ram, 0x325530, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 41 | 0x5830c8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x18a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x18a, 4) | inferred |
| 42 | 0x5830cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x5830cc | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5830cc | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x18, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100002b7, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5830cc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5830d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x5830d0 | if ((unique, 0x31500, 1)) goto (ram, 0x583104, 1) |  | (ram, 0x583104, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x5830d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5830d4 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5830d4 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5830d4 | (unique, 0x10000527, 8) = (unique, 0x1000051f, 8) + (register, 0x40a8, 8) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (register, 0x40a8, 8) | exact |
| 52 | 0x5830d4 | (unique, 0x1000051f, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000037f, 8) | inferred |
| 53 | 0x5830d4 | (unique, 0xc200, 8) = cast((unique, 0x10000527, 8)) | (unique, 0xc200, 8) | (unique, 0x10000527, 8) | inferred |
| 54 | 0x5830d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x5830d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 56 | 0x5830dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 57 | 0x5830e0 | if ((register, 0x108, 1)) goto (ram, 0x5830ec, 1) |  | (ram, 0x5830ec, 1), (register, 0x108, 1) | inferred |
| 58 | 0x5830e8 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 59 | 0x5830e8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1a3, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1a3, 4) | inferred |
| 60 | 0x5830ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 61 | 0x5830ec | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 62 | 0x5830ec | (unique, 0x100000df, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5830ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000df, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8), (const, 0xc, 8) | inferred |
| 64 | 0x5830ec | (unique, 0x1000052f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000052f, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x5830f0 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 66 | 0x5830f0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1a8, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1a8, 4) | inferred |
| 67 | 0x5830f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x5830f8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1ac, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1ac, 4) | inferred |
| 69 | 0x5830f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 70 | 0x5830fc | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 71 | 0x5830fc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1ae, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1ae, 4) | inferred |
| 72 | 0x5830fc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 73 | 0x583100 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 74 | 0x583100 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1b1, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1b1, 4) | inferred |
| 75 | 0x583100 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 76 | 0x583104 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 77 | 0x583108 | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 78 | 0x583110 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x583110 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x583110 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 81 | 0x583110 | (unique, 0x1000053f, 8) = (unique, 0x10000537, 8) + (register, 0x40a8, 8) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (register, 0x40a8, 8) | exact |
| 82 | 0x583110 | (unique, 0x10000537, 8) = cast((unique, 0x10000397, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000397, 8) | inferred |
| 83 | 0x583110 | (unique, 0xc200, 8) = cast((unique, 0x1000053f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053f, 8) | inferred |
| 84 | 0x583114 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x583114 | if ((unique, 0x31600, 1)) goto (ram, 0x58311c, 1) |  | (ram, 0x58311c, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x583118 | (ram, 0x3263a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263a0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x583118 | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x1be, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x1be, 4) | inferred |
| 88 | 0x58311c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 89 | 0x58311c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1c1, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1c1, 4) | inferred |
| 90 | 0x58311c | (ram, 0xca9638, 4) = phi((unique, 0x78c00, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (ram, 0xca9638, 4) | inferred |
| 91 | 0x58311c | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x58311c | (unique, 0x100003a7, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 93 | 0x58311c | (unique, 0x1000054f, 8) = (unique, 0x10000547, 8) + (register, 0x40a8, 8) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (register, 0x40a8, 8) | exact |
| 94 | 0x58311c | (unique, 0x10000547, 8) = cast((unique, 0x100003a7, 8)) | (unique, 0x10000547, 8) | (unique, 0x100003a7, 8) | inferred |
| 95 | 0x58311c | (unique, 0xc200, 8) = cast((unique, 0x1000054f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054f, 8) | inferred |
| 96 | 0x583120 | branch((ram, 0x5831c4, 1)) |  | (ram, 0x5831c4, 1) | inferred |
| 97 | 0x583124 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x583124 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 99 | 0x583128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x583128 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x583128 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x1c, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000012f, 8), (const, 0x1c, 8) | inferred |
| 102 | 0x583128 | (unique, 0x10000497, 8) = (unique, 0x1000048f, 8) + (register, 0x40a8, 8) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (register, 0x40a8, 8) | exact |
| 103 | 0x583128 | (unique, 0x1000048f, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100003bf, 8) | inferred |
| 104 | 0x583128 | (unique, 0xc000, 8) = cast((unique, 0x10000497, 8)) | (unique, 0xc000, 8) | (unique, 0x10000497, 8) | inferred |
| 105 | 0x58312c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 106 | 0x583130 | if ((register, 0x108, 1)) goto (ram, 0x5831a8, 1) |  | (ram, 0x5831a8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x583134 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 108 | 0x583138 | if ((register, 0x108, 1)) goto (ram, 0x5831c8, 1) |  | (ram, 0x5831c8, 1), (register, 0x108, 1) | inferred |
| 109 | 0x583140 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x583140 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x583140 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 112 | 0x583140 | (unique, 0x100004c7, 8) = (unique, 0x100004bf, 8) + (register, 0x40a8, 8) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (register, 0x40a8, 8) | exact |
| 113 | 0x583140 | (unique, 0x100004bf, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100003cf, 8) | inferred |
| 114 | 0x583140 | (unique, 0xc200, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c7, 8) | inferred |
| 115 | 0x583144 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x583144 | if ((unique, 0x31600, 1)) goto (ram, 0x5831c8, 1) |  | (ram, 0x5831c8, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x583148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x583148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 119 | 0x58314c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x58314c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x58314c | (unique, 0x100003e7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x20, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000197, 8), (const, 0x20, 8) | inferred |
| 122 | 0x58314c | (unique, 0x100004d7, 8) = (unique, 0x100004cf, 8) + (register, 0x40a8, 8) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (register, 0x40a8, 8) | exact |
| 123 | 0x58314c | (unique, 0x100004cf, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100003e7, 8) | inferred |
| 124 | 0x58314c | (unique, 0xc000, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8) | inferred |
| 125 | 0x583150 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 126 | 0x583150 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 127 | 0x583154 | if ((register, 0x105, 1)) goto (ram, 0x5831c8, 1) |  | (ram, 0x5831c8, 1), (register, 0x105, 1) | inferred |
| 128 | 0x58315c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x58315c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 130 | 0x58315c | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x1a, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100001df, 8), (const, 0x1a, 8) | inferred |
| 131 | 0x58315c | (unique, 0x100004e7, 8) = (unique, 0x100004df, 8) + (register, 0x40a8, 8) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (register, 0x40a8, 8) | exact |
| 132 | 0x58315c | (unique, 0x100004df, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0x100004df, 8) | (unique, 0x100003ff, 8) | inferred |
| 133 | 0x58315c | (unique, 0xbe00, 8) = cast((unique, 0x100004e7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e7, 8) | inferred |
| 134 | 0x583160 | (register, 0x105, 1) = int_lessequal((register, 0x40b8, 4), (unique, 0x7b600, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (unique, 0x7b600, 4) | inferred |
| 135 | 0x583160 | (register, 0x40b8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b8, 4) | (unique, 0x4a500, 2) | inferred |
| 136 | 0x583164 | if ((register, 0x105, 1)) goto (ram, 0x58308c, 1) |  | (ram, 0x58308c, 1), (register, 0x105, 1) | inferred |
| 137 | 0x583168 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x583168 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 139 | 0x583168 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x10, 8)) | (unique, 0x10000417, 8) | (unique, 0x100001f7, 8), (const, 0x10, 8) | inferred |
| 140 | 0x583168 | (unique, 0x1000056f, 8) = (unique, 0x10000567, 8) + (register, 0x40a8, 8) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (register, 0x40a8, 8) | exact |
| 141 | 0x583168 | (unique, 0x10000567, 8) = cast((unique, 0x10000417, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000417, 8) | inferred |
| 142 | 0x583168 | (unique, 0xc000, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056f, 8) | inferred |
| 143 | 0x58316c | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 144 | 0x583174 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x583174 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xbf, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xbf, 4) | inferred |
| 146 | 0x583178 | (unique, 0x2b9700, 8) = int_zext((unique, 0x7b600, 4)) | (unique, 0x2b9700, 8) | (unique, 0x7b600, 4) | inferred |
| 147 | 0x583178 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 148 | 0x58317c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x58317c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 150 | 0x58317c | (unique, 0x1000042f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 151 | 0x58317c | (unique, 0x1000057f, 8) = (unique, 0x10000577, 8) + (register, 0x40a8, 8) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (register, 0x40a8, 8) | exact |
| 152 | 0x58317c | (unique, 0x10000577, 8) = cast((unique, 0x1000042f, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000042f, 8) | inferred |
| 153 | 0x58317c | (unique, 0xc000, 8) = cast((unique, 0x1000057f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8) | inferred |
| 154 | 0x583180 | (unique, 0x2b9700, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0x2b9700, 8) | (register, 0x40b8, 4) | inferred |
| 155 | 0x583180 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 156 | 0x583184 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 157 | 0x583188 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x58318c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x58318c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 160 | 0x583190 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 161 | 0x583190 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xdf, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xdf, 4) | inferred |
| 162 | 0x583194 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 163 | 0x583194 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x58319c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 165 | 0x58319c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xe4, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xe4, 4) | inferred |
| 166 | 0x58319c | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 167 | 0x58319c | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x14, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000227, 8), (const, 0x14, 8) | inferred |
| 168 | 0x58319c | (unique, 0x1000058f, 8) = (unique, 0x10000587, 8) + (register, 0x40a8, 8) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (register, 0x40a8, 8) | exact |
| 169 | 0x58319c | (unique, 0x10000587, 8) = cast((unique, 0x10000447, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000447, 8) | inferred |
| 170 | 0x58319c | (unique, 0xc000, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058f, 8) | inferred |
| 171 | 0x5831a0 | (ram, 0x325530, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 172 | 0x5831a0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xe6, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xe6, 4) | inferred |
| 173 | 0x5831a4 | branch((ram, 0x5831c8, 1)) |  | (ram, 0x5831c8, 1) | inferred |
| 174 | 0x5831ac | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 175 | 0x5831b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x5831b4 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5831b4 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5831b4 | (unique, 0x100004a7, 8) = (unique, 0x1000049f, 8) + (register, 0x40a8, 8) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (register, 0x40a8, 8) | exact |
| 179 | 0x5831b4 | (unique, 0x1000049f, 8) = cast((unique, 0x10000457, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000457, 8) | inferred |
| 180 | 0x5831b4 | (unique, 0xc200, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a7, 8) | inferred |
| 181 | 0x5831b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5831b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5831c0, 1) |  | (ram, 0x5831c0, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x5831bc | (ram, 0x3263a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263a0, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x5831bc | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x1d2, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x1d2, 4) | inferred |
| 185 | 0x5831c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 186 | 0x5831c0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1d5, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1d5, 4) | inferred |
| 187 | 0x5831c0 | (ram, 0xca9638, 4) = phi((unique, 0x78c00, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (ram, 0xca9638, 4) | inferred |
| 188 | 0x5831c0 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 189 | 0x5831c0 | (unique, 0x10000467, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5831c0 | (unique, 0x100004b7, 8) = (unique, 0x100004af, 8) + (register, 0x40a8, 8) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (register, 0x40a8, 8) | exact |
| 191 | 0x5831c0 | (unique, 0x100004af, 8) = cast((unique, 0x10000467, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000467, 8) | inferred |
| 192 | 0x5831c0 | (unique, 0xc200, 8) = cast((unique, 0x100004b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b7, 8) | inferred |
| 193 | 0x5831c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 194 | 0x5831c4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1c5, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1c5, 4) | inferred |
| 195 | 0x5831c4 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 196 | 0x5831c4 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 197 | 0x5831c4 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x1c, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000026f, 8), (const, 0x1c, 8) | inferred |
| 198 | 0x5831c4 | (unique, 0x1000055f, 8) = (unique, 0x10000557, 8) + (register, 0x40a8, 8) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (register, 0x40a8, 8) | exact |
| 199 | 0x5831c4 | (unique, 0x10000557, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000047f, 8) | inferred |
| 200 | 0x5831c4 | (unique, 0xc000, 8) = cast((unique, 0x1000055f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055f, 8) | inferred |
| 201 | 0x5831c8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 202 | 0x5831c8 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0... | inferred |
| 203 | 0x5831cc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xa00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa00, 8) | inferred |
| 204 | 0x5831d0 | if ((register, 0x108, 1)) goto (ram, 0x583124, 1) |  | (ram, 0x583124, 1), (register, 0x108, 1) | inferred |
| 205 | 0x5831f8 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x5831f8 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x58302c\n0x583088"]
    BB1["Block 1\n0x583124\n0x583130"]
    BB2["Block 2\n0x5831a8\n0x5831b8"]
    BB3["Block 3\n0x5831bc\n0x5831bc"]
    BB4["Block 4\n0x5831c0\n0x5831c0"]
    BB5["Block 5\n0x583134\n0x583138"]
    BB6["Block 6\n0x58313c\n0x583144"]
    BB7["Block 7\n0x583148\n0x583154"]
    BB8["Block 8\n0x583158\n0x583164"]
    BB9["Block 9\n0x58308c\n0x583098"]
    BB10["Block 10\n0x58309c\n0x5830a8"]
    BB11["Block 11\n0x5830ac\n0x5830b8"]
    BB12["Block 12\n0x5830bc\n0x5830d0"]
    BB13["Block 13\n0x5830d4\n0x5830e0"]
    BB14["Block 14\n0x5830e4\n0x5830e8"]
    BB15["Block 15\n0x5830ec\n0x583100"]
    BB16["Block 16\n0x583104\n0x583114"]
    BB17["Block 17\n0x583118\n0x583118"]
    BB18["Block 18\n0x58311c\n0x583120"]
    BB19["Block 19\n0x5831c4\n0x5831c4"]
    BB20["Block 20\n0x583168\n0x5831a4"]
    BB21["Block 21\n0x5831c8\n0x5831d0"]
    BB22["Block 22\n0x5831d4\n0x5831f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58302c | 0x583088 | 0 | 1 |
| 1 | 0x583124 | 0x583130 | 2 | 2 |
| 2 | 0x5831a8 | 0x5831b8 | 1 | 2 |
| 3 | 0x5831bc | 0x5831bc | 1 | 1 |
| 4 | 0x5831c0 | 0x5831c0 | 2 | 1 |
| 5 | 0x583134 | 0x583138 | 1 | 2 |
| 6 | 0x58313c | 0x583144 | 1 | 2 |
| 7 | 0x583148 | 0x583154 | 1 | 2 |
| 8 | 0x583158 | 0x583164 | 1 | 2 |
| 9 | 0x58308c | 0x583098 | 1 | 2 |
| 10 | 0x58309c | 0x5830a8 | 1 | 2 |
| 11 | 0x5830ac | 0x5830b8 | 1 | 2 |
| 12 | 0x5830bc | 0x5830d0 | 3 | 2 |
| 13 | 0x5830d4 | 0x5830e0 | 1 | 2 |
| 14 | 0x5830e4 | 0x5830e8 | 1 | 1 |
| 15 | 0x5830ec | 0x583100 | 2 | 1 |
| 16 | 0x583104 | 0x583114 | 3 | 2 |
| 17 | 0x583118 | 0x583118 | 1 | 1 |
| 18 | 0x58311c | 0x583120 | 2 | 1 |
| 19 | 0x5831c4 | 0x5831c4 | 2 | 1 |
| 20 | 0x583168 | 0x5831a4 | 1 | 1 |
| 21 | 0x5831c8 | 0x5831d0 | 5 | 2 |
| 22 | 0x5831d4 | 0x5831f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x58302c\n0x58308b"]
    BB1["Block 1\n0x58308c\n0x58309b"]
    BB2["Block 2\n0x58309c\n0x5830ab"]
    BB3["Block 3\n0x5830ac\n0x5830bb"]
    BB4["Block 4\n0x5830bc\n0x5830d3"]
    BB5["Block 5\n0x5830d4\n0x5830e3"]
    BB6["Block 6\n0x5830e4\n0x5830eb"]
    BB7["Block 7\n0x5830ec\n0x583103"]
    BB8["Block 8\n0x583104\n0x583117"]
    BB9["Block 9\n0x583118\n0x58311b"]
    BB10["Block 10\n0x58311c\n0x583123"]
    BB11["Block 11\n0x583124\n0x583133"]
    BB12["Block 12\n0x583134\n0x58313b"]
    BB13["Block 13\n0x58313c\n0x583147"]
    BB14["Block 14\n0x583148\n0x583157"]
    BB15["Block 15\n0x583158\n0x583167"]
    BB16["Block 16\n0x583168\n0x5831a7"]
    BB17["Block 17\n0x5831a8\n0x5831bb"]
    BB18["Block 18\n0x5831bc\n0x5831bf"]
    BB19["Block 19\n0x5831c0\n0x5831c3"]
    BB20["Block 20\n0x5831c4\n0x5831c7"]
    BB21["Block 21\n0x5831c8\n0x5831d3"]
    BB22["Block 22\n0x5831d4\n0x5831fb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB11
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58302c | 0x58308b | 24 |
| 1 | 0x58308c | 0x58309b | 4 |
| 2 | 0x58309c | 0x5830ab | 4 |
| 3 | 0x5830ac | 0x5830bb | 4 |
| 4 | 0x5830bc | 0x5830d3 | 6 |
| 5 | 0x5830d4 | 0x5830e3 | 4 |
| 6 | 0x5830e4 | 0x5830eb | 2 |
| 7 | 0x5830ec | 0x583103 | 6 |
| 8 | 0x583104 | 0x583117 | 5 |
| 9 | 0x583118 | 0x58311b | 1 |
| 10 | 0x58311c | 0x583123 | 2 |
| 11 | 0x583124 | 0x583133 | 4 |
| 12 | 0x583134 | 0x58313b | 2 |
| 13 | 0x58313c | 0x583147 | 3 |
| 14 | 0x583148 | 0x583157 | 4 |
| 15 | 0x583158 | 0x583167 | 4 |
| 16 | 0x583168 | 0x5831a7 | 16 |
| 17 | 0x5831a8 | 0x5831bb | 5 |
| 18 | 0x5831bc | 0x5831bf | 1 |
| 19 | 0x5831c0 | 0x5831c3 | 1 |
| 20 | 0x5831c4 | 0x5831c7 | 1 |
| 21 | 0x5831c8 | 0x5831d3 | 3 |
| 22 | 0x5831d4 | 0x5831fb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 1 | 19 |
| 8 | 20 |
| 1 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320e70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e080, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    SmoothFadeProc_caller["SmoothFadeProc"]
    SmoothFadeProc_caller --> Service
    GetCurrentTimeInMilliseconds_callee["GetCurrentTimeInMilliseconds"]
    Service -->|"call"| GetCurrentTimeInMilliseconds_callee
    GetVolume_callee["GetVolume"]
    Service -->|"call"| GetVolume_callee
    SetVolume_callee["SetVolume"]
    Service -->|"call"| SetVolume_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Service -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Service -->|"call"| alSourceStop_callee
    Release_callee["Release"]
    Service -->|"call"| Release_callee
    powf_callee["powf"]
    Service -->|"call"| powf_callee
    log10f_callee["log10f"]
    Service -->|"call"| log10f_callee
    SetVolume_callee["SetVolume"]
    Service -->|"call"| SetVolume_callee
    Release_callee["Release"]
    Service -->|"call"| Release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SmoothFadeProc` | `CAESmoothFadeThread` | `0x582fec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x320e70` | `0x583058` | No | Yes | GetCurrentTimeInMilliseconds |
| `GetVolume` | `OALSource` | `0x31e080` | `0x583090` | No | Yes | GetVolume |
| `SetVolume` | `OALSource` | `0x325530` | `0x5830c8` | No | Yes | SetVolume |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x5830e8` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x5830f0` | No | Yes | alSourceStop |
| `Release` | `OALBase` | `0x3263a0` | `0x583118` | No | Yes | Release |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x583174` | No | Yes | powf |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x583190` | No | Yes | log10f |
| `SetVolume` | `OALSource` | `0x325530` | `0x5831a0` | No | Yes | SetVolume |
| `Release` | `OALBase` | `0x3263a0` | `0x5831bc` | No | Yes | Release |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876c60` | — | — | INDIRECTION | No | Yes |
| `0x8c8df0` | — | — | DATA | No | Yes |
| `0x583008` | CAESmoothFadeThread::SmoothFadeProc | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CAESmoothFadeThread::Service | CAESmoothFadeThread | WRITE | Yes | Yes |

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

