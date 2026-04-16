# Function: `RestoreCameraAfterMirror`

> **Qualified Name:** `CCamera::RestoreCameraAfterMirror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd168` |
| **Signature** | `void RestoreCameraAfterMirror(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x5bd168` .. `0x5bd2e3` |

## Function Metadata

**Comment:**

Camera.cpp:13360
DWARF DIE: 981f1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RestoreCameraAfterMirror(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bd168
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void RestoreCameraAfterMirror(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: CopyCameraMatrixToRWCam @ 0x5bca24 | CCamera
 * CALLEE: Invert @ 0x32e9b0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: CalculateFrustumPlanes @ 0x5bd420 | CCamera
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: CCamera * | CCamera
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13360
   DWARF DIE: 981f1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RestoreCameraAfterMirror(CCamera * this) */

void __thiscall CCamera::RestoreCameraAfterMirror(CCamera *this)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix CStack_70;
  
  CPlaceable::SetMatrix(&this->super_CPlaceable,&StoreMatrixForMirror);
  CopyCameraMatrixToRWCam(this,true);
                    /* Begin: inline void CalculateDerivedValues(CCamera * this, bool bMirror, bool
                       bUpdateOrientation)
                       Unresolved local var: float Length@[???] */
  Invert(&CStack_70,&this->m_cameraMatrix);
  CMatrix::operator=(&this->m_matInverse,&CStack_70);
  CMatrix::~CMatrix(&CStack_70);
  CalculateFrustumPlanes(this,false);
  fVar7 = (this->m_cameraMatrix).xy;
  if (fVar7 == 0.0) {
    fVar6 = (this->m_cameraMatrix).yy;
    if (fVar6 == 0.0) {
      fVar7 = 0.0001;
      (this->m_cameraMatrix).xy = 0.0001;
    }
  }
  else {
    fVar6 = (this->m_cameraMatrix).yy;
  }
  fVar8 = SQRT(fVar7 * fVar7 + fVar6 * fVar6);
  this->CamFrontXNorm = fVar7;
  this->CamFrontYNorm = fVar6;
  if (fVar8 == 0.0) {
    this->CamFrontXNorm = 1.0;
  }
  else {
    this->CamFrontXNorm = fVar7 / fVar8;
    this->CamFrontYNorm = fVar6 / fVar8;
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqSetWindingOrder;
  pcVar5[0] = ')';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pcVar5 = renderQueue->mainWorkPointer;
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar5 = pRVar4->mainPointer;
  ppcVar1 = &pRVar4->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar5);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (pRVar4->useMutex != false) {
    OS_MutexRelease(pRVar4->commandMutex);
  }
  if (pRVar4->multiThread == false) {
    RenderQueue::Process(pRVar4);
  }
  if (pRVar4->queueEnd < pRVar4->mainPointer + 0x400) {
    RenderQueue::Flush(pRVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd168` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5bd168` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bd168` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bd184` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10000220, 8), (unique, 0x10000088, 8)` | Direct function call |
| 4 | `0x5bd184` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5bd184` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcbb9b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bd184` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bd190` | **CALL** | `` | `(ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 8 | `0x5bd190` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5bd194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bd19c` | **CALL** | `` | `(ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x5bd19c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bd1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bd1a8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 14 | `0x5bd1a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5bd1b0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 16 | `0x5bd1b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5bd1bc` | **CALL** | `` | `(ram, 0x5bd420, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 18 | `0x5bd1bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5bd1c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5bd1c0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bd1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bd1c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 23 | `0x5bd1c8` | **CBRANCH** | `` | `(ram, 0x5bd1f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5bd1cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5bd1cc` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bd1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bd1d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 28 | `0x5bd1d4` | **CBRANCH** | `` | `(ram, 0x5bd1f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5bd1dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 30 | `0x5bd1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 31 | `0x5bd1e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5bd1e8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bd1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bd1ec` | **BRANCH** | `` | `(ram, 0x5bd1f4, 1)` | Unconditional jump to target address |
| 35 | `0x5bd1f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5bd1f0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bd1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bd1f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x5bd1f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5bd1f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5bd1f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5bd1f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x5bd1f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x5bd1fc` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 45 | `0x5bd200` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 46 | `0x5bd204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 47 | `0x5bd204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x5bd204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5bd204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5bd204` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5bd204` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5bd208` | **CBRANCH** | `` | `(ram, 0x5bd218, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5bd210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 54 | `0x5bd210` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5bd210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5bd214` | **BRANCH** | `` | `(ram, 0x5bd224, 1)` | Unconditional jump to target address |
| 57 | `0x5bd218` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 58 | `0x5bd21c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 59 | `0x5bd220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x5bd220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 61 | `0x5bd220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5bd220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5bd220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5bd220` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bd224` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5bd224` | **COPY** | `(unique, 0x10000208, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 67 | `0x5bd234` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x5bd234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5bd238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4)` | Store value to memory address |
| 70 | `0x5bd238` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5bd238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5bd23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x29, 1)` | Store value to memory address |
| 73 | `0x5bd23c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5bd23c` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5bd23c` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5bd23c` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5bd23c` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5bd23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x5bd23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x5bd23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x5bd240` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x5bd240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bd244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5bd248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 85 | `0x5bd248` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5bd248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bd248` | **COPY** | `(unique, 0x10000210, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 88 | `0x5bd250` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x5bd250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5bd254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x5bd254` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5bd254` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5bd254` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5bd254` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5bd254` | **PTRADD** | `(unique, 0x10000200, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5bd254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x5bd254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x5bd254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x5bd258` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x5bd258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5bd25c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5bd260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 103 | `0x5bd260` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5bd260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5bd260` | **COPY** | `(unique, 0x10000218, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 106 | `0x5bd268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x5bd268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5bd26c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x5bd26c` | **CBRANCH** | `` | `(ram, 0x5bd278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5bd270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x5bd270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5bd274` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x5bd274` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5bd278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x5bd278` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5bd278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5bd27c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x5bd27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bd280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000218, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5bd284` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000228, 8), (unique, 0x10000230, 8)` | Integer subtraction |
| 121 | `0x5bd284` | **CAST** | `(unique, 0x10000228, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 122 | `0x5bd284` | **CAST** | `(unique, 0x10000230, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 123 | `0x5bd288` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 124 | `0x5bd288` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5bd28c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5bd290` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x5bd290` | **CALLOTHER** | `(unique, 0x10000238, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x5bd290` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5bd290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 130 | `0x5bd290` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x5bd290` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5bd290` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5bd290` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5bd290` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000238, 1)` | Type cast without changing bit representation |
| 135 | `0x5bd294` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x5bd294` | **CBRANCH** | `` | `(ram, 0x5bd288, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5bd298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x5bd298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000218, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5bd29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x5bd29c` | **CBRANCH** | `` | `(ram, 0x5bd2a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5bd2a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x5bd2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5bd2a4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x5bd2a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5bd2a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x5bd2a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5bd2a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000218, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5bd2ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x5bd2ac` | **CBRANCH** | `` | `(ram, 0x5bd2b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5bd2b4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000218, 8)` | Direct function call |
| 151 | `0x5bd2b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5bd2b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x5bd2b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5bd2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5bd2bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x5bd2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5bd2c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5bd2c8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 159 | `0x5bd2c8` | **CBRANCH** | `` | `(ram, 0x5bd2d4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5bd2d0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000218, 8)` | Direct function call |
| 161 | `0x5bd2d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5bd2d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5bd2e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x5bd2e0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 115 | 616 | 501 |
| fVar6 | (register, 0x5000, 4) | ? | — | 76 | 838 | 762 |
| fVar6 | (register, 0x5000, 4) | ? | — | 303 | 616 | 313 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 154 | 981 | 827 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 173 | 988 | 815 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 202 | 997 | 795 |
| this | (register, 0x4000, 8) | ? | — | 25 | 995 | 970 |
| fVar8 | (register, 0x5040, 4) | ? | — | 117 | 843 | 726 |
| fVar7 | (register, 0x5020, 4) | ? | — | 110 | 696 | 586 |
| fVar7 | (register, 0x5020, 4) | ? | — | 55 | 834 | 779 |
| fVar7 | (register, 0x5020, 4) | ? | — | 98 | 696 | 598 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 226 | 345 | 119 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 219 | 345 | 126 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 224 | 345 | 121 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 211 | 968 | 757 |
| pRVar4 | (unique, 0x10000208, 8) | ? | — | 959 | 992 | 33 |
| pRVar4 | (unique, 0x10000210, 8) | ? | — | 962 | 993 | 31 |
| pRVar4 | (unique, 0x10000218, 8) | ? | — | 244 | 994 | 750 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 222 | 998 | 776 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x5bd1f4 | FLOAT_MULT@0x5bd1f8, FLOAT_MULT@0x5bd1f8, STORE@0x5bd204, FLOAT_DIV@0x5bd21c |
| fVar7 | (register, 0x5020, 4) | 0x5bd1f4 | FLOAT_MULT@0x5bd1f4, FLOAT_MULT@0x5bd1f4, STORE@0x5bd204, FLOAT_DIV@0x5bd218 |
| cVar2 | (unique, 0x71800, 1) | 0x5bd290 | INT_NOTEQUAL@0x5bd294 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 81

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bd168 | — |
| block_1 | BlockNode | B1 | 0x5bd1f0 | — |
| block_2 | BlockNode | B2 | 0x5bd1cc | — |
| block_3 | BlockNode | B3 | 0x5bd1d8 | — |
| block_4 | BlockNode | B4 | 0x5bd1f4 | — |
| block_5 | BlockNode | B5 | 0x5bd218 | — |
| block_6 | BlockNode | B6 | 0x5bd20c | — |
| block_7 | BlockNode | B7 | 0x5bd224 | — |
| block_8 | BlockNode | B8 | 0x5bd270 | — |
| block_9 | BlockNode | B9 | 0x5bd278 | — |
| block_10 | BlockNode | B10 | 0x5bd288 | — |
| block_11 | BlockNode | B11 | 0x5bd290 | — |
| block_12 | BlockNode | B12 | 0x5bd290 | — |
| block_13 | BlockNode | B13 | 0x5bd298 | — |
| block_14 | BlockNode | B14 | 0x5bd2a0 | — |
| block_15 | BlockNode | B15 | 0x5bd2a8 | — |
| block_16 | BlockNode | B16 | 0x5bd2b0 | — |
| block_17 | BlockNode | B17 | 0x5bd2b8 | — |
| block_18 | BlockNode | B18 | 0x5bd2cc | — |
| block_19 | BlockNode | B19 | 0x5bd2d4 | — |
| stmt_0 | StmtNode | assignment | 0x5bd168 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bd168 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bd168 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5bd184 | 3 |
| expr_7 | ExprNode | None (ram, 0x31e300, 8), (unique, 0x10000220, 8), (unique, 0x10000088, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bd184 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bd184 | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xcbb9b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bd184 | 6 |
| expr_13 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5bd190 | 7 |
| expr_15 | ExprNode | None (ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bd190 | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bd194 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5bd19c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bd19c | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bd1a0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5bd1a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bd1a8 | 14 |
| expr_29 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5bd1b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bd1b0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5bd1bc | 17 |
| expr_35 | ExprNode | None (ram, 0x5bd420, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bd1bc | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | load | 0x5bd1c0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bd1c0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bd1c0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bd1c4 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5bd1c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5bd1f0, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5bd1cc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bd1cc | 25 |
| expr_51 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bd1cc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bd1d0 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5bd1d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x5bd1f4, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bd1dc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_60 | StmtNode | store | 0x5bd1e8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bd1e8 | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bd1e8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bd1e8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5bd1ec | 34 |
| expr_69 | ExprNode | None (ram, 0x5bd1f4, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5bd1f0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bd1f0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bd1f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bd1f4 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bd1f4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x5bd1f4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x5bd1f4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bd1f8 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bd1f8 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bd1fc | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bd200 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5bd204 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | store | 0x5bd204 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bd204 | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bd204 | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bd204 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bd204 | 51 |
| expr_103 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5bd208 | 52 |
| expr_105 | ExprNode | None (ram, 0x5bd218, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | store | 0x5bd210 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bd210 | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bd210 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5bd214 | 56 |
| expr_113 | ExprNode | None (ram, 0x5bd224, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bd218 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bd21c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | store | 0x5bd220 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | store | 0x5bd220 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bd220 | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bd220 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bd220 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bd220 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bd224 | 65 |
| expr_131 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bd224 | 66 |
| expr_133 | ExprNode | (unique, 0x10000208, 8) (ram, 0x99a238, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5bd234 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bd234 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5bd238 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bd238 | 70 |
| expr_141 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bd238 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5bd23c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x29, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bd23c | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bd23c | 74 |
| expr_149 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bd23c | 75 |
| expr_151 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bd23c | 76 |
| expr_153 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bd23c | 77 |
| expr_155 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5bd23c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x5bd23c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x5bd23c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | load | 0x5bd240 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bd240 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x420, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bd244 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5bd248 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bd248 | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bd248 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x420, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bd248 | 87 |
| expr_175 | ExprNode | (unique, 0x10000210, 8) (ram, 0x99a238, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5bd250 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bd250 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_180 | StmtNode | store | 0x5bd254 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bd254 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bd254 | 92 |
| expr_185 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bd254 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bd254 | 94 |
| expr_189 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bd254 | 95 |
| expr_191 | ExprNode | (unique, 0x10000200, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5bd254 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5bd254 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x5bd254 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | load | 0x5bd258 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bd258 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x420, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5bd25c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5bd260 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bd260 | 103 |
| expr_207 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bd260 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x420, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bd260 | 105 |
| expr_211 | ExprNode | (unique, 0x10000218, 8) (ram, 0x99a238, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5bd268 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bd268 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bd26c | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x5bd26c | 109 |
| expr_219 | ExprNode | None (ram, 0x5bd278, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | load | 0x5bd270 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5bd270 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_224 | StmtNode | call | 0x5bd274 | 112 |
| expr_225 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bd274 | 113 |
| expr_227 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc6, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5bd278 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bd278 | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bd278 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x420, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5bd27c | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bd27c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x418, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5bd280 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000218, 8), (const, 0x418, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5bd284 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (unique, 0x10000228, 8), (unique, 0x10000230, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bd284 | 121 |
| expr_243 | ExprNode | (unique, 0x10000228, 8) (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bd284 | 122 |
| expr_245 | ExprNode | (unique, 0x10000230, 8) (register, 0x4050, 8) | — | — |
| stmt_246 | StmtNode | load | 0x5bd288 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bd288 | 124 |
| expr_249 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bd28c | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x5bd290 | 126 |
| expr_253 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | call | 0x5bd290 | 127 |
| expr_255 | ExprNode | (unique, 0x10000238, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x5bd290 | 128 |
| expr_257 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_258 | StmtNode | store | 0x5bd290 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | call | 0x5bd290 | 130 |
| expr_261 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bd290 | 131 |
| expr_263 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bd290 | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xdf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bd290 | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5bd290 | 134 |
| expr_269 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000238, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bd294 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x5bd294 | 136 |
| expr_273 | ExprNode | None (ram, 0x5bd288, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5bd298 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5bd298 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000218, 8), (const, 0x3e9, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5bd29c | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x5bd29c | 140 |
| expr_281 | ExprNode | None (ram, 0x5bd2a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | load | 0x5bd2a0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bd2a0 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x3f0, 8) | — | — |
| stmt_286 | StmtNode | call | 0x5bd2a4 | 143 |
| expr_287 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bd2a4 | 144 |
| expr_289 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xec, 4) | — | — |
| stmt_290 | StmtNode | load | 0x5bd2a8 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bd2a8 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bd2a8 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000218, 8), (const, 0x3e8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bd2ac | 148 |
| expr_297 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x5bd2ac | 149 |
| expr_299 | ExprNode | None (ram, 0x5bd2b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5bd2b4 | 150 |
| expr_301 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000218, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bd2b4 | 151 |
| expr_303 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf4, 4) | — | — |
| stmt_304 | StmtNode | load | 0x5bd2b8 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bd2b8 | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bd2b8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x418, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5bd2bc | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bd2bc | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x400, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5bd2c0 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5bd2c8 | 158 |
| expr_317 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x5bd2c8 | 159 |
| expr_319 | ExprNode | None (ram, 0x5bd2d4, 1), (unique, 0x2000, 1) | — | — |
| stmt_320 | StmtNode | call | 0x5bd2d0 | 160 |
| expr_321 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000218, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5bd2d0 | 161 |
| expr_323 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x10e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bd2d4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | return | 0x5bd2e0 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bd2e0 | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bd168 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5bd168 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x5bd168 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x5bd184 | (ram, 0x31e300, 8)((unique, 0x10000220, 8), (unique, 0x10000088, 8)) |  | (ram, 0x31e300, 8), (unique, 0x10000220, 8), (unique, 0x10000088, 8) | inferred |
| 4 | 0x5bd184 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15, 4) | inferred |
| 5 | 0x5bd184 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb9b8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcbb9b8, 8) | inferred |
| 6 | 0x5bd184 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x5bd190 | (ram, 0x5bca24, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 8 | 0x5bd190 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19, 4) | inferred |
| 9 | 0x5bd194 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 10 | 0x5bd19c | (ram, 0x32e9b0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5bd19c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 12 | 0x5bd1a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 13 | 0x5bd1a8 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 14 | 0x5bd1a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x5bd1b0 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 16 | 0x5bd1b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 17 | 0x5bd1bc | (ram, 0x5bd420, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x5bd420, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 18 | 0x5bd1bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x35, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x35, 4) | inferred |
| 19 | 0x5bd1c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5bd1c0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 21 | 0x5bd1c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 22 | 0x5bd1c4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5bd1c8 | if ((register, 0x101, 1)) goto (ram, 0x5bd1f0, 1) |  | (ram, 0x5bd1f0, 1), (register, 0x101, 1) | inferred |
| 24 | 0x5bd1cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5bd1cc | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 26 | 0x5bd1cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x14, 8) | inferred |
| 27 | 0x5bd1d0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5bd1d4 | if ((register, 0x101, 1)) goto (ram, 0x5bd1f4, 1) |  | (ram, 0x5bd1f4, 1), (register, 0x101, 1) | inferred |
| 29 | 0x5bd1dc | (register, 0x5020, 4) = copy((const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (const, 0x38d1b717, 4) | inferred |
| 30 | 0x5bd1e8 | *((unique, 0xc000, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | exact |
| 31 | 0x5bd1e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6c, 4) | inferred |
| 32 | 0x5bd1e8 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 33 | 0x5bd1e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x10, 8) | inferred |
| 34 | 0x5bd1ec | branch((ram, 0x5bd1f4, 1)) |  | (ram, 0x5bd1f4, 1) | inferred |
| 35 | 0x5bd1f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5bd1f0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 37 | 0x5bd1f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x14, 8) | inferred |
| 38 | 0x5bd1f4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5bd1f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x5bd1f4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x5bd1f4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 42 | 0x5bd1f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5bd1f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x5bd1fc | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 45 | 0x5bd200 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5bd204 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 47 | 0x5bd204 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 48 | 0x5bd204 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x88, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x88, 4) | inferred |
| 49 | 0x5bd204 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8a, 4) | inferred |
| 50 | 0x5bd204 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 51 | 0x5bd204 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 52 | 0x5bd208 | if ((register, 0x101, 1)) goto (ram, 0x5bd218, 1) |  | (ram, 0x5bd218, 1), (register, 0x101, 1) | inferred |
| 53 | 0x5bd210 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 54 | 0x5bd210 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x91, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x91, 4) | inferred |
| 55 | 0x5bd210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 56 | 0x5bd214 | branch((ram, 0x5bd224, 1)) |  | (ram, 0x5bd224, 1) | inferred |
| 57 | 0x5bd218 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x5bd21c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x5bd220 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 60 | 0x5bd220 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 61 | 0x5bd220 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12b, 4) | inferred |
| 62 | 0x5bd220 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12d, 4) | inferred |
| 63 | 0x5bd220 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 64 | 0x5bd220 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 65 | 0x5bd224 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 66 | 0x5bd224 | (unique, 0x10000208, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000208, 8) | (ram, 0x99a238, 8) | inferred |
| 67 | 0x5bd234 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x5bd234 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 69 | 0x5bd238 | *((unique, 0xc000, 8)) = (const, 0x29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | exact |
| 70 | 0x5bd238 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9c, 4) | inferred |
| 71 | 0x5bd238 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 72 | 0x5bd23c | *((unique, 0x100001c8, 8)) = (const, 0x29, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x29, 1) | exact |
| 73 | 0x5bd23c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9e, 4) | inferred |
| 74 | 0x5bd23c | (unique, 0x100001c8, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001c8, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 75 | 0x5bd23c | (unique, 0x100001d0, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001d0, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x5bd23c | (unique, 0x100001d8, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001d8, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 77 | 0x5bd23c | (unique, 0x100001e0, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001e0, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 78 | 0x5bd23c | *((unique, 0x100001d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1) | exact |
| 79 | 0x5bd23c | *((unique, 0x100001d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1) | exact |
| 80 | 0x5bd23c | *((unique, 0x100001e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 1) | exact |
| 81 | 0x5bd240 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x5bd240 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x420, 8) | inferred |
| 83 | 0x5bd244 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 84 | 0x5bd248 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 85 | 0x5bd248 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa9, 4) | inferred |
| 86 | 0x5bd248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x420, 8) | inferred |
| 87 | 0x5bd248 | (unique, 0x10000210, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000210, 8) | (ram, 0x99a238, 8) | inferred |
| 88 | 0x5bd250 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x5bd250 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 90 | 0x5bd254 | *((unique, 0x100001e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 1) | exact |
| 91 | 0x5bd254 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb0, 4) | inferred |
| 92 | 0x5bd254 | (unique, 0x100001e8, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001e8, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 93 | 0x5bd254 | (unique, 0x100001f0, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f0, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 94 | 0x5bd254 | (unique, 0x100001f8, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001f8, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 95 | 0x5bd254 | (unique, 0x10000200, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000200, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 96 | 0x5bd254 | *((unique, 0x100001f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1) | exact |
| 97 | 0x5bd254 | *((unique, 0x100001f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1) | exact |
| 98 | 0x5bd254 | *((unique, 0x10000200, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | exact |
| 99 | 0x5bd258 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x5bd258 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x420, 8) | inferred |
| 101 | 0x5bd25c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 102 | 0x5bd260 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 103 | 0x5bd260 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbb, 4) | inferred |
| 104 | 0x5bd260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x420, 8) | inferred |
| 105 | 0x5bd260 | (unique, 0x10000218, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000218, 8) | (ram, 0x99a238, 8) | inferred |
| 106 | 0x5bd268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x5bd268 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 108 | 0x5bd26c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 109 | 0x5bd26c | if ((unique, 0x31500, 1)) goto (ram, 0x5bd278, 1) |  | (ram, 0x5bd278, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x5bd270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x5bd270 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 112 | 0x5bd274 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x5bd274 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc6, 4) | inferred |
| 114 | 0x5bd278 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x5bd278 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 116 | 0x5bd278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x420, 8) | inferred |
| 117 | 0x5bd27c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x5bd27c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x418, 8) | inferred |
| 119 | 0x5bd280 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000218, 8), (const, 0x418, 8) | inferred |
| 120 | 0x5bd284 | (register, 0x4048, 8) = (unique, 0x10000228, 8) - (unique, 0x10000230, 8) | (register, 0x4048, 8) | (unique, 0x10000228, 8), (unique, 0x10000230, 8) | exact |
| 121 | 0x5bd284 | (unique, 0x10000228, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000228, 8) | (register, 0x4048, 8) | inferred |
| 122 | 0x5bd284 | (unique, 0x10000230, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000230, 8) | (register, 0x4050, 8) | inferred |
| 123 | 0x5bd288 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 124 | 0x5bd288 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 125 | 0x5bd28c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 126 | 0x5bd290 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x5bd290 | (unique, 0x10000238, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000238, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 128 | 0x5bd290 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 129 | 0x5bd290 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 130 | 0x5bd290 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 131 | 0x5bd290 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 132 | 0x5bd290 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdf, 4) | inferred |
| 133 | 0x5bd290 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 134 | 0x5bd290 | (unique, 0x71b00, 1) = cast((unique, 0x10000238, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000238, 1) | inferred |
| 135 | 0x5bd294 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 136 | 0x5bd294 | if ((unique, 0x31300, 1)) goto (ram, 0x5bd288, 1) |  | (ram, 0x5bd288, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x5bd298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x5bd298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000218, 8), (const, 0x3e9, 8) | inferred |
| 139 | 0x5bd29c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x5bd29c | if ((unique, 0x31500, 1)) goto (ram, 0x5bd2a8, 1) |  | (ram, 0x5bd2a8, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x5bd2a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x5bd2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x3f0, 8) | inferred |
| 143 | 0x5bd2a4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x5bd2a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xec, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xec, 4) | inferred |
| 145 | 0x5bd2a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x5bd2a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 147 | 0x5bd2a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000218, 8), (const, 0x3e8, 8) | inferred |
| 148 | 0x5bd2ac | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 149 | 0x5bd2ac | if ((unique, 0x31300, 1)) goto (ram, 0x5bd2b8, 1) |  | (ram, 0x5bd2b8, 1), (unique, 0x31300, 1) | inferred |
| 150 | 0x5bd2b4 | (ram, 0x32a5a0, 8)((unique, 0x10000218, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000218, 8) | inferred |
| 151 | 0x5bd2b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf4, 4) | inferred |
| 152 | 0x5bd2b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x5bd2b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 154 | 0x5bd2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x418, 8) | inferred |
| 155 | 0x5bd2bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x5bd2bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x400, 8) | inferred |
| 157 | 0x5bd2c0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 158 | 0x5bd2c8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x5bd2c8 | if ((unique, 0x2000, 1)) goto (ram, 0x5bd2d4, 1) |  | (ram, 0x5bd2d4, 1), (unique, 0x2000, 1) | inferred |
| 160 | 0x5bd2d0 | (ram, 0x331790, 8)((unique, 0x10000218, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000218, 8) | inferred |
| 161 | 0x5bd2d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10e, 4) | inferred |
| 162 | 0x5bd2d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 163 | 0x5bd2e0 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x5bd2e0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd168\n0x5bd1c8"]
    BB1["Block 1\n0x5bd1f0\n0x5bd1f0"]
    BB2["Block 2\n0x5bd1cc\n0x5bd1d4"]
    BB3["Block 3\n0x5bd1d8\n0x5bd1ec"]
    BB4["Block 4\n0x5bd1f4\n0x5bd208"]
    BB5["Block 5\n0x5bd218\n0x5bd220"]
    BB6["Block 6\n0x5bd20c\n0x5bd214"]
    BB7["Block 7\n0x5bd224\n0x5bd26c"]
    BB8["Block 8\n0x5bd270\n0x5bd274"]
    BB9["Block 9\n0x5bd278\n0x5bd284"]
    BB10["Block 10\n0x5bd288\n0x5bd290"]
    BB11["Block 11\n0x5bd290\n0x5bd290"]
    BB12["Block 12\n0x5bd290\n0x5bd294"]
    BB13["Block 13\n0x5bd298\n0x5bd29c"]
    BB14["Block 14\n0x5bd2a0\n0x5bd2a4"]
    BB15["Block 15\n0x5bd2a8\n0x5bd2ac"]
    BB16["Block 16\n0x5bd2b0\n0x5bd2b4"]
    BB17["Block 17\n0x5bd2b8\n0x5bd2c8"]
    BB18["Block 18\n0x5bd2cc\n0x5bd2d0"]
    BB19["Block 19\n0x5bd2d4\n0x5bd2e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd168 | 0x5bd1c8 | 0 | 2 |
| 1 | 0x5bd1f0 | 0x5bd1f0 | 1 | 1 |
| 2 | 0x5bd1cc | 0x5bd1d4 | 1 | 2 |
| 3 | 0x5bd1d8 | 0x5bd1ec | 1 | 1 |
| 4 | 0x5bd1f4 | 0x5bd208 | 3 | 2 |
| 5 | 0x5bd218 | 0x5bd220 | 1 | 1 |
| 6 | 0x5bd20c | 0x5bd214 | 1 | 1 |
| 7 | 0x5bd224 | 0x5bd26c | 2 | 2 |
| 8 | 0x5bd270 | 0x5bd274 | 1 | 1 |
| 9 | 0x5bd278 | 0x5bd284 | 2 | 1 |
| 10 | 0x5bd288 | 0x5bd290 | 2 | 2 |
| 11 | 0x5bd290 | 0x5bd290 | 1 | 1 |
| 12 | 0x5bd290 | 0x5bd294 | 2 | 2 |
| 13 | 0x5bd298 | 0x5bd29c | 1 | 2 |
| 14 | 0x5bd2a0 | 0x5bd2a4 | 1 | 1 |
| 15 | 0x5bd2a8 | 0x5bd2ac | 2 | 2 |
| 16 | 0x5bd2b0 | 0x5bd2b4 | 1 | 1 |
| 17 | 0x5bd2b8 | 0x5bd2c8 | 2 | 2 |
| 18 | 0x5bd2cc | 0x5bd2d0 | 1 | 1 |
| 19 | 0x5bd2d4 | 0x5bd2e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd168\n0x5bd1cb"]
    BB1["Block 1\n0x5bd1cc\n0x5bd1d7"]
    BB2["Block 2\n0x5bd1d8\n0x5bd1ef"]
    BB3["Block 3\n0x5bd1f0\n0x5bd1f3"]
    BB4["Block 4\n0x5bd1f4\n0x5bd20b"]
    BB5["Block 5\n0x5bd20c\n0x5bd217"]
    BB6["Block 6\n0x5bd218\n0x5bd223"]
    BB7["Block 7\n0x5bd224\n0x5bd26f"]
    BB8["Block 8\n0x5bd270\n0x5bd277"]
    BB9["Block 9\n0x5bd278\n0x5bd287"]
    BB10["Block 10\n0x5bd288\n0x5bd297"]
    BB11["Block 11\n0x5bd298\n0x5bd29f"]
    BB12["Block 12\n0x5bd2a0\n0x5bd2a7"]
    BB13["Block 13\n0x5bd2a8\n0x5bd2af"]
    BB14["Block 14\n0x5bd2b0\n0x5bd2b7"]
    BB15["Block 15\n0x5bd2b8\n0x5bd2cb"]
    BB16["Block 16\n0x5bd2cc\n0x5bd2d3"]
    BB17["Block 17\n0x5bd2d4\n0x5bd2e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bd168 | 0x5bd1cb | 25 |
| 1 | 0x5bd1cc | 0x5bd1d7 | 3 |
| 2 | 0x5bd1d8 | 0x5bd1ef | 6 |
| 3 | 0x5bd1f0 | 0x5bd1f3 | 1 |
| 4 | 0x5bd1f4 | 0x5bd20b | 6 |
| 5 | 0x5bd20c | 0x5bd217 | 3 |
| 6 | 0x5bd218 | 0x5bd223 | 3 |
| 7 | 0x5bd224 | 0x5bd26f | 19 |
| 8 | 0x5bd270 | 0x5bd277 | 2 |
| 9 | 0x5bd278 | 0x5bd287 | 4 |
| 10 | 0x5bd288 | 0x5bd297 | 4 |
| 11 | 0x5bd298 | 0x5bd29f | 2 |
| 12 | 0x5bd2a0 | 0x5bd2a7 | 2 |
| 13 | 0x5bd2a8 | 0x5bd2af | 2 |
| 14 | 0x5bd2b0 | 0x5bd2b7 | 2 |
| 15 | 0x5bd2b8 | 0x5bd2cb | 5 |
| 16 | 0x5bd2cc | 0x5bd2d3 | 2 |
| 17 | 0x5bd2d4 | 0x5bd2e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e300, 8) |
| call_arg | callee: (ram, 0x5bca24, 8) |
| call_arg | callee: (ram, 0x32e9b0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x5bd420, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |

## Call Graph

```mermaid
flowchart LR
    RestoreCameraAfterMirror["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> RestoreCameraAfterMirror
    SetMatrix_callee["SetMatrix"]
    RestoreCameraAfterMirror -->|"call"| SetMatrix_callee
    CopyCameraMatrixToRWCam_callee["CopyCameraMatrixToRWCam"]
    RestoreCameraAfterMirror -->|"call"| CopyCameraMatrixToRWCam_callee
    Invert_callee["Invert"]
    RestoreCameraAfterMirror -->|"call"| Invert_callee
    operator__callee["operator="]
    RestoreCameraAfterMirror -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    RestoreCameraAfterMirror -->|"call"| _CMatrix_callee
    CalculateFrustumPlanes_callee["CalculateFrustumPlanes"]
    RestoreCameraAfterMirror -->|"call"| CalculateFrustumPlanes_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    RestoreCameraAfterMirror -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    RestoreCameraAfterMirror -->|"call"| None_callee
    None_callee[""]
    RestoreCameraAfterMirror -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    RestoreCameraAfterMirror -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    RestoreCameraAfterMirror -->|"call"| Process_callee
    Flush_callee["Flush"]
    RestoreCameraAfterMirror -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreCameraAfterMirror` | `CCamera` | `0x31bda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x5bd184` | No | Yes | SetMatrix |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` | `0x5bd190` | No | No |  |
| `Invert` | `—` | `0x32e9b0` | `0x5bd19c` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x5bd1a8` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5bd1b0` | No | Yes | ~CMatrix |
| `CalculateFrustumPlanes` | `CCamera` | `0x5bd420` | `0x5bd1bc` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x5bd274` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x5bd290` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x5bd290` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x5bd2a4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x5bd2b4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x5bd2d0` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef80` | — | — | DATA | No | Yes |
| `0x31bdac` | CCamera::RestoreCameraAfterMirror | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d98` | — | — | INDIRECTION | No | Yes |
| `0x8cd780` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
