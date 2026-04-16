# Function: `SetCameraUpForMirror`

> **Qualified Name:** `CCamera::SetCameraUpForMirror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bcfd4` |
| **Signature** | `void SetCameraUpForMirror(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x5bcfd4` .. `0x5bd167` |

## Function Metadata

**Comment:**

Camera.cpp:13339
DWARF DIE: 981de5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCameraUpForMirror(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bcfd4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraUpForMirror(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: CopyCameraMatrixToRWCam @ 0x5bca24 | CCamera
 * CALLEE: Invert @ 0x32e9b0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: CalculateFrustumPlanes @ 0x5bd420 | CCamera
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: CMatrix * | CMatrix
 * TYPE: char | char
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13339
   DWARF DIE: 981de5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCameraUpForMirror(CCamera * this) */

void __thiscall CCamera::SetCameraUpForMirror(CCamera *this)

{
  CMatrix *m;
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix CStack_70;
  
                    /* Unresolved local var: CMatrix * pMat@[???] */
  m = &this->m_cameraMatrix;
  CMatrix::operator=(&StoreMatrixForMirror,m);
  CMatrix::operator=(m,&this->m_matMirror);
  CopyCameraMatrixToRWCam(this,true);
                    /* Begin: inline void CalculateDerivedValues(CCamera * this, bool bMirror, bool
                       bUpdateOrientation)
                       Unresolved local var: float Length@[???] */
  Invert(&CStack_70,m);
  CMatrix::operator=(&this->m_matInverse,&CStack_70);
  CMatrix::~CMatrix(&CStack_70);
  CalculateFrustumPlanes(this,true);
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
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pcVar5 = renderQueue->mainWorkPointer;
  pcVar5[0] = '\x01';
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
| 0 | `0x5bcfd4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5bcfd4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bcfd4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bcff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bcff8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x10000091, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x5bcff8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5bcff8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xcbb9b8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bcffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bd004` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x5bd004` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5bd010` | **CALL** | `` | `(ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 11 | `0x5bd010` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bd01c` | **CALL** | `` | `(ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x5bd01c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bd020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bd028` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 16 | `0x5bd028` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5bd030` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 18 | `0x5bd030` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5bd03c` | **CALL** | `` | `(ram, 0x5bd420, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 20 | `0x5bd03c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5bd040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5bd040` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bd040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bd044` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 25 | `0x5bd048` | **CBRANCH** | `` | `(ram, 0x5bd070, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5bd04c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5bd04c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bd04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bd050` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 30 | `0x5bd054` | **CBRANCH** | `` | `(ram, 0x5bd074, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5bd05c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 32 | `0x5bd068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 33 | `0x5bd068` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5bd068` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5bd068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5bd06c` | **BRANCH** | `` | `(ram, 0x5bd074, 1)` | Unconditional jump to target address |
| 37 | `0x5bd070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5bd070` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bd070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bd074` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x5bd074` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5bd074` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5bd074` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5bd078` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 45 | `0x5bd078` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x5bd07c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 47 | `0x5bd080` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 48 | `0x5bd084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 49 | `0x5bd084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x5bd084` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5bd084` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5bd084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bd084` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bd088` | **CBRANCH** | `` | `(ram, 0x5bd098, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5bd090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 56 | `0x5bd090` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5bd090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bd094` | **BRANCH** | `` | `(ram, 0x5bd0a4, 1)` | Unconditional jump to target address |
| 59 | `0x5bd098` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 60 | `0x5bd09c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 61 | `0x5bd0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 62 | `0x5bd0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x5bd0a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5bd0a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5bd0a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bd0a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5bd0a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5bd0a4` | **COPY** | `(unique, 0x10000219, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 69 | `0x5bd0b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5bd0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5bd0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4)` | Store value to memory address |
| 72 | `0x5bd0b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5bd0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bd0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x29, 1)` | Store value to memory address |
| 75 | `0x5bd0bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5bd0bc` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5bd0bc` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5bd0bc` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5bd0bc` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5bd0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x5bd0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x5bd0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x5bd0c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x5bd0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5bd0c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5bd0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 87 | `0x5bd0cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5bd0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5bd0cc` | **COPY** | `(unique, 0x10000221, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 90 | `0x5bd0d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x5bd0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x5bd0d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5bd0d8` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5bd0d8` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5bd0d8` | **PTRADD** | `(unique, 0x10000209, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5bd0d8` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5bd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x5bd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x5bd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x5bd0dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x5bd0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5bd0e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5bd0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 105 | `0x5bd0e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5bd0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5bd0e4` | **COPY** | `(unique, 0x10000229, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 108 | `0x5bd0ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x5bd0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5bd0f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x5bd0f0` | **CBRANCH** | `` | `(ram, 0x5bd0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5bd0f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x5bd0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5bd0f8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x5bd0f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5bd0fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x5bd0fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5bd0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bd100` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x5bd100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5bd104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5bd108` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000231, 8), (unique, 0x10000239, 8)` | Integer subtraction |
| 123 | `0x5bd108` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 124 | `0x5bd108` | **CAST** | `(unique, 0x10000239, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 125 | `0x5bd10c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 126 | `0x5bd10c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5bd110` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5bd114` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x5bd114` | **CALLOTHER** | `(unique, 0x10000241, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x5bd114` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5bd114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 132 | `0x5bd114` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x5bd114` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5bd114` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5bd114` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5bd114` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000241, 1)` | Type cast without changing bit representation |
| 137 | `0x5bd118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x5bd118` | **CBRANCH** | `` | `(ram, 0x5bd10c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5bd11c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x5bd11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000229, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5bd120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x5bd120` | **CBRANCH** | `` | `(ram, 0x5bd12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5bd124` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5bd124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5bd128` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x5bd128` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5bd12c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x5bd12c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5bd12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000229, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5bd130` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 151 | `0x5bd130` | **CBRANCH** | `` | `(ram, 0x5bd13c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5bd138` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000229, 8)` | Direct function call |
| 153 | `0x5bd138` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5bd13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x5bd13c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5bd13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5bd140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x5bd140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5bd144` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5bd14c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 161 | `0x5bd14c` | **CBRANCH** | `` | `(ram, 0x5bd158, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5bd154` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000229, 8)` | Direct function call |
| 163 | `0x5bd154` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5bd158` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5bd164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x5bd164` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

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
| m | (unique, 0x23700, 8) | ? | — | 33 | 1010 | 977 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 241 | 366 | 125 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 234 | 366 | 132 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 239 | 366 | 127 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 226 | 1037 | 811 |
| pRVar4 | (unique, 0x10000219, 8) | ? | — | 1028 | 1061 | 33 |
| pRVar4 | (unique, 0x10000221, 8) | ? | — | 1031 | 1062 | 31 |
| pRVar4 | (unique, 0x10000229, 8) | ? | — | 259 | 1063 | 804 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 237 | 1066 | 829 |
| this | (register, 0x4000, 8) | ? | — | 47 | 1025 | 978 |
| fVar6 | (register, 0x5000, 4) | ? | — | 130 | 652 | 522 |
| fVar6 | (register, 0x5000, 4) | ? | — | 91 | 887 | 796 |
| fVar6 | (register, 0x5000, 4) | ? | — | 322 | 652 | 330 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 169 | 1050 | 881 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 189 | 1057 | 868 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 217 | 1065 | 848 |
| fVar8 | (register, 0x5040, 4) | ? | — | 132 | 892 | 760 |
| fVar7 | (register, 0x5020, 4) | ? | — | 125 | 737 | 612 |
| fVar7 | (register, 0x5020, 4) | ? | — | 70 | 883 | 813 |
| fVar7 | (register, 0x5020, 4) | ? | — | 113 | 737 | 624 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x5bd114 | INT_NOTEQUAL@0x5bd118 |
| fVar6 | (register, 0x5000, 4) | 0x5bd074 | FLOAT_MULT@0x5bd078, FLOAT_MULT@0x5bd078, STORE@0x5bd084, FLOAT_DIV@0x5bd09c |
| fVar7 | (register, 0x5020, 4) | 0x5bd074 | FLOAT_MULT@0x5bd074, FLOAT_MULT@0x5bd074, STORE@0x5bd084, FLOAT_DIV@0x5bd098 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 85

## Decompiler AST

Nodes: 355 | Edges: 354

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bcfd4 | — |
| block_1 | BlockNode | B1 | 0x5bd070 | — |
| block_2 | BlockNode | B2 | 0x5bd04c | — |
| block_3 | BlockNode | B3 | 0x5bd058 | — |
| block_4 | BlockNode | B4 | 0x5bd074 | — |
| block_5 | BlockNode | B5 | 0x5bd098 | — |
| block_6 | BlockNode | B6 | 0x5bd08c | — |
| block_7 | BlockNode | B7 | 0x5bd0a4 | — |
| block_8 | BlockNode | B8 | 0x5bd0f4 | — |
| block_9 | BlockNode | B9 | 0x5bd0fc | — |
| block_10 | BlockNode | B10 | 0x5bd10c | — |
| block_11 | BlockNode | B11 | 0x5bd114 | — |
| block_12 | BlockNode | B12 | 0x5bd114 | — |
| block_13 | BlockNode | B13 | 0x5bd11c | — |
| block_14 | BlockNode | B14 | 0x5bd124 | — |
| block_15 | BlockNode | B15 | 0x5bd12c | — |
| block_16 | BlockNode | B16 | 0x5bd134 | — |
| block_17 | BlockNode | B17 | 0x5bd13c | — |
| block_18 | BlockNode | B18 | 0x5bd150 | — |
| block_19 | BlockNode | B19 | 0x5bd158 | — |
| stmt_0 | StmtNode | assignment | 0x5bcfd4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bcfd4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bcfd4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bcff0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5bcff8 | 4 |
| expr_9 | ExprNode | None (ram, 0x323730, 8), (unique, 0x10000091, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bcff8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bcff8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xcbb9b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bcffc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5bd004 | 8 |
| expr_17 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bd004 | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5bd010 | 10 |
| expr_21 | ExprNode | None (ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bd010 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5bd01c | 12 |
| expr_25 | ExprNode | None (ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bd01c | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bd020 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5bd028 | 15 |
| expr_31 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bd028 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5bd030 | 17 |
| expr_35 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bd030 | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5bd03c | 19 |
| expr_39 | ExprNode | None (ram, 0x5bd420, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bd03c | 20 |
| expr_41 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5bd040 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bd040 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bd040 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bd044 | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5bd048 | 25 |
| expr_51 | ExprNode | None (ram, 0x5bd070, 1), (register, 0x101, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5bd04c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bd04c | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bd04c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bd050 | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5bd054 | 30 |
| expr_61 | ExprNode | None (ram, 0x5bd074, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bd05c | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5bd068 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bd068 | 33 |
| expr_67 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bd068 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bd068 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5bd06c | 36 |
| expr_73 | ExprNode | None (ram, 0x5bd074, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5bd070 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bd070 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bd070 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bd074 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bd074 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x5bd074 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x5bd074 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bd078 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bd078 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bd07c | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bd080 | 47 |
| expr_95 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5bd084 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | store | 0x5bd084 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bd084 | 50 |
| expr_101 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x97, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bd084 | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x99, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bd084 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bd084 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5bd088 | 54 |
| expr_109 | ExprNode | None (ram, 0x5bd098, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5bd090 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bd090 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bd090 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5bd094 | 58 |
| expr_117 | ExprNode | None (ram, 0x5bd0a4, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bd098 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bd09c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | store | 0x5bd0a0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | store | 0x5bd0a0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bd0a0 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x13e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bd0a0 | 64 |
| expr_129 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x140, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bd0a0 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bd0a0 | 66 |
| expr_133 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bd0a4 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bd0a4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000219, 8) (ram, 0x99a238, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5bd0b4 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bd0b4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5bd0b8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bd0b8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bd0b8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5bd0bc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x29, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bd0bc | 75 |
| expr_151 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xad, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bd0bc | 76 |
| expr_153 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bd0bc | 77 |
| expr_155 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bd0bc | 78 |
| expr_157 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bd0bc | 79 |
| expr_159 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5bd0bc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x5bd0bc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x5bd0bc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | load | 0x5bd0c0 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bd0c0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x420, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bd0c8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | store | 0x5bd0cc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bd0cc | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bd0cc | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x420, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bd0cc | 89 |
| expr_179 | ExprNode | (unique, 0x10000221, 8) (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5bd0d4 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bd0d4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5bd0d8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bd0d8 | 93 |
| expr_187 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bd0d8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bd0d8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000201, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bd0d8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000209, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bd0d8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000211, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5bd0d8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x5bd0d8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x5bd0d8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5bd0dc | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bd0dc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (const, 0x420, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bd0e0 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5bd0e4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bd0e4 | 105 |
| expr_211 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xca, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bd0e4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (const, 0x420, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bd0e4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000229, 8) (ram, 0x99a238, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5bd0ec | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bd0ec | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bd0f0 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x5bd0f0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5bd0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5bd0f4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bd0f4 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x5bd0f8 | 114 |
| expr_229 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bd0f8 | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd5, 4) | — | — |
| stmt_232 | StmtNode | load | 0x5bd0fc | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bd0fc | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bd0fc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x420, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5bd100 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5bd100 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x418, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bd104 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8), (const, 0x418, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bd108 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x10000231, 8), (unique, 0x10000239, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5bd108 | 123 |
| expr_247 | ExprNode | (unique, 0x10000231, 8) (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bd108 | 124 |
| expr_249 | ExprNode | (unique, 0x10000239, 8) (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | load | 0x5bd10c | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bd10c | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bd110 | 127 |
| expr_255 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x5bd114 | 128 |
| expr_257 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | call | 0x5bd114 | 129 |
| expr_259 | ExprNode | (unique, 0x10000241, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x5bd114 | 130 |
| expr_261 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_262 | StmtNode | store | 0x5bd114 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | call | 0x5bd114 | 132 |
| expr_265 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bd114 | 133 |
| expr_267 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5bd114 | 134 |
| expr_269 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xee, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bd114 | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bd114 | 136 |
| expr_273 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000241, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bd118 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x5bd118 | 138 |
| expr_277 | ExprNode | None (ram, 0x5bd10c, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | load | 0x5bd11c | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5bd11c | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000229, 8), (const, 0x3e9, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5bd120 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x5bd120 | 142 |
| expr_285 | ExprNode | None (ram, 0x5bd12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | load | 0x5bd124 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bd124 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x3f0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x5bd128 | 145 |
| expr_291 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bd128 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xfb, 4) | — | — |
| stmt_294 | StmtNode | load | 0x5bd12c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bd12c | 148 |
| expr_297 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5bd12c | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000229, 8), (const, 0x3e8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bd130 | 150 |
| expr_301 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x5bd130 | 151 |
| expr_303 | ExprNode | None (ram, 0x5bd13c, 1), (unique, 0x31300, 1) | — | — |
| stmt_304 | StmtNode | call | 0x5bd138 | 152 |
| expr_305 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000229, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bd138 | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x103, 4) | — | — |
| stmt_308 | StmtNode | load | 0x5bd13c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bd13c | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bd13c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x418, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5bd140 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5bd140 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x400, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5bd144 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5bd14c | 160 |
| expr_321 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5bd14c | 161 |
| expr_323 | ExprNode | None (ram, 0x5bd158, 1), (unique, 0x2000, 1) | — | — |
| stmt_324 | StmtNode | call | 0x5bd154 | 162 |
| expr_325 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000229, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5bd154 | 163 |
| expr_327 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bd158 | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_330 | StmtNode | return | 0x5bd164 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5bd164 | 166 |
| expr_333 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bcfd4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5bcfd4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x5bcfd4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x5bcff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 4 | 0x5bcff8 | (ram, 0x323730, 8)((unique, 0x10000091, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (unique, 0x10000091, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5bcff8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x21, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x21, 4) | inferred |
| 6 | 0x5bcff8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb9b8, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xcbb9b8, 8) | inferred |
| 7 | 0x5bcffc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 8 | 0x5bd004 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5bd004 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x5bd010 | (ram, 0x5bca24, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 11 | 0x5bd010 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x5bd01c | (ram, 0x32e9b0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x5bd01c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x33, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x33, 4) | inferred |
| 14 | 0x5bd020 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 15 | 0x5bd028 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 16 | 0x5bd028 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x5bd030 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 18 | 0x5bd030 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x40, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x40, 4) | inferred |
| 19 | 0x5bd03c | (ram, 0x5bd420, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x5bd420, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 20 | 0x5bd03c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 21 | 0x5bd040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5bd040 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 23 | 0x5bd040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5bd044 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 25 | 0x5bd048 | if ((register, 0x101, 1)) goto (ram, 0x5bd070, 1) |  | (ram, 0x5bd070, 1), (register, 0x101, 1) | inferred |
| 26 | 0x5bd04c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5bd04c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 28 | 0x5bd04c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x14, 8) | inferred |
| 29 | 0x5bd050 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x5bd054 | if ((register, 0x101, 1)) goto (ram, 0x5bd074, 1) |  | (ram, 0x5bd074, 1), (register, 0x101, 1) | inferred |
| 31 | 0x5bd05c | (register, 0x5020, 4) = copy((const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (const, 0x38d1b717, 4) | inferred |
| 32 | 0x5bd068 | *((unique, 0xc000, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | exact |
| 33 | 0x5bd068 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7b, 4) | inferred |
| 34 | 0x5bd068 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 35 | 0x5bd068 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x10, 8) | inferred |
| 36 | 0x5bd06c | branch((ram, 0x5bd074, 1)) |  | (ram, 0x5bd074, 1) | inferred |
| 37 | 0x5bd070 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5bd070 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 39 | 0x5bd070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8), (const, 0x14, 8) | inferred |
| 40 | 0x5bd074 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x5bd074 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x5bd074 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x5bd074 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 44 | 0x5bd078 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x5bd078 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x5bd07c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 47 | 0x5bd080 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 48 | 0x5bd084 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 49 | 0x5bd084 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 50 | 0x5bd084 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x97, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x97, 4) | inferred |
| 51 | 0x5bd084 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x99, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x99, 4) | inferred |
| 52 | 0x5bd084 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 53 | 0x5bd084 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 54 | 0x5bd088 | if ((register, 0x101, 1)) goto (ram, 0x5bd098, 1) |  | (ram, 0x5bd098, 1), (register, 0x101, 1) | inferred |
| 55 | 0x5bd090 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 56 | 0x5bd090 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa0, 4) | inferred |
| 57 | 0x5bd090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 58 | 0x5bd094 | branch((ram, 0x5bd0a4, 1)) |  | (ram, 0x5bd0a4, 1) | inferred |
| 59 | 0x5bd098 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x5bd09c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x5bd0a0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 62 | 0x5bd0a0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 63 | 0x5bd0a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x13e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x13e, 4) | inferred |
| 64 | 0x5bd0a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x140, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x140, 4) | inferred |
| 65 | 0x5bd0a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 66 | 0x5bd0a0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 67 | 0x5bd0a4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 68 | 0x5bd0a4 | (unique, 0x10000219, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000219, 8) | (ram, 0x99a238, 8) | inferred |
| 69 | 0x5bd0b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5bd0b4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 71 | 0x5bd0b8 | *((unique, 0xc000, 8)) = (const, 0x29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | exact |
| 72 | 0x5bd0b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 73 | 0x5bd0b8 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 74 | 0x5bd0bc | *((unique, 0x100001d9, 8)) = (const, 0x29, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x29, 1) | exact |
| 75 | 0x5bd0bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xad, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xad, 4) | inferred |
| 76 | 0x5bd0bc | (unique, 0x100001d9, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001d9, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 77 | 0x5bd0bc | (unique, 0x100001e1, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001e1, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 78 | 0x5bd0bc | (unique, 0x100001e9, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001e9, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 79 | 0x5bd0bc | (unique, 0x100001f1, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001f1, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 80 | 0x5bd0bc | *((unique, 0x100001e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 1) | exact |
| 81 | 0x5bd0bc | *((unique, 0x100001e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | exact |
| 82 | 0x5bd0bc | *((unique, 0x100001f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 1) | exact |
| 83 | 0x5bd0c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x5bd0c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x420, 8) | inferred |
| 85 | 0x5bd0c8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5bd0cc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 87 | 0x5bd0cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb9, 4) | inferred |
| 88 | 0x5bd0cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x420, 8) | inferred |
| 89 | 0x5bd0cc | (unique, 0x10000221, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000221, 8) | (ram, 0x99a238, 8) | inferred |
| 90 | 0x5bd0d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x5bd0d4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 92 | 0x5bd0d8 | *((unique, 0x100001f9, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x1, 1) | exact |
| 93 | 0x5bd0d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbf, 4) | inferred |
| 94 | 0x5bd0d8 | (unique, 0x100001f9, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001f9, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 95 | 0x5bd0d8 | (unique, 0x10000201, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000201, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x5bd0d8 | (unique, 0x10000209, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000209, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 97 | 0x5bd0d8 | (unique, 0x10000211, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000211, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 98 | 0x5bd0d8 | *((unique, 0x10000201, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 1) | exact |
| 99 | 0x5bd0d8 | *((unique, 0x10000209, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | exact |
| 100 | 0x5bd0d8 | *((unique, 0x10000211, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | exact |
| 101 | 0x5bd0dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x5bd0dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (const, 0x420, 8) | inferred |
| 103 | 0x5bd0e0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 104 | 0x5bd0e4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 105 | 0x5bd0e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xca, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xca, 4) | inferred |
| 106 | 0x5bd0e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (const, 0x420, 8) | inferred |
| 107 | 0x5bd0e4 | (unique, 0x10000229, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000229, 8) | (ram, 0x99a238, 8) | inferred |
| 108 | 0x5bd0ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x5bd0ec | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 110 | 0x5bd0f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x5bd0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5bd0fc, 1) |  | (ram, 0x5bd0fc, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x5bd0f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x5bd0f4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 114 | 0x5bd0f8 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x5bd0f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd5, 4) | inferred |
| 116 | 0x5bd0fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x5bd0fc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 118 | 0x5bd0fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x420, 8) | inferred |
| 119 | 0x5bd100 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x5bd100 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x418, 8) | inferred |
| 121 | 0x5bd104 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8), (const, 0x418, 8) | inferred |
| 122 | 0x5bd108 | (register, 0x4048, 8) = (unique, 0x10000231, 8) - (unique, 0x10000239, 8) | (register, 0x4048, 8) | (unique, 0x10000231, 8), (unique, 0x10000239, 8) | exact |
| 123 | 0x5bd108 | (unique, 0x10000231, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000231, 8) | (register, 0x4048, 8) | inferred |
| 124 | 0x5bd108 | (unique, 0x10000239, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000239, 8) | (register, 0x4050, 8) | inferred |
| 125 | 0x5bd10c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 126 | 0x5bd10c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 127 | 0x5bd110 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 128 | 0x5bd114 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x5bd114 | (unique, 0x10000241, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000241, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 130 | 0x5bd114 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 131 | 0x5bd114 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 132 | 0x5bd114 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 133 | 0x5bd114 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 134 | 0x5bd114 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xee, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xee, 4) | inferred |
| 135 | 0x5bd114 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 136 | 0x5bd114 | (unique, 0x71b00, 1) = cast((unique, 0x10000241, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000241, 1) | inferred |
| 137 | 0x5bd118 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 138 | 0x5bd118 | if ((unique, 0x31300, 1)) goto (ram, 0x5bd10c, 1) |  | (ram, 0x5bd10c, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x5bd11c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x5bd11c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000229, 8), (const, 0x3e9, 8) | inferred |
| 141 | 0x5bd120 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x5bd120 | if ((unique, 0x31500, 1)) goto (ram, 0x5bd12c, 1) |  | (ram, 0x5bd12c, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x5bd124 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5bd124 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x3f0, 8) | inferred |
| 145 | 0x5bd128 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x5bd128 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfb, 4) | inferred |
| 147 | 0x5bd12c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x5bd12c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 149 | 0x5bd12c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000229, 8), (const, 0x3e8, 8) | inferred |
| 150 | 0x5bd130 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 151 | 0x5bd130 | if ((unique, 0x31300, 1)) goto (ram, 0x5bd13c, 1) |  | (ram, 0x5bd13c, 1), (unique, 0x31300, 1) | inferred |
| 152 | 0x5bd138 | (ram, 0x32a5a0, 8)((unique, 0x10000229, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000229, 8) | inferred |
| 153 | 0x5bd138 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x103, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x103, 4) | inferred |
| 154 | 0x5bd13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x5bd13c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 156 | 0x5bd13c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x418, 8) | inferred |
| 157 | 0x5bd140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x5bd140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x400, 8) | inferred |
| 159 | 0x5bd144 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 160 | 0x5bd14c | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x5bd14c | if ((unique, 0x2000, 1)) goto (ram, 0x5bd158, 1) |  | (ram, 0x5bd158, 1), (unique, 0x2000, 1) | inferred |
| 162 | 0x5bd154 | (ram, 0x331790, 8)((unique, 0x10000229, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000229, 8) | inferred |
| 163 | 0x5bd154 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11d, 4) | inferred |
| 164 | 0x5bd158 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 165 | 0x5bd164 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x5bd164 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcfd4\n0x5bd048"]
    BB1["Block 1\n0x5bd070\n0x5bd070"]
    BB2["Block 2\n0x5bd04c\n0x5bd054"]
    BB3["Block 3\n0x5bd058\n0x5bd06c"]
    BB4["Block 4\n0x5bd074\n0x5bd088"]
    BB5["Block 5\n0x5bd098\n0x5bd0a0"]
    BB6["Block 6\n0x5bd08c\n0x5bd094"]
    BB7["Block 7\n0x5bd0a4\n0x5bd0f0"]
    BB8["Block 8\n0x5bd0f4\n0x5bd0f8"]
    BB9["Block 9\n0x5bd0fc\n0x5bd108"]
    BB10["Block 10\n0x5bd10c\n0x5bd114"]
    BB11["Block 11\n0x5bd114\n0x5bd114"]
    BB12["Block 12\n0x5bd114\n0x5bd118"]
    BB13["Block 13\n0x5bd11c\n0x5bd120"]
    BB14["Block 14\n0x5bd124\n0x5bd128"]
    BB15["Block 15\n0x5bd12c\n0x5bd130"]
    BB16["Block 16\n0x5bd134\n0x5bd138"]
    BB17["Block 17\n0x5bd13c\n0x5bd14c"]
    BB18["Block 18\n0x5bd150\n0x5bd154"]
    BB19["Block 19\n0x5bd158\n0x5bd164"]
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
| 0 | 0x5bcfd4 | 0x5bd048 | 0 | 2 |
| 1 | 0x5bd070 | 0x5bd070 | 1 | 1 |
| 2 | 0x5bd04c | 0x5bd054 | 1 | 2 |
| 3 | 0x5bd058 | 0x5bd06c | 1 | 1 |
| 4 | 0x5bd074 | 0x5bd088 | 3 | 2 |
| 5 | 0x5bd098 | 0x5bd0a0 | 1 | 1 |
| 6 | 0x5bd08c | 0x5bd094 | 1 | 1 |
| 7 | 0x5bd0a4 | 0x5bd0f0 | 2 | 2 |
| 8 | 0x5bd0f4 | 0x5bd0f8 | 1 | 1 |
| 9 | 0x5bd0fc | 0x5bd108 | 2 | 1 |
| 10 | 0x5bd10c | 0x5bd114 | 2 | 2 |
| 11 | 0x5bd114 | 0x5bd114 | 1 | 1 |
| 12 | 0x5bd114 | 0x5bd118 | 2 | 2 |
| 13 | 0x5bd11c | 0x5bd120 | 1 | 2 |
| 14 | 0x5bd124 | 0x5bd128 | 1 | 1 |
| 15 | 0x5bd12c | 0x5bd130 | 2 | 2 |
| 16 | 0x5bd134 | 0x5bd138 | 1 | 1 |
| 17 | 0x5bd13c | 0x5bd14c | 2 | 2 |
| 18 | 0x5bd150 | 0x5bd154 | 1 | 1 |
| 19 | 0x5bd158 | 0x5bd164 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcfd4\n0x5bd04b"]
    BB1["Block 1\n0x5bd04c\n0x5bd057"]
    BB2["Block 2\n0x5bd058\n0x5bd06f"]
    BB3["Block 3\n0x5bd070\n0x5bd073"]
    BB4["Block 4\n0x5bd074\n0x5bd08b"]
    BB5["Block 5\n0x5bd08c\n0x5bd097"]
    BB6["Block 6\n0x5bd098\n0x5bd0a3"]
    BB7["Block 7\n0x5bd0a4\n0x5bd0f3"]
    BB8["Block 8\n0x5bd0f4\n0x5bd0fb"]
    BB9["Block 9\n0x5bd0fc\n0x5bd10b"]
    BB10["Block 10\n0x5bd10c\n0x5bd11b"]
    BB11["Block 11\n0x5bd11c\n0x5bd123"]
    BB12["Block 12\n0x5bd124\n0x5bd12b"]
    BB13["Block 13\n0x5bd12c\n0x5bd133"]
    BB14["Block 14\n0x5bd134\n0x5bd13b"]
    BB15["Block 15\n0x5bd13c\n0x5bd14f"]
    BB16["Block 16\n0x5bd150\n0x5bd157"]
    BB17["Block 17\n0x5bd158\n0x5bd167"]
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
| 0 | 0x5bcfd4 | 0x5bd04b | 30 |
| 1 | 0x5bd04c | 0x5bd057 | 3 |
| 2 | 0x5bd058 | 0x5bd06f | 6 |
| 3 | 0x5bd070 | 0x5bd073 | 1 |
| 4 | 0x5bd074 | 0x5bd08b | 6 |
| 5 | 0x5bd08c | 0x5bd097 | 3 |
| 6 | 0x5bd098 | 0x5bd0a3 | 3 |
| 7 | 0x5bd0a4 | 0x5bd0f3 | 20 |
| 8 | 0x5bd0f4 | 0x5bd0fb | 2 |
| 9 | 0x5bd0fc | 0x5bd10b | 4 |
| 10 | 0x5bd10c | 0x5bd11b | 4 |
| 11 | 0x5bd11c | 0x5bd123 | 2 |
| 12 | 0x5bd124 | 0x5bd12b | 2 |
| 13 | 0x5bd12c | 0x5bd133 | 2 |
| 14 | 0x5bd134 | 0x5bd13b | 2 |
| 15 | 0x5bd13c | 0x5bd14f | 5 |
| 16 | 0x5bd150 | 0x5bd157 | 2 |
| 17 | 0x5bd158 | 0x5bd167 | 4 |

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
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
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
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetCameraUpForMirror["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> SetCameraUpForMirror
    operator__callee["operator="]
    SetCameraUpForMirror -->|"call"| operator__callee
    operator__callee["operator="]
    SetCameraUpForMirror -->|"call"| operator__callee
    CopyCameraMatrixToRWCam_callee["CopyCameraMatrixToRWCam"]
    SetCameraUpForMirror -->|"call"| CopyCameraMatrixToRWCam_callee
    Invert_callee["Invert"]
    SetCameraUpForMirror -->|"call"| Invert_callee
    operator__callee["operator="]
    SetCameraUpForMirror -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    SetCameraUpForMirror -->|"call"| _CMatrix_callee
    CalculateFrustumPlanes_callee["CalculateFrustumPlanes"]
    SetCameraUpForMirror -->|"call"| CalculateFrustumPlanes_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    SetCameraUpForMirror -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    SetCameraUpForMirror -->|"call"| None_callee
    None_callee[""]
    SetCameraUpForMirror -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    SetCameraUpForMirror -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    SetCameraUpForMirror -->|"call"| Process_callee
    Flush_callee["Flush"]
    SetCameraUpForMirror -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCameraUpForMirror` | `CCamera` | `0x32c310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrix` | `0x323730` | `0x5bcff8` | No | Yes | operator= |
| `operator=` | `CMatrix` | `0x323730` | `0x5bd004` | No | Yes | operator= |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` | `0x5bd010` | No | No |  |
| `Invert` | `—` | `0x32e9b0` | `0x5bd01c` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x5bd028` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5bd030` | No | Yes | ~CMatrix |
| `CalculateFrustumPlanes` | `CCamera` | `0x5bd420` | `0x5bd03c` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x5bd0f8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x5bd114` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x5bd114` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x5bd128` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x5bd138` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x5bd154` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947238` | — | — | DATA | No | Yes |
| `0x32c31c` | CCamera::SetCameraUpForMirror | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d90` | — | — | INDIRECTION | No | Yes |
| `0x8cd760` | — | — | DATA | No | Yes |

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
