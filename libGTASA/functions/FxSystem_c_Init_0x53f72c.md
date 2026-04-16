# Function: `Init`

> **Qualified Name:** `FxSystem_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f72c` |
| **Signature** | `bool8 Init(FxSystem_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x53f72c` .. `0x53f893` |

## Function Metadata

**Comment:**

fxSystem.cpp:737
DWARF DIE: 78d668
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(FxSystem_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f72c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: bool8 Init(FxSystem_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Initialise @ 0x31f460 | CAEFireAudioEntity
 * TYPE: undefined8 | undefined8
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: FxPrim_c * * | FxPrim_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: byte | byte
 */

/* fxSystem.cpp:737
   DWARF DIE: 78d668
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(FxSystem_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix *
   offsetMat, RwMatrix * parentMat) */

bool8 __thiscall
FxSystem_c::Init(FxSystem_c *this,FxSystemBP_c *fxSysBPPtr,RwMatrix *offsetMat,RwMatrix *parentMat)

{
  byte bVar1;
  undefined1[16] auVar2 [16];
  RwReal RVar3;
  RwReal RVar4;
  uint uVar5;
  FxSphere_c *pFVar6;
  FxPrim_c **ppFVar7;
  FxSphere_c *pFVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  
  this->m_bpPtr = fxSysBPPtr;
  RVar3 = (offsetMat->pos).x;
  RVar4 = (offsetMat->pos).y;
  *(undefined8 *)&(this->m_offsetMat).pos.z = *(undefined8 *)&(offsetMat->pos).z;
  (this->m_offsetMat).pos.x = RVar3;
  (this->m_offsetMat).pos.y = RVar4;
  RVar3 = (offsetMat->at).x;
  RVar4 = (offsetMat->at).y;
  *(undefined8 *)&(this->m_offsetMat).at.z = *(undefined8 *)&(offsetMat->at).z;
  (this->m_offsetMat).at.x = RVar3;
  (this->m_offsetMat).at.y = RVar4;
  RVar3 = (offsetMat->up).x;
  RVar4 = (offsetMat->up).y;
  *(undefined8 *)&(this->m_offsetMat).up.z = *(undefined8 *)&(offsetMat->up).z;
  (this->m_offsetMat).up.x = RVar3;
  (this->m_offsetMat).up.y = RVar4;
  uVar11 = *(undefined8 *)&(offsetMat->right).z;
  RVar3 = (offsetMat->right).x;
  RVar4 = (offsetMat->right).y;
  this->m_parentMat = parentMat;
  *(undefined8 *)&(this->m_offsetMat).right.z = uVar11;
  (this->m_offsetMat).right.x = RVar3;
  (this->m_offsetMat).right.y = RVar4;
  TestMatrix(parentMat);
  this->m_playStatus = '\x01';
  this->m_killStatus = '\0';
  this->m_rateMult_ui16 = 1000;
  this->m_timeMult_ui16 = 1000;
  bVar1 = this->field_0x7a;
  this->m_pEntity = (CEntity *)0x0;
  this->m_currTime = 0.0;
  this->m_useConstTime = '\0';
  this->m_constTime_ui16 = 0;
  (this->m_velAdd).x = 0.0;
  (this->m_velAdd).y = 0.0;
  (this->m_velAdd).z = 0.0;
  this->field_0x7a = bVar1 & 0xf8 | 4;
  this->m_boundingSphere = (FxSphere_c *)0x0;
  if (fxSysBPPtr->m_boundingSphere != (FxSphere_c *)0x0) {
                    /* Begin: inline void * operator_new(size_t nSize, int32 allocMethod) */
    pFVar6 = CMemoryMgr::Malloc(0x14);
    pFVar6->m_lastPlaneRejected = 0;
    this->m_boundingSphere = pFVar6;
    pFVar8 = fxSysBPPtr->m_boundingSphere;
    pFVar6->m_lastPlaneRejected = pFVar8->m_lastPlaneRejected;
    RVar3 = (pFVar8->m_center).x;
    RVar4 = (pFVar8->m_center).y;
    *(undefined8 *)&(pFVar6->m_center).z = *(undefined8 *)&(pFVar8->m_center).z;
    (pFVar6->m_center).x = RVar3;
    (pFVar6->m_center).y = RVar4;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)fxSysBPPtr->m_numFxPrimBPs;
  uVar9 = (long)fxSysBPPtr->m_numFxPrimBPs << 3;
  if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
    uVar9 = 0xffffffffffffffff;
  }
  ppFVar7 = operator_new__(uVar9);
  this->m_fxPrimPtrs = ppFVar7;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  if ('\0' < fxSysBPPtr->m_numFxPrimBPs) {
    lVar10 = 0;
    do {
      uVar5 = (*fxSysBPPtr->m_fxPrimBPPtrs[lVar10]->_vptr_FxPrimBP_c[4])();
      this->m_fxPrimPtrs[lVar10] = (FxPrim_c *)(ulong)uVar5;
      (*this->m_fxPrimPtrs[lVar10]->_vptr_FxPrim_c[2])
                (this->m_fxPrimPtrs[lVar10],fxSysBPPtr->m_fxPrimBPPtrs[lVar10],this);
      lVar10 = lVar10 + 1;
    } while (lVar10 < fxSysBPPtr->m_numFxPrimBPs);
  }
  CAEFireAudioEntity::Initialise(&this->m_FireAudioEntity,this);
  TestMatrix(&this->m_offsetMat);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x53f748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f74c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 3 | `0x53f74c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53f74c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53f74c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f74c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53f74c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53f74c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53f74c` | **LOAD** | `(unique, 0x100003c6, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 10 | `0x53f74c` | **LOAD** | `(unique, 0x100003ca, 4)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 11 | `0x53f74c` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 12 | `0x53f754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53f758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000586, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14 | `0x53f758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x100003c6, 4)` | Store value to memory address |
| 15 | `0x53f758` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53f758` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100000de, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f758` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x100002f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f758` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53f758` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53f758` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53f758` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53f758` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f758` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53f758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x100003ca, 4)` | Store value to memory address |
| 25 | `0x53f758` | **CAST** | `(unique, 0x10000586, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 26 | `0x53f75c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8)` | Load value from memory address |
| 27 | `0x53f75c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53f75c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53f75c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53f75c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53f75c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53f75c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53f75c` | **LOAD** | `(unique, 0x1000041e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 34 | `0x53f75c` | **LOAD** | `(unique, 0x10000422, 4)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 35 | `0x53f75c` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 36 | `0x53f760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000596, 8), (register, 0x5008, 8)` | Store value to memory address |
| 37 | `0x53f760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000436, 8), (unique, 0x1000041e, 4)` | Store value to memory address |
| 38 | `0x53f760` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53f760` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000116, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53f760` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53f760` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53f760` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53f760` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53f760` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53f760` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53f760` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53f760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x10000422, 4)` | Store value to memory address |
| 48 | `0x53f760` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 49 | `0x53f764` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8)` | Load value from memory address |
| 50 | `0x53f764` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53f764` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53f764` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53f764` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53f764` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53f764` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x53f764` | **LOAD** | `(unique, 0x10000476, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 57 | `0x53f764` | **LOAD** | `(unique, 0x1000047a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 58 | `0x53f764` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 59 | `0x53f768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 60 | `0x53f768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x10000476, 4)` | Store value to memory address |
| 61 | `0x53f768` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53f768` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000014e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53f768` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53f768` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53f768` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53f768` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53f768` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53f768` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53f768` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53f768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a6, 8), (unique, 0x1000047a, 4)` | Store value to memory address |
| 71 | `0x53f768` | **CAST** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 72 | `0x53f76c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 73 | `0x53f76c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53f76c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53f76c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53f76c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53f76c` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53f76c` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x53f76c` | **LOAD** | `(unique, 0x100004ce, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 80 | `0x53f76c` | **LOAD** | `(unique, 0x100004d2, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 81 | `0x53f76c` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 82 | `0x53f770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 83 | `0x53f770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53f774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 85 | `0x53f774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8), (unique, 0x100004ce, 4)` | Store value to memory address |
| 86 | `0x53f774` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x53f774` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53f774` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53f774` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53f774` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53f774` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53f774` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53f774` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53f774` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53f774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x100004d2, 4)` | Store value to memory address |
| 96 | `0x53f774` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 97 | `0x53f778` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4018, 8)` | Direct function call |
| 98 | `0x53f780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x53f780` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53f780` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x53f780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x53f788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2)` | Store value to memory address |
| 103 | `0x53f788` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x76, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x53f78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2)` | Store value to memory address |
| 105 | `0x53f78c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x53f790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x53f790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x53f794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x53f794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53f798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x53f798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53f79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x53f79c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x53f7a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 115 | `0x53f7a4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 116 | `0x53f7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 117 | `0x53f7a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x53f7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x53f7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53f7ac` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x53f7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x53f7b0` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x53f7b0` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x53f7b0` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x53f7b0` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x53f7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x53f7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 128 | `0x53f7b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x53f7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x53f7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53f7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x53f7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53f7c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x53f7c0` | **CBRANCH** | `` | `(ram, 0x53f7e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x53f7c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x14, 8)` | Direct function call |
| 136 | `0x53f7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x53f7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x53f7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x53f7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x53f7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x53f7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53f7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x53f7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x53f7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x53f7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x53f7e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005be, 8)` | Load value from memory address |
| 147 | `0x53f7e0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53f7e0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x53f7e0` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x53f7e0` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x53f7e0` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53f7e0` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x53f7e0` | **LOAD** | `(unique, 0x10000556, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 154 | `0x53f7e0` | **LOAD** | `(unique, 0x1000055a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 155 | `0x53f7e0` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 156 | `0x53f7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 157 | `0x53f7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4)` | Store value to memory address |
| 158 | `0x53f7e4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53f7e4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x53f7e4` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x53f7e4` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x53f7e4` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x53f7e4` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x53f7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4)` | Store value to memory address |
| 165 | `0x53f7e4` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 166 | `0x53f7e8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x53f7e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 168 | `0x53f7e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x53f7f0` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 170 | `0x53f7f0` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 171 | `0x53f7f0` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 172 | `0x53f7f0` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x53f7f0` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 174 | `0x53f7f0` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 175 | `0x53f7f4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 176 | `0x53f7f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x53f7fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x53f7fc` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 179 | `0x53f7fc` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x53f800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 181 | `0x53f804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 182 | `0x53f804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x53f808` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x53f808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x53f810` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 186 | `0x53f810` | **CBRANCH** | `` | `(ram, 0x53f868, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x53f814` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x53f818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x53f818` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x53f818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x53f820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x53f820` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x53f824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 194 | `0x53f824` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x53f828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x53f828` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x53f82c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 198 | `0x53f82c` | **INT_ZEXT** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x53f82c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005ce, 8)` | Type cast without changing bit representation |
| 200 | `0x53f830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x53f830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x53f838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 203 | `0x53f838` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x53f83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x53f83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x53f840` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x53f840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x53f844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 209 | `0x53f844` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x53f848` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 211 | `0x53f848` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x53f84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 213 | `0x53f84c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x53f850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x53f850` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x53f854` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 217 | `0x53f858` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x53f858` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 219 | `0x53f858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x53f85c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 221 | `0x53f864` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 222 | `0x53f864` | **CBRANCH** | `` | `(ram, 0x53f818, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x53f868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x53f870` | **CALL** | `` | `(ram, 0x31f460, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x53f878` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 226 | `0x53f890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 227 | `0x53f890` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x5008, 8) | ? | — | 311 | 326 | 15 |
| pFVar8 | (register, 0x4040, 8) | ? | — | 126 | 835 | 709 |
| ppFVar7 | (register, 0x4000, 8) | ? | — | 164 | 166 | 2 |
| this | (register, 0x4000, 8) | ? | — | 227 | 830 | 603 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 234 | 534 | 300 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 234 | 745 | 511 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 182 | 534 | 352 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 164 | 356 | 192 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 161 | 356 | 195 |
| uVar9 | (register, 0x4040, 8) | ? | — | 146 | 356 | 210 |
| RVar4 | (unique, 0x100003ca, 4) | ? | — | 778 | 785 | 7 |
| RVar4 | (unique, 0x10000422, 4) | ? | — | 791 | 798 | 7 |
| RVar4 | (unique, 0x1000047a, 4) | ? | — | 804 | 811 | 7 |
| RVar4 | (unique, 0x100004d2, 4) | ? | — | 817 | 824 | 7 |
| RVar4 | (unique, 0x1000055a, 4) | ? | — | 838 | 843 | 5 |
| RVar3 | (unique, 0x100003c6, 4) | ? | — | 318 | 777 | 459 |
| RVar3 | (unique, 0x1000041e, 4) | ? | — | 321 | 790 | 469 |
| RVar3 | (unique, 0x10000476, 4) | ? | — | 324 | 803 | 479 |
| RVar3 | (unique, 0x100004ce, 4) | ? | — | 327 | 816 | 489 |
| RVar3 | (unique, 0x10000556, 4) | ? | — | 330 | 837 | 507 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 119 | 841 | 722 |
| uVar5 | (register, 0x4000, 4) | ? | — | 197 | 462 | 265 |
| offsetMat | (register, 0x4010, 8) | ? | — | 679 | 814 | 135 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 31 | 747 | 716 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 142 | 144 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 80 | 590 | 510 |
| parentMat | (register, 0x4018, 8) | ? | — | 63 | 67 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| offsetMat | RwMatrix * | 1 |
| fxSysBPPtr | FxSystemBP_c * | 1 |
| parentMat | RwMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar10 | (register, 0x40b0, 8) | 0x53f818 | PTRADD@0x53f820, PTRADD@0x53f838, PTRADD@0x53f844, PTRADD@0x53f848, INT_ADD@0x53f85c |
| uVar9 | (unique, 0x3d000, 8) | 0x53f7fc | CALL@0x53f800 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 117

## Decompiler AST

Nodes: 465 | Edges: 464

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f72c | — |
| block_1 | BlockNode | B1 | 0x53f7c4 | — |
| block_2 | BlockNode | B2 | 0x53f7e8 | — |
| block_3 | BlockNode | B3 | 0x53f7fc | — |
| block_4 | BlockNode | B4 | 0x53f7fc | — |
| block_5 | BlockNode | B5 | 0x53f814 | — |
| block_6 | BlockNode | B6 | 0x53f818 | — |
| block_7 | BlockNode | B7 | 0x53f868 | — |
| stmt_0 | StmtNode | store | 0x53f748 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f748 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53f74c | 2 |
| expr_5 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000057e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f74c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f74c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f74c | 5 |
| expr_11 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f74c | 6 |
| expr_13 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f74c | 7 |
| expr_15 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f74c | 8 |
| expr_17 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x53f74c | 9 |
| expr_19 | ExprNode | (unique, 0x100003c6, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_20 | StmtNode | load | 0x53f74c | 10 |
| expr_21 | ExprNode | (unique, 0x100003ca, 4) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f74c | 11 |
| expr_23 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f754 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | store | 0x53f758 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000586, 8), (register, 0x5008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53f758 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x100003c6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f758 | 15 |
| expr_31 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f758 | 16 |
| expr_33 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100000de, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f758 | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100002f6, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53f758 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f758 | 19 |
| expr_39 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f758 | 20 |
| expr_41 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53f758 | 21 |
| expr_43 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f758 | 22 |
| expr_45 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53f758 | 23 |
| expr_47 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x53f758 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x100003ca, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53f758 | 25 |
| expr_51 | ExprNode | (unique, 0x10000586, 8) (unique, 0x10000067, 8) | — | — |
| stmt_52 | StmtNode | load | 0x53f75c | 26 |
| expr_53 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000058e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f75c | 27 |
| expr_55 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f75c | 28 |
| expr_57 | ExprNode | (unique, 0x10000047, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53f75c | 29 |
| expr_59 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53f75c | 30 |
| expr_61 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f75c | 31 |
| expr_63 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53f75c | 32 |
| expr_65 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x53f75c | 33 |
| expr_67 | ExprNode | (unique, 0x1000041e, 4) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_68 | StmtNode | load | 0x53f75c | 34 |
| expr_69 | ExprNode | (unique, 0x10000422, 4) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f75c | 35 |
| expr_71 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000047, 8) | — | — |
| stmt_72 | StmtNode | store | 0x53f760 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000596, 8), (register, 0x5008, 8) | — | — |
| stmt_74 | StmtNode | store | 0x53f760 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000436, 8), (unique, 0x1000041e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53f760 | 38 |
| expr_77 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53f760 | 39 |
| expr_79 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000116, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53f760 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53f760 | 41 |
| expr_83 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53f760 | 42 |
| expr_85 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53f760 | 43 |
| expr_87 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53f760 | 44 |
| expr_89 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53f760 | 45 |
| expr_91 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53f760 | 46 |
| expr_93 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x53f760 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x10000422, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53f760 | 48 |
| expr_97 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_98 | StmtNode | load | 0x53f764 | 49 |
| expr_99 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000059e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53f764 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53f764 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53f764 | 52 |
| expr_105 | ExprNode | (unique, 0x10000456, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53f764 | 53 |
| expr_107 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53f764 | 54 |
| expr_109 | ExprNode | (unique, 0x10000466, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53f764 | 55 |
| expr_111 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x53f764 | 56 |
| expr_113 | ExprNode | (unique, 0x10000476, 4) (const, 0x1b1, 4), (unique, 0x1000045e, 8) | — | — |
| stmt_114 | StmtNode | load | 0x53f764 | 57 |
| expr_115 | ExprNode | (unique, 0x1000047a, 4) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53f764 | 58 |
| expr_117 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_118 | StmtNode | store | 0x53f768 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x5008, 8) | — | — |
| stmt_120 | StmtNode | store | 0x53f768 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x10000476, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53f768 | 61 |
| expr_123 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53f768 | 62 |
| expr_125 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000014e, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53f768 | 63 |
| expr_127 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53f768 | 64 |
| expr_129 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53f768 | 65 |
| expr_131 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53f768 | 66 |
| expr_133 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53f768 | 67 |
| expr_135 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53f768 | 68 |
| expr_137 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53f768 | 69 |
| expr_139 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000049e, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x53f768 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a6, 8), (unique, 0x1000047a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x53f768 | 71 |
| expr_143 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000077, 8) | — | — |
| stmt_144 | StmtNode | load | 0x53f76c | 72 |
| expr_145 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53f76c | 73 |
| expr_147 | ExprNode | (unique, 0x10000166, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53f76c | 74 |
| expr_149 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53f76c | 75 |
| expr_151 | ExprNode | (unique, 0x100004ae, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53f76c | 76 |
| expr_153 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004ae, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53f76c | 77 |
| expr_155 | ExprNode | (unique, 0x100004be, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53f76c | 78 |
| expr_157 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100004be, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53f76c | 79 |
| expr_159 | ExprNode | (unique, 0x100004ce, 4) (const, 0x1b1, 4), (unique, 0x100004b6, 8) | — | — |
| stmt_160 | StmtNode | load | 0x53f76c | 80 |
| expr_161 | ExprNode | (unique, 0x100004d2, 4) (const, 0x1b1, 4), (unique, 0x100004c6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53f76c | 81 |
| expr_163 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x10000057, 8) | — | — |
| stmt_164 | StmtNode | store | 0x53f770 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53f770 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | store | 0x53f774 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x5008, 8) | — | — |
| stmt_170 | StmtNode | store | 0x53f774 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e6, 8), (unique, 0x100004ce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53f774 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53f774 | 87 |
| expr_175 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53f774 | 88 |
| expr_177 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000034e, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53f774 | 89 |
| expr_179 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53f774 | 90 |
| expr_181 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53f774 | 91 |
| expr_183 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100004de, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53f774 | 92 |
| expr_185 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53f774 | 93 |
| expr_187 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100004ee, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53f774 | 94 |
| expr_189 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x53f774 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x100004d2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x53f774 | 96 |
| expr_193 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_194 | StmtNode | call | 0x53f778 | 97 |
| expr_195 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4018, 8) | — | — |
| stmt_196 | StmtNode | store | 0x53f780 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x53f780 | 99 |
| expr_199 | ExprNode | (unique, 0x10000506, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53f780 | 100 |
| expr_201 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_202 | StmtNode | store | 0x53f780 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x53f788 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x53f788 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x76, 8) | — | — |
| stmt_208 | StmtNode | store | 0x53f78c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x53f78c | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_212 | StmtNode | load | 0x53f790 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x53f790 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_216 | StmtNode | store | 0x53f794 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53f794 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | store | 0x53f798 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x53f798 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_224 | StmtNode | store | 0x53f79c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x53f79c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53f7a0 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x53f7a4 | 115 |
| expr_231 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_232 | StmtNode | store | 0x53f7a8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x53f7a8 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_236 | StmtNode | store | 0x53f7ac | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x53f7ac | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x53f7ac | 120 |
| expr_241 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x53f7b0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x53f7b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x53f7b0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000516, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x53f7b0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000526, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53f7b0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000526, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x53f7b0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x53f7b4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x53f7b4 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_258 | StmtNode | store | 0x53f7b8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53f7b8 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_262 | StmtNode | load | 0x53f7bc | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53f7bc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53f7c0 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x53f7c0 | 134 |
| expr_269 | ExprNode | None (ram, 0x53f7e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | call | 0x53f7c8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | store | 0x53f7cc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x53f7cc | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | store | 0x53f7d0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x53f7d0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_280 | StmtNode | load | 0x53f7d4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x53f7d4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | load | 0x53f7d8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x53f7d8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | store | 0x53f7dc | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x53f7dc | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | load | 0x53f7e0 | 146 |
| expr_293 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005be, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53f7e0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x53f7e0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x53f7e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000536, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x53f7e0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x53f7e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000546, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53f7e0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x10000546, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x53f7e0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000556, 4) (const, 0x1b1, 4), (unique, 0x1000053e, 8) | — | — |
| stmt_308 | StmtNode | load | 0x53f7e0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000055a, 4) (const, 0x1b1, 4), (unique, 0x1000054e, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x53f7e0 | 155 |
| expr_311 | ExprNode | (unique, 0x100005be, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_312 | StmtNode | store | 0x53f7e4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c6, 8), (register, 0x5008, 8) | — | — |
| stmt_314 | StmtNode | store | 0x53f7e4 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x53f7e4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x53f7e4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x53f7e4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53f7e4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x53f7e4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x53f7e4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000056e, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | store | 0x53f7e4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x53f7e4 | 165 |
| expr_331 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000087, 8) | — | — |
| stmt_332 | StmtNode | load | 0x53f7e8 | 166 |
| expr_333 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x53f7e8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x53f7e8 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x53f7f0 | 169 |
| expr_339 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x53f7f0 | 170 |
| expr_341 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x53f7f0 | 171 |
| expr_343 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_344 | StmtNode | assignment | 0x53f7f0 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x53f7f0 | 173 |
| expr_347 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x53f7f0 | 174 |
| expr_349 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x53f7f4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x53f7f8 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x53f7fc | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x53f7fc | 178 |
| expr_357 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x53f7fc | 179 |
| expr_359 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_360 | StmtNode | call | 0x53f800 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_362 | StmtNode | store | 0x53f804 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x53f804 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_366 | StmtNode | load | 0x53f808 | 183 |
| expr_367 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x53f808 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x53f810 | 185 |
| expr_371 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x53f810 | 186 |
| expr_373 | ExprNode | None (ram, 0x53f868, 1), (unique, 0x2400, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x53f814 | 187 |
| expr_375 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x53f818 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x53f818 | 189 |
| expr_379 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x53f818 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_382 | StmtNode | load | 0x53f820 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x53f820 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | load | 0x53f824 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x53f824 | 194 |
| expr_389 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x53f828 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x53f828 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | call | 0x53f82c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x53f82c | 198 |
| expr_397 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x53f82c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x100005ce, 8) | — | — |
| stmt_400 | StmtNode | load | 0x53f830 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x53f830 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_404 | StmtNode | store | 0x53f838 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x53f838 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_408 | StmtNode | load | 0x53f83c | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x53f83c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_412 | StmtNode | load | 0x53f840 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x53f840 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_416 | StmtNode | load | 0x53f844 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x53f844 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_420 | StmtNode | load | 0x53f848 | 210 |
| expr_421 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x53f848 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_424 | StmtNode | load | 0x53f84c | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x53f84c | 213 |
| expr_427 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x53f850 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x53f850 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x53f854 | 216 |
| expr_433 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_434 | StmtNode | load | 0x53f858 | 217 |
| expr_435 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x53f858 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x53f858 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x53f85c | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x53f864 | 221 |
| expr_443 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x53f864 | 222 |
| expr_445 | ExprNode | None (ram, 0x53f818, 1), (unique, 0x2400, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x53f868 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_448 | StmtNode | call | 0x53f870 | 224 |
| expr_449 | ExprNode | None (ram, 0x31f460, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | call | 0x53f878 | 225 |
| expr_451 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | return | 0x53f890 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x53f890 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f748 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x53f748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53f74c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000057e, 8) | exact |
| 3 | 0x53f74c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100000b6, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 4 | 0x53f74c | (unique, 0x1000003f, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x1000003f, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 5 | 0x53f74c | (unique, 0x100003a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100003a6, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 6 | 0x53f74c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53f74c | (unique, 0x100003b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100003b6, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 8 | 0x53f74c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x4, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x4, 8) | inferred |
| 9 | 0x53f74c | (unique, 0x100003c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003c6, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 10 | 0x53f74c | (unique, 0x100003ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ca, 4) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 11 | 0x53f74c | (unique, 0x1000057e, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000003f, 8) | inferred |
| 12 | 0x53f754 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x53f758 | *((unique, 0x10000586, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000586, 8), (register, 0x5008, 8) | exact |
| 14 | 0x53f758 | *((unique, 0x100003de, 8)) = (unique, 0x100003c6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x100003c6, 4) | exact |
| 15 | 0x53f758 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x53f758 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x30, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100000de, 8), (const, 0x30, 8) | inferred |
| 17 | 0x53f758 | (unique, 0x10000067, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (unique, 0x100002f6, 8), (const, 0x8, 8) | inferred |
| 18 | 0x53f758 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x53f758 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x30, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x30, 8) | inferred |
| 20 | 0x53f758 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53f758 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x53f758 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x30, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x30, 8) | inferred |
| 23 | 0x53f758 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x4, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x4, 8) | inferred |
| 24 | 0x53f758 | *((unique, 0x100003f6, 8)) = (unique, 0x100003ca, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x100003ca, 4) | exact |
| 25 | 0x53f758 | (unique, 0x10000586, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000067, 8) | inferred |
| 26 | 0x53f75c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000058e, 8) | exact |
| 27 | 0x53f75c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100000f6, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 28 | 0x53f75c | (unique, 0x10000047, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 29 | 0x53f75c | (unique, 0x100003fe, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100003fe, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 30 | 0x53f75c | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 31 | 0x53f75c | (unique, 0x1000040e, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000040e, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 32 | 0x53f75c | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x4, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x4, 8) | inferred |
| 33 | 0x53f75c | (unique, 0x1000041e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041e, 4) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 34 | 0x53f75c | (unique, 0x10000422, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000422, 4) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 35 | 0x53f75c | (unique, 0x1000058e, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000047, 8) | inferred |
| 36 | 0x53f760 | *((unique, 0x10000596, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000596, 8), (register, 0x5008, 8) | exact |
| 37 | 0x53f760 | *((unique, 0x10000436, 8)) = (unique, 0x1000041e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000436, 8), (unique, 0x1000041e, 4) | exact |
| 38 | 0x53f760 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x53f760 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x20, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000116, 8), (const, 0x20, 8) | inferred |
| 40 | 0x53f760 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 41 | 0x53f760 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x53f760 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x20, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x20, 8) | inferred |
| 43 | 0x53f760 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 44 | 0x53f760 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x53f760 | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x20, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x20, 8) | inferred |
| 46 | 0x53f760 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x4, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x4, 8) | inferred |
| 47 | 0x53f760 | *((unique, 0x1000044e, 8)) = (unique, 0x10000422, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x10000422, 4) | exact |
| 48 | 0x53f760 | (unique, 0x10000596, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000006f, 8) | inferred |
| 49 | 0x53f764 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000059e, 8) | exact |
| 50 | 0x53f764 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 51 | 0x53f764 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 52 | 0x53f764 | (unique, 0x10000456, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000456, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 53 | 0x53f764 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 54 | 0x53f764 | (unique, 0x10000466, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000466, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 55 | 0x53f764 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 56 | 0x53f764 | (unique, 0x10000476, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000476, 4) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 57 | 0x53f764 | (unique, 0x1000047a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000047a, 4) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 58 | 0x53f764 | (unique, 0x1000059e, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x1000059e, 8) | (unique, 0x1000004f, 8) | inferred |
| 59 | 0x53f768 | *((unique, 0x100005a6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x5008, 8) | exact |
| 60 | 0x53f768 | *((unique, 0x1000048e, 8)) = (unique, 0x10000476, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x10000476, 4) | exact |
| 61 | 0x53f768 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x53f768 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x10, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000014e, 8), (const, 0x10, 8) | inferred |
| 63 | 0x53f768 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 64 | 0x53f768 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x53f768 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x10, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0x10, 8) | inferred |
| 66 | 0x53f768 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 67 | 0x53f768 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x53f768 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x10, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0x10, 8) | inferred |
| 69 | 0x53f768 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x4, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (const, 0x4, 8) | inferred |
| 70 | 0x53f768 | *((unique, 0x100004a6, 8)) = (unique, 0x1000047a, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a6, 8), (unique, 0x1000047a, 4) | exact |
| 71 | 0x53f768 | (unique, 0x100005a6, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000077, 8) | inferred |
| 72 | 0x53f76c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 73 | 0x53f76c | (unique, 0x10000166, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x53f76c | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 75 | 0x53f76c | (unique, 0x100004ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53f76c | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53f76c | (unique, 0x100004be, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x53f76c | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x4, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004be, 8), (const, 0x4, 8) | inferred |
| 79 | 0x53f76c | (unique, 0x100004ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ce, 4) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 80 | 0x53f76c | (unique, 0x100004d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d2, 4) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 81 | 0x53f76c | (unique, 0x100005ae, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000057, 8) | inferred |
| 82 | 0x53f770 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 83 | 0x53f770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x53f774 | *((unique, 0x100005b6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x5008, 8) | exact |
| 85 | 0x53f774 | *((unique, 0x100004e6, 8)) = (unique, 0x100004ce, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e6, 8), (unique, 0x100004ce, 4) | exact |
| 86 | 0x53f774 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x53f774 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x53f774 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 89 | 0x53f774 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x53f774 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x53f774 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 92 | 0x53f774 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x53f774 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 94 | 0x53f774 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x4, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x4, 8) | inferred |
| 95 | 0x53f774 | *((unique, 0x100004fe, 8)) = (unique, 0x100004d2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x100004d2, 4) | exact |
| 96 | 0x53f774 | (unique, 0x100005b6, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000007f, 8) | inferred |
| 97 | 0x53f778 | (ram, 0x3205f0, 8)((register, 0x4018, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4018, 8) | inferred |
| 98 | 0x53f780 | *((unique, 0x10000506, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x1, 1) | exact |
| 99 | 0x53f780 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 100 | 0x53f780 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 101 | 0x53f780 | *((unique, 0x1000050e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 1) | exact |
| 102 | 0x53f788 | *((unique, 0xbe00, 8)) = (const, 0x3e8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2) | exact |
| 103 | 0x53f788 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x76, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x76, 8) | inferred |
| 104 | 0x53f78c | *((unique, 0xbe00, 8)) = (const, 0x3e8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2) | exact |
| 105 | 0x53f78c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 106 | 0x53f790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x53f790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 108 | 0x53f794 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 109 | 0x53f794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x53f798 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 111 | 0x53f798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 112 | 0x53f79c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x53f79c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 114 | 0x53f7a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 115 | 0x53f7a4 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 116 | 0x53f7a8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 117 | 0x53f7a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 118 | 0x53f7ac | *((unique, 0x100001e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4) | exact |
| 119 | 0x53f7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 120 | 0x53f7ac | (unique, 0x100001e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x53f7b0 | *((unique, 0x1000051e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4) | exact |
| 122 | 0x53f7b0 | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 123 | 0x53f7b0 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x4, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x4, 8) | inferred |
| 124 | 0x53f7b0 | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 125 | 0x53f7b0 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x8, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0x8, 8) | inferred |
| 126 | 0x53f7b0 | *((unique, 0x1000052e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4) | exact |
| 127 | 0x53f7b4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 128 | 0x53f7b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 129 | 0x53f7b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 130 | 0x53f7b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 131 | 0x53f7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x53f7bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 133 | 0x53f7c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x53f7c0 | if ((unique, 0x31600, 1)) goto (ram, 0x53f7e8, 1) |  | (ram, 0x53f7e8, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x53f7c8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x14, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x14, 8) | inferred |
| 136 | 0x53f7cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 137 | 0x53f7cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 138 | 0x53f7d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x53f7d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 140 | 0x53f7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x53f7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 142 | 0x53f7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x53f7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 144 | 0x53f7dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x53f7dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x53f7e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005be, 8) | exact |
| 147 | 0x53f7e0 | (unique, 0x10000246, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x53f7e0 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 149 | 0x53f7e0 | (unique, 0x10000536, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x53f7e0 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 151 | 0x53f7e0 | (unique, 0x10000546, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 152 | 0x53f7e0 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x4, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x4, 8) | inferred |
| 153 | 0x53f7e0 | (unique, 0x10000556, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000556, 4) | (const, 0x1b1, 4), (unique, 0x1000053e, 8) | exact |
| 154 | 0x53f7e0 | (unique, 0x1000055a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055a, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 155 | 0x53f7e0 | (unique, 0x100005be, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100005be, 8) | (unique, 0x1000005f, 8) | inferred |
| 156 | 0x53f7e4 | *((unique, 0x100005c6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c6, 8), (register, 0x5008, 8) | exact |
| 157 | 0x53f7e4 | *((unique, 0x10000566, 8)) = (unique, 0x10000556, 4) |  | (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4) | exact |
| 158 | 0x53f7e4 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x53f7e4 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 160 | 0x53f7e4 | (unique, 0x1000055e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x53f7e4 | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 162 | 0x53f7e4 | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x53f7e4 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 164 | 0x53f7e4 | *((unique, 0x10000576, 8)) = (unique, 0x1000055a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4) | exact |
| 165 | 0x53f7e4 | (unique, 0x100005c6, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000087, 8) | inferred |
| 166 | 0x53f7e8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x53f7e8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 168 | 0x53f7e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 169 | 0x53f7f0 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 170 | 0x53f7f0 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 171 | 0x53f7f0 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 172 | 0x53f7f0 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 173 | 0x53f7f0 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 174 | 0x53f7f0 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 175 | 0x53f7f4 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 176 | 0x53f7f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 177 | 0x53f7fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x53f7fc | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 179 | 0x53f7fc | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 180 | 0x53f800 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 181 | 0x53f804 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 182 | 0x53f804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 183 | 0x53f808 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x53f808 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 185 | 0x53f810 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 186 | 0x53f810 | if ((unique, 0x2400, 1)) goto (ram, 0x53f868, 1) |  | (ram, 0x53f868, 1), (unique, 0x2400, 1) | inferred |
| 187 | 0x53f814 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x53f818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x53f818 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 190 | 0x53f818 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 191 | 0x53f820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x53f820 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 193 | 0x53f824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 194 | 0x53f824 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x53f828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x53f828 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 197 | 0x53f82c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 198 | 0x53f82c | (unique, 0x100005ce, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100005ce, 8) | (register, 0x4000, 4) | inferred |
| 199 | 0x53f82c | (register, 0x4000, 8) = cast((unique, 0x100005ce, 8)) | (register, 0x4000, 8) | (unique, 0x100005ce, 8) | inferred |
| 200 | 0x53f830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x53f830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 202 | 0x53f838 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 203 | 0x53f838 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 204 | 0x53f83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x53f83c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 206 | 0x53f840 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x53f840 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 208 | 0x53f844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 209 | 0x53f844 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 210 | 0x53f848 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 211 | 0x53f848 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 212 | 0x53f84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 213 | 0x53f84c | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x53f850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x53f850 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 216 | 0x53f854 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 217 | 0x53f858 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x53f858 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 219 | 0x53f858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 220 | 0x53f85c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 221 | 0x53f864 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 222 | 0x53f864 | if ((unique, 0x2400, 1)) goto (ram, 0x53f818, 1) |  | (ram, 0x53f818, 1), (unique, 0x2400, 1) | inferred |
| 223 | 0x53f868 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 224 | 0x53f870 | (ram, 0x31f460, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31f460, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x53f878 | (ram, 0x3205f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x53f890 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 227 | 0x53f890 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53f72c\n0x53f7c0"]
    BB1["Block 1\n0x53f7c4\n0x53f7e4"]
    BB2["Block 2\n0x53f7e8\n0x53f7fc"]
    BB3["Block 3\n0x53f7fc\n0x53f7fc"]
    BB4["Block 4\n0x53f7fc\n0x53f810"]
    BB5["Block 5\n0x53f814\n0x53f814"]
    BB6["Block 6\n0x53f818\n0x53f864"]
    BB7["Block 7\n0x53f868\n0x53f890"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f72c | 0x53f7c0 | 0 | 2 |
| 1 | 0x53f7c4 | 0x53f7e4 | 1 | 1 |
| 2 | 0x53f7e8 | 0x53f7fc | 2 | 2 |
| 3 | 0x53f7fc | 0x53f7fc | 1 | 1 |
| 4 | 0x53f7fc | 0x53f810 | 2 | 2 |
| 5 | 0x53f814 | 0x53f814 | 1 | 1 |
| 6 | 0x53f818 | 0x53f864 | 2 | 2 |
| 7 | 0x53f868 | 0x53f890 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53f72c\n0x53f7c3"]
    BB1["Block 1\n0x53f7c4\n0x53f7e7"]
    BB2["Block 2\n0x53f7e8\n0x53f813"]
    BB3["Block 3\n0x53f814\n0x53f817"]
    BB4["Block 4\n0x53f818\n0x53f867"]
    BB5["Block 5\n0x53f868\n0x53f893"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f72c | 0x53f7c3 | 38 |
| 1 | 0x53f7c4 | 0x53f7e7 | 9 |
| 2 | 0x53f7e8 | 0x53f813 | 11 |
| 3 | 0x53f814 | 0x53f817 | 1 |
| 4 | 0x53f818 | 0x53f867 | 20 |
| 5 | 0x53f868 | 0x53f893 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | offsetMat | RwMatrix * |
| parameter | fxSysBPPtr | FxSystemBP_c * |
| parameter | parentMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000586, 8) |
| global_write | addr: (unique, 0x100003de, 8) |
| global_write | addr: (unique, 0x100003f6, 8) |
| global_write | addr: (unique, 0x10000596, 8) |
| global_write | addr: (unique, 0x10000436, 8) |
| global_write | addr: (unique, 0x1000044e, 8) |
| global_write | addr: (unique, 0x100005a6, 8) |
| global_write | addr: (unique, 0x1000048e, 8) |
| global_write | addr: (unique, 0x100004a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005b6, 8) |
| global_write | addr: (unique, 0x100004e6, 8) |
| global_write | addr: (unique, 0x100004fe, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| global_write | addr: (unique, 0x10000506, 8) |
| global_write | addr: (unique, 0x1000050e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x1000051e, 8) |
| global_write | addr: (unique, 0x1000052e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    TestMatrix_callee["TestMatrix"]
    Init -->|"call"| TestMatrix_callee
    Malloc_callee["Malloc"]
    Init -->|"call"| Malloc_callee
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    Initialise_callee["Initialise"]
    Init -->|"call"| Initialise_callee
    TestMatrix_callee["TestMatrix"]
    Init -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FxSystem_c` | `0x32f850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f778` | No | Yes | TestMatrix |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x53f7c8` | No | Yes | Malloc |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x53f800` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53f82c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53f854` | Yes | No |  |
| `Initialise` | `CAEFireAudioEntity` | `0x31f460` | `0x53f870` | No | Yes | Initialise |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f878` | No | Yes | TestMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948cd8` | — | — | DATA | No | Yes |
| `0x32f85c` | FxSystem_c::Init | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873ea0` | — | — | INDIRECTION | No | Yes |
| `0x8be090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxSystem_c::Init | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

