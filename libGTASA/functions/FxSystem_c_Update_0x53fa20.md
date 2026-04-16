# Function: `Update`

> **Qualified Name:** `FxSystem_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fa20` |
| **Signature** | `bool8 Update(FxSystem_c * this, RwCamera * camPtr, float deltaTime)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 305 |
| **Body Range** | `0x53fa20` .. `0x53fee3` |

## Function Metadata

**Comment:**

fxSystem.cpp:835
DWARF DIE: 78d86d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Update(FxSystem_c * this, RwCamera * camPtr, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53fa20
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: bool8 Update(FxSystem_c * this, RwCamera * camPtr, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetBoundingSphereWld @ 0x53f94c | FxSystem_c
 * CALLEE: GetFrustumInfo @ 0x329fa0 | FxManager_c
 * CALLEE: IsCollision @ 0x53ecbc | FxFrustumInfo_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DoFxAudio @ 0x53ff5c | FxSystem_c
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: RwCamera * | RwCamera
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: FxFrustumInfo_c * | FxFrustumInfo_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/fxSystem.h/FxSphere_c
pack()
Structure FxSphere_c {
   0   RwV3d   12   m_center   ""
   12   | /DWARF/fxSystem.h/FxSphere_c
pack()
Structure FxSphere_c {
   0   RwV3d   12   m_center   ""
   12   float   4   m_radius   ""
   16   int32   4   m_lastPlaneRejected   ""
}
Length: 20 Alignment: 4
 */

/* fxSystem.cpp:835
   DWARF DIE: 78d86d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Update(FxSystem_c * this, RwCamera * camPtr, float deltaTime) */

bool8 __thiscall FxSystem_c::Update(FxSystem_c *this,RwCamera *camPtr,float deltaTime)

{
  RwMatrix *pTempMatrix;
  RwReal RVar1;
  bool8 bVar2;
  int32 iVar3;
  int iVar4;
  RwMatrix *dst;
  FxFrustumInfo_c *this_00;
  FxSystemBP_c *pFVar5;
  void *pvVar6;
  char cVar7;
  long lVar8;
  RwReal RVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  RwV3d local_88;
  FxSphere_c FStack_78;
  
  if (this->m_killStatus == '\x03') {
    return '\x01';
  }
  if (this->m_killStatus == '\x02') {
    this->m_killStatus = '\x03';
    return '\0';
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pCompositeMat@[???]
                       Unresolved local var: RwV3d * fxPos@[???]
                       Unresolved local var: float prevDistToCam@[???]
                       Unresolved local var: RwV3d * camPos@[???]
                       Unresolved local var: RwV3d fx2Cam@[???]
                       Unresolved local var: bool8 culled@[???]
                       Unresolved local var: float cullDist@[???] */
  dst = FxManager_c::FxRwMatrixCreate(&g_fxMan);
                    /* Begin: inline void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)
                        */
  pTempMatrix = &this->m_offsetMat;
  TestMatrix(pTempMatrix);
  if (this->m_parentMat == (RwMatrix *)0x0) {
    RVar9 = (this->m_offsetMat).pos.x;
    RVar1 = (this->m_offsetMat).pos.y;
    *(undefined8 *)&(dst->pos).z = *(undefined8 *)&(this->m_offsetMat).pos.z;
    (dst->pos).x = RVar9;
    (dst->pos).y = RVar1;
    RVar9 = (this->m_offsetMat).at.x;
    RVar1 = (this->m_offsetMat).at.y;
    *(undefined8 *)&(dst->at).z = *(undefined8 *)&(this->m_offsetMat).at.z;
    (dst->at).x = RVar9;
    (dst->at).y = RVar1;
    RVar9 = (this->m_offsetMat).up.x;
    RVar1 = (this->m_offsetMat).up.y;
    *(undefined8 *)&(dst->up).z = *(undefined8 *)&(this->m_offsetMat).up.z;
    (dst->up).x = RVar9;
    (dst->up).y = RVar1;
    RVar9 = (pTempMatrix->right).x;
    RVar1 = (pTempMatrix->right).y;
    *(undefined8 *)&(dst->right).z = *(undefined8 *)&(this->m_offsetMat).right.z;
    (dst->right).x = RVar9;
    (dst->right).y = RVar1;
  }
  else {
    TestMatrix(this->m_parentMat);
    RwMatrixMultiply(dst,pTempMatrix,this->m_parentMat);
  }
  TestMatrix(dst);
  fVar12 = this->m_distToCam;
  pvVar6 = (camPtr->object).object.parent;
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst);
  local_88.x = *(float *)((long)pvVar6 + 0x50) - (dst->pos).x;
  local_88.y = *(float *)((long)pvVar6 + 0x54) - (dst->pos).y;
  local_88.z = *(float *)((long)pvVar6 + 0x58) - (dst->pos).z;
  RVar9 = RwV3dLength(&local_88);
  this->m_distToCam = RVar9;
  fVar10 = (float)NEON_ucvtf((uint)this->m_bpPtr->m_cullDist_ui16);
  fVar10 = fVar10 * 0.00390625;
  if (this->m_bpPtr->m_playMode == '\0') {
LAB_0053fb88:
    if (this->m_playStatus == '\0') {
      fVar10 = (float)NEON_ucvtf((uint)this->m_timeMult_ui16);
      fVar10 = (fVar10 / 1000.0) * deltaTime;
      if (this->m_useConstTime == '\0') {
        fVar12 = fVar10 + this->m_currTime;
      }
      else {
        fVar12 = (float)NEON_ucvtf((uint)this->m_constTime_ui16);
        fVar12 = fVar12 * 0.00390625;
      }
      pFVar5 = this->m_bpPtr;
      this->m_currTime = fVar12;
      if ((pFVar5->m_playMode != '\x02') || (pFVar5->m_loopIntervalMin <= 0.0)) {
        fVar11 = pFVar5->m_length;
        if (fVar11 < fVar12) {
          switch(pFVar5->m_playMode) {
          case '\0':
                    /* Begin: inline void Stop(FxSystem_c * this) */
            this->m_playStatus = '\x01';
            this->m_currTime = 0.0;
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
            cVar7 = this->m_killStatus;
            if ('\0' < pFVar5->m_numFxPrimBPs) {
              lVar8 = 0;
              do {
                (*this->m_fxPrimPtrs[lVar8]->_vptr_FxPrim_c[4])();
                pFVar5 = this->m_bpPtr;
                lVar8 = lVar8 + 1;
              } while (lVar8 < pFVar5->m_numFxPrimBPs);
            }
            if (cVar7 == '\x01') {
              this->m_killStatus = '\x02';
            }
            break;
          case '\x01':
            this->m_currTime = fVar11;
            break;
          case '\x02':
            this->m_currTime = fVar12 - fVar11;
            break;
          case '\x03':
                    /* Begin: inline void Stop(FxSystem_c * this) */
            this->m_playStatus = '\x01';
            this->m_currTime = 0.0;
                    /* Begin: lexical_block_0_4_0
                       Unresolved local var: int32 i@[???] */
            if ('\0' < pFVar5->m_numFxPrimBPs) {
              lVar8 = 0;
              do {
                (*this->m_fxPrimPtrs[lVar8]->_vptr_FxPrim_c[4])();
                pFVar5 = this->m_bpPtr;
                lVar8 = lVar8 + 1;
              } while (lVar8 < pFVar5->m_numFxPrimBPs);
            }
          }
        }
      }
      else {
        fVar11 = pFVar5->m_length;
        if (fVar11 < fVar12) {
          this->field_0x7a = this->field_0x7a | 8;
          fVar11 = pFVar5->m_length;
        }
        fVar11 = fVar11 + this->m_loopInterval;
        if (fVar11 < fVar12) {
          this->m_currTime = fVar12 - fVar11;
          fVar12 = pFVar5->m_loopIntervalMin;
          iVar4 = rand();
          pFVar5 = this->m_bpPtr;
          this->m_loopInterval =
               fVar12 + (pFVar5->m_loopIntervalMax - pFVar5->m_loopIntervalMin) *
                        ((float)(iVar4 % 10000) * 0.0001 + 0.0);
          this->field_0x7a = this->field_0x7a & 0xf7;
        }
      }
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: int32 i@[???] */
      if ((this->field_0x7a & 0x10) != 0) {
        fVar10 = fVar10 + 0.25;
      }
      if ('\0' < pFVar5->m_numFxPrimBPs) {
        lVar8 = 0;
        do {
          (*this->m_fxPrimPtrs[lVar8]->_vptr_FxPrim_c[3])
                    ((ulong)(uint)this->m_currTime,(ulong)(uint)fVar10);
          lVar8 = lVar8 + 1;
        } while (lVar8 < this->m_bpPtr->m_numFxPrimBPs);
      }
      cVar7 = '\0';
      goto LAB_0053fe9c;
    }
    cVar7 = '\0';
  }
  else {
    if (RVar9 < fVar10) {
                    /* Begin: inline bool8 IsVisible(FxSystem_c * this)
                       Unresolved local var: FxSphere_c sphere@[???] */
      FStack_78.m_lastPlaneRejected = 0;
      bVar2 = GetBoundingSphereWld(this,&FStack_78);
      if (bVar2 != '\0') {
        this_00 = FxManager_c::GetFrustumInfo(&g_fxMan);
        iVar3 = FxFrustumInfo_c::IsCollision(this_00,&FStack_78);
        if (iVar3 == 0) goto LAB_0053fb9c;
      }
      goto LAB_0053fb88;
    }
LAB_0053fb9c:
    cVar7 = '\x01';
  }
  if ((((this->m_playStatus == '\x01') && (fVar10 <= fVar12)) && (this->m_distToCam < fVar10)) &&
     (pFVar5 = this->m_bpPtr, pFVar5->m_playMode == '\x03')) {
                    /* Begin: inline void Play(FxSystem_c * this) */
    this->m_currTime = 0.0;
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: int32 i@[???] */
    if ('\0' < pFVar5->m_numFxPrimBPs) {
      lVar8 = 0;
      do {
        (*this->m_fxPrimPtrs[lVar8]->_vptr_FxPrim_c[4])();
        pFVar5 = this->m_bpPtr;
        lVar8 = lVar8 + 1;
      } while (lVar8 < pFVar5->m_numFxPrimBPs);
    }
    this->m_playStatus = '\0';
    this->m_killStatus = '\0';
    fVar10 = pFVar5->m_loopIntervalMin;
    iVar4 = rand();
    this->m_loopInterval =
         fVar10 + (this->m_bpPtr->m_loopIntervalMax - this->m_bpPtr->m_loopIntervalMin) *
                  ((float)(iVar4 % 10000) * 0.0001 + 0.0);
    this->field_0x7a = this->field_0x7a & 0xe7;
  }
LAB_0053fe9c:
  this->field_0x7a = this->field_0x7a & 0xe0 | this->field_0x7a & 0xf | cVar7 << 4;
  if (this->m_playStatus == '\0') {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    DoFxAudio(this,(CVector)dst->pos);
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53fa44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53fa44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53fa50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 3 | `0x53fa54` | **CBRANCH** | `` | `(ram, 0x53fa70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53fa58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x53fa5c` | **CBRANCH** | `` | `(ram, 0x53fa78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 7 | `0x53fa68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53fa80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000229, 8)` | Direct function call |
| 9 | `0x53fa80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x53fa80` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53fa84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53fa90` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x53fa90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53fa94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x53fa94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53fa98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x53fa98` | **CBRANCH** | `` | `(ram, 0x53fab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x53fa9c` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x53fa9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x53faa0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x53faa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53faac` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 23 | `0x53faac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53fab0` | **BRANCH** | `` | `(ram, 0x53fad4, 1)` | Unconditional jump to target address |
| 25 | `0x53fab4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 26 | `0x53fab4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53fab4` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000279, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53fab4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000619, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53fab4` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53fab4` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53fab4` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53fab4` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53fab4` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53fab4` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53fab4` | **LOAD** | `(unique, 0x10000722, 4)` | `(const, 0x1b1, 4), (unique, 0x10000702, 8)` | Load value from memory address |
| 36 | `0x53fab4` | **LOAD** | `(unique, 0x10000726, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8)` | Load value from memory address |
| 37 | `0x53fab4` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 38 | `0x53fab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000862, 8), (register, 0x5008, 8)` | Store value to memory address |
| 39 | `0x53fab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000732, 8), (unique, 0x10000722, 4)` | Store value to memory address |
| 40 | `0x53fab8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53fab8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53fab8` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53fab8` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53fab8` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53fab8` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x1000073a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53fab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000742, 8), (unique, 0x10000726, 4)` | Store value to memory address |
| 47 | `0x53fab8` | **CAST** | `(unique, 0x10000862, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 48 | `0x53fabc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 49 | `0x53fabc` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53fabc` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x100002b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53fabc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000639, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53fabc` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53fabc` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x1000074a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53fabc` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53fabc` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x53fabc` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x53fabc` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x53fabc` | **LOAD** | `(unique, 0x1000077a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 59 | `0x53fabc` | **LOAD** | `(unique, 0x1000077e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000772, 8)` | Load value from memory address |
| 60 | `0x53fabc` | **CAST** | `(unique, 0x1000086a, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 61 | `0x53fac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000872, 8), (register, 0x5008, 8)` | Store value to memory address |
| 62 | `0x53fac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8), (unique, 0x1000077a, 4)` | Store value to memory address |
| 63 | `0x53fac0` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53fac0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53fac0` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53fac0` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53fac0` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53fac0` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53fac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x1000077e, 4)` | Store value to memory address |
| 70 | `0x53fac0` | **CAST** | `(unique, 0x10000872, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 71 | `0x53fac4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8)` | Load value from memory address |
| 72 | `0x53fac4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53fac4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100002e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53fac4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000659, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53fac4` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53fac4` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53fac4` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53fac4` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x53fac4` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x53fac4` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53fac4` | **LOAD** | `(unique, 0x100007d2, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8)` | Load value from memory address |
| 82 | `0x53fac4` | **LOAD** | `(unique, 0x100007d6, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8)` | Load value from memory address |
| 83 | `0x53fac4` | **CAST** | `(unique, 0x1000087a, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 84 | `0x53fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000882, 8), (register, 0x5008, 8)` | Store value to memory address |
| 85 | `0x53fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x100007d2, 4)` | Store value to memory address |
| 86 | `0x53fac8` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x53fac8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53fac8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53fac8` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53fac8` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53fac8` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f2, 8), (unique, 0x100007d6, 4)` | Store value to memory address |
| 93 | `0x53fac8` | **CAST** | `(unique, 0x10000882, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 94 | `0x53facc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000088a, 8)` | Load value from memory address |
| 95 | `0x53facc` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53facc` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x53facc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000671, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53facc` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x53facc` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53facc` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x53facc` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x1000080a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x53facc` | **LOAD** | `(unique, 0x1000081a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000802, 8)` | Load value from memory address |
| 103 | `0x53facc` | **LOAD** | `(unique, 0x1000081e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000812, 8)` | Load value from memory address |
| 104 | `0x53facc` | **CAST** | `(unique, 0x1000088a, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 105 | `0x53fad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5008, 8)` | Store value to memory address |
| 106 | `0x53fad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8), (unique, 0x1000081a, 4)` | Store value to memory address |
| 107 | `0x53fad0` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x53fad0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000331, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x53fad0` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53fad0` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x53fad0` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53fad0` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53fad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x1000081e, 4)` | Store value to memory address |
| 114 | `0x53fad0` | **CAST** | `(unique, 0x10000892, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 115 | `0x53fad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x53fad8` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x53fad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x53fae0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x53fae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53fae4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x53fae4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53fae4` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x53fae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000689, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x53faf0` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000231, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x53faf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x53faf0` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x53faf4` | **INT_ADD** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (const, 0x50, 8)` | Integer addition |
| 128 | `0x53faf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x53faf4` | **CAST** | `(unique, 0x1000089a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 130 | `0x53faf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008a2, 8)` | Type cast without changing bit representation |
| 131 | `0x53faf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 132 | `0x53faf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53faf8` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53fafc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53fb00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 136 | `0x53fb08` | **INT_ADD** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x54, 8)` | Integer addition |
| 137 | `0x53fb08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x53fb08` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 139 | `0x53fb08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 140 | `0x53fb0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x53fb0c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53fb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x53fb10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 144 | `0x53fb18` | **INT_ADD** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008ba, 8), (const, 0x58, 8)` | Integer addition |
| 145 | `0x53fb18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x53fb18` | **CAST** | `(unique, 0x100008ba, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 147 | `0x53fb18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 148 | `0x53fb1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x53fb1c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x53fb1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x53fb20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 152 | `0x53fb28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x53fb28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x53fb28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x53fb28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x53fb28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x53fb2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x53fb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53fb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x53fb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x53fb3c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x53fb3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x53fb40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x53fb40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x53fb44` | **CALLOTHER** | `(unique, 0x100008ca, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x53fb44` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 167 | `0x53fb44` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100008ca, 4)` | Type cast without changing bit representation |
| 168 | `0x53fb48` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 169 | `0x53fb4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 170 | `0x53fb4c` | **CBRANCH** | `` | `(ram, 0x53fb88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x53fb50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 172 | `0x53fb54` | **CBRANCH** | `` | `(ram, 0x53fb9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x53fb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x53fb60` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x53fb64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x53f94c, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 176 | `0x53fb64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x53fb64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x53fb64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x53fb64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x53fb6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x53fb6c` | **CBRANCH** | `` | `(ram, 0x53fb88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x53fb78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329fa0, 8), (unique, 0x10000239, 8)` | Direct function call |
| 183 | `0x53fb78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x53fb78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x53fb78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x53fb78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x53fb78` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x53fb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x53fb80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53ecbc, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 190 | `0x53fb80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x53fb80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x53fb80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x53fb80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x53fb84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x53fb84` | **CBRANCH** | `` | `(ram, 0x53fb9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x53fb88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x53fb88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x53fb88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x53fb88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x53fb8c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 201 | `0x53fb8c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x53fb90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 203 | `0x53fb90` | **CBRANCH** | `` | `(ram, 0x53fc78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x53fb94` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x53fb98` | **BRANCH** | `` | `(ram, 0x53fba0, 1)` | Unconditional jump to target address |
| 206 | `0x53fb9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x53fb9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x53fb9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x53fb9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x53fb9c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x53fba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x53fba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x53fba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x53fba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x53fba0` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x53fba4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 217 | `0x53fba4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x53fba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 219 | `0x53fbac` | **CBRANCH** | `` | `(ram, 0x53fe9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x53fbb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 221 | `0x53fbb4` | **CBRANCH** | `` | `(ram, 0x53fe9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 222 | `0x53fbb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x53fbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x53fbbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 225 | `0x53fbc0` | **CBRANCH** | `` | `(ram, 0x53fe9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x53fbc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x53fbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x53fbc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x53fbc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x53fbcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 231 | `0x53fbd0` | **CBRANCH** | `` | `(ram, 0x53fe9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x53fbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x53fbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x53fbd8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x53fbd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x53fbe0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 237 | `0x53fbe0` | **CBRANCH** | `` | `(ram, 0x53fc10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x53fbe4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 239 | `0x53fbe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x53fbe8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x53fbe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x53fbe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x53fbe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x53fbe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x53fbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x53fbec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x53fbec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x53fbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 249 | `0x53fbf0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x53fbf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x53fbf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x53fbf8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 253 | `0x53fbf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x53fbf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x53fbf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x53fbf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x53fbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x53fbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x53fc00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 260 | `0x53fc04` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x53fc04` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 262 | `0x53fc04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x53fc0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 264 | `0x53fc0c` | **CBRANCH** | `` | `(ram, 0x53fbe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x53fc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000842, 8), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x53fc10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x53fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x53fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x53fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x53fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x53fc10` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x53fc10` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x53fc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8), (const, 0x0, 1)` | Store value to memory address |
| 274 | `0x53fc14` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x53fc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x53fc18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 277 | `0x53fc18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x53fc18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x53fc18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x53fc18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x53fc28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x53fc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x53fc3c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 284 | `0x53fc48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 285 | `0x53fc48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 286 | `0x53fc48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x53fc48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x53fc4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x53fc4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x53fc54` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 291 | `0x53fc58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 292 | `0x53fc58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 293 | `0x53fc60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 294 | `0x53fc64` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 295 | `0x53fc68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 296 | `0x53fc68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x53fc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 298 | `0x53fc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x53fc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 300 | `0x53fc70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x53fc74` | **BRANCH** | `` | `(ram, 0x53fe9c, 1)` | Unconditional jump to target address |
| 302 | `0x53fc78` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x53fc78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x53fc84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x53fc84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x53fc88` | **CALLOTHER** | `(unique, 0x100008ce, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 307 | `0x53fc88` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 308 | `0x53fc88` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| 309 | `0x53fc8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 310 | `0x53fc90` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 311 | `0x53fc94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 312 | `0x53fc94` | **CBRANCH** | `` | `(ram, 0x53fca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 313 | `0x53fc98` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 314 | `0x53fc98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x53fc9c` | **CALLOTHER** | `(unique, 0x100008d2, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 316 | `0x53fc9c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 317 | `0x53fc9c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008d2, 4)` | Type cast without changing bit representation |
| 318 | `0x53fca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 319 | `0x53fca4` | **BRANCH** | `` | `(ram, 0x53fcb0, 1)` | Unconditional jump to target address |
| 320 | `0x53fca8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x53fca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x53fcac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 323 | `0x53fcb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x53fcb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x53fcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x53fcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 327 | `0x53fcb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x53fcb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x53fcb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x53fcbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 331 | `0x53fcc0` | **CBRANCH** | `` | `(ram, 0x53fd68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x53fcc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x53fcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x53fccc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 335 | `0x53fccc` | **CBRANCH** | `` | `(ram, 0x53fd68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x53fcd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x53fcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x53fcd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 339 | `0x53fcd8` | **CBRANCH** | `` | `(ram, 0x53fcec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x53fcdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x53fcdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x53fce0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 343 | `0x53fce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 344 | `0x53fce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x53fce8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x53fce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x53fcec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x53fcec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x53fcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x53fcf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 351 | `0x53fcf8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 352 | `0x53fcf8` | **CBRANCH** | `` | `(ram, 0x53fe44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x53fcfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 354 | `0x53fd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 355 | `0x53fd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x53fd04` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x53fd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x53fd08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 359 | `0x53fd08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x53fd08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x53fd08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x53fd08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x53fd28` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 364 | `0x53fd2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x53fd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x53fd38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x53fd38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x53fd3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 369 | `0x53fd3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 370 | `0x53fd3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x53fd3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x53fd44` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 373 | `0x53fd48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 374 | `0x53fd48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 375 | `0x53fd50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 376 | `0x53fd54` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 377 | `0x53fd58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 378 | `0x53fd58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 379 | `0x53fd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 380 | `0x53fd5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x53fd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 382 | `0x53fd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x53fd64` | **BRANCH** | `` | `(ram, 0x53fe44, 1)` | Unconditional jump to target address |
| 384 | `0x53fd68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x53fd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x53fd70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 387 | `0x53fd70` | **CBRANCH** | `` | `(ram, 0x53fe44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 388 | `0x53fd8c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 389 | `0x53fd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 390 | `0x53fd94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x53fd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x53fd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x53fd9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 394 | `0x53fd9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x53fda0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 396 | `0x53fda0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x53fda8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 398 | `0x53fda8` | **CBRANCH** | `` | `(ram, 0x53fdd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 399 | `0x53fdac` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 400 | `0x53fdb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x53fdb0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x53fdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x53fdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x53fdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x53fdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x53fdb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x53fdb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 408 | `0x53fdb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x53fdb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 410 | `0x53fdb8` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x53fdbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x53fdbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x53fdc0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 414 | `0x53fdc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x53fdc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x53fdc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x53fdc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x53fdc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x53fdc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x53fdc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 421 | `0x53fdcc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x53fdcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 423 | `0x53fdcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x53fdd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 425 | `0x53fdd4` | **CBRANCH** | `` | `(ram, 0x53fdb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x53fdd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 427 | `0x53fdd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x53fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x53fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x53fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x53fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x53fddc` | **CBRANCH** | `` | `(ram, 0x53fe44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x53fde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 434 | `0x53fde4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x53fde8` | **BRANCH** | `` | `(ram, 0x53fe44, 1)` | Unconditional jump to target address |
| 436 | `0x53fdec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 437 | `0x53fdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 438 | `0x53fdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x53fdf4` | **BRANCH** | `` | `(ram, 0x53fe44, 1)` | Unconditional jump to target address |
| 440 | `0x53fdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 441 | `0x53fdfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x53fe00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 443 | `0x53fe00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x53fe04` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x53fe04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x53fe0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 447 | `0x53fe0c` | **CBRANCH** | `` | `(ram, 0x53fe44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 448 | `0x53fe10` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 449 | `0x53fe14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x53fe14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x53fe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x53fe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x53fe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x53fe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x53fe14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x53fe18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 457 | `0x53fe18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x53fe1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 459 | `0x53fe1c` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x53fe20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x53fe20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x53fe24` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 463 | `0x53fe24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x53fe24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x53fe24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x53fe24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x53fe28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x53fe28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x53fe2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 470 | `0x53fe30` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 471 | `0x53fe30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 472 | `0x53fe30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x53fe38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 474 | `0x53fe38` | **CBRANCH** | `` | `(ram, 0x53fe14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x53fe40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 476 | `0x53fe40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x53fe44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x53fe44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x53fe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x53fe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x53fe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x53fe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x53fe44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x53fe48` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x53fe48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x53fe50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 487 | `0x53fe54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 488 | `0x53fe54` | **INT_AND** | `(unique, 0x100001a6, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 489 | `0x53fe58` | **CBRANCH** | `` | `(ram, 0x53fe5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x53fe58` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x100008d6, 4)` | Zero-extend integer to a larger bit-width |
| 491 | `0x53fe58` | **COPY** | `(unique, 0x10000852, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 492 | `0x53fe58` | **COPY** | `(unique, 0x10000856, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 493 | `0x53fe58` | **CAST** | `(unique, 0x100008d6, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 494 | `0x53fe5c` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x10000852, 4), (unique, 0x10000856, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x53fe60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 496 | `0x53fe60` | **CBRANCH** | `` | `(ram, 0x53fe98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 497 | `0x53fe64` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 498 | `0x53fe68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x53fe68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x53fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x53fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x53fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x53fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x53fe68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x53fe6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x53fe6c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x100008da, 4)` | Zero-extend integer to a larger bit-width |
| 507 | `0x53fe6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x53fe6c` | **CAST** | `(unique, 0x100008da, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 509 | `0x53fe74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 510 | `0x53fe74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x53fe78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8)` | Load value from memory address |
| 512 | `0x53fe78` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x53fe7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x53fe7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x53fe80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5100, 8)` | Indirect (virtual/computed) function call |
| 516 | `0x53fe80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x53fe80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x53fe80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x53fe80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x53fe84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x53fe84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x53fe88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 523 | `0x53fe8c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 524 | `0x53fe8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 525 | `0x53fe8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x53fe94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 527 | `0x53fe94` | **CBRANCH** | `` | `(ram, 0x53fe68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 528 | `0x53fe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x53fe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x53fe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x53fe98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x53fe98` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 533 | `0x53fe9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 534 | `0x53fe9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x53fe9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x53fe9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x53fe9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x53fe9c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x53fe9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x53fe9c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x53fea0` | **INT_AND** | `(unique, 0x100001b7, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 542 | `0x53fea0` | **INT_OR** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001bb, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 543 | `0x53fea0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001b7, 1), (unique, 0x100001b8, 1)` | Bitwise OR |
| 544 | `0x53fea0` | **INT_AND** | `(unique, 0x100001bb, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 545 | `0x53fea0` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x40b0, 1), (const, 0x4, 1)` | Left bit shift |
| 546 | `0x53fea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 547 | `0x53fea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x53fea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 549 | `0x53feac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 550 | `0x53feac` | **CBRANCH** | `` | `(ram, 0x53fec0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 551 | `0x53feb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x53feb4` | **LOAD** | `(unique, 0x100001c7, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 553 | `0x53febc` | **CALL** | `` | `(ram, 0x53ff5c, 8), (register, 0x4000, 8), (unique, 0x100008de, 12)` | Direct function call |
| 554 | `0x53febc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x53febc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x53febc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x53febc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x53febc` | **CAST** | `(unique, 0x100008de, 12)` | `(unique, 0x100001c7, 12)` | Type cast without changing bit representation |
| 559 | `0x53fee0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 560 | `0x53fee0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 561 | `0x53fee0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 562 | `0x53fee0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 563 | `0x53fee0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 564 | `0x53fee0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 602 | 602 | 0 |
| pvVar6 | (register, 0x40a8, 8) | ? | — | 165 | 4644 | 4479 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 1085 | 1142 | 57 |
| cVar7 | (register, 0x40b0, 1) | ? | — | 4401 | 4403 | 2 |
| cVar7 | (register, 0x40b0, 1) | ? | — | 4403 | 4405 | 2 |
| cVar7 | (register, 0x40b0, 1) | ? | — | 4403 | 4404 | 1 |
| cVar7 | (register, 0x40b0, 1) | ? | — | 4405 | 4407 | 2 |
| cVar7 | (register, 0x40b0, 1) | ? | — | 4405 | 4406 | 1 |
| camPtr | (register, 0x4008, 8) | ? | — | 4453 | 4453 | 0 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 1045 | 2154 | 1109 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 1119 | 2162 | 1043 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 888 | 2157 | 1269 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 426 | 2165 | 1739 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 1045 | 4525 | 3480 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 1025 | 2154 | 1129 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 888 | 4534 | 3646 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 859 | 2157 | 1298 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 1119 | 4515 | 3396 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 1099 | 2162 | 1063 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 426 | 4476 | 4050 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 406 | 2165 | 1759 |
| RVar9 | (unique, 0x10000722, 4) | ? | — | 1217 | 4583 | 3366 |
| RVar9 | (unique, 0x1000077a, 4) | ? | — | 1220 | 4596 | 3376 |
| RVar9 | (unique, 0x100007d2, 4) | ? | — | 1223 | 4609 | 3386 |
| RVar9 | (unique, 0x1000081a, 4) | ? | — | 1226 | 4620 | 3394 |
| RVar9 | (register, 0x5000, 4) | ? | — | 236 | 3662 | 3426 |
| iVar4 | (register, 0x4000, 4) | ? | — | 738 | 757 | 19 |
| iVar4 | (register, 0x4000, 4) | ? | — | 455 | 476 | 21 |
| dst | (register, 0x4000, 8) | ? | — | 129 | 4624 | 4495 |
| local_88 | (register, 0x5000, 4) | ? | — | 190 | 3884 | 3694 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3884 | 3905 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3885 | 3904 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3886 | 3887 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3887 | 3905 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3890 | 3906 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3905 | 3906 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3899 | 3906 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3892 | 3900 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3892 | 3900 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3893 | 3899 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3893 | 3901 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3890 | 3895 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3889 | 3897 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3889 | 3897 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3895 | 3896 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3888 | 3898 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3888 | 3898 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3895 | 3903 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3891 | 3903 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3891 | 3903 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3901 | 3902 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3894 | 3901 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3894 | 3894 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 300 | 309 | 9 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 2034 | 4531 | 2497 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 623 | 4523 | 3900 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 760 | 4506 | 3746 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 2034 | 2035 | 1 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 1041 | 4528 | 3487 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 1115 | 4518 | 3403 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 2037 | 4481 | 2444 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 372 | 4474 | 4102 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 422 | 4479 | 4057 |
| fVar10 | (unique, 0x10000196, 4) | ? | — | 3846 | 4649 | 803 |
| fVar10 | (unique, 0x10000852, 4) | ? | — | 3846 | 4630 | 784 |
| fVar10 | (unique, 0x10000856, 4) | ? | — | 3846 | 4631 | 785 |
| fVar10 | (register, 0x5000, 4) | ? | — | 597 | 4647 | 4050 |
| fVar10 | (register, 0x5020, 4) | ? | — | 258 | 4646 | 4388 |
| fVar10 | (register, 0x5100, 4) | ? | — | 602 | 4630 | 4028 |
| fVar10 | (register, 0x5100, 4) | ? | — | 449 | 522 | 73 |
| fVar10 | (register, 0x5140, 4) | ? | — | 258 | 3682 | 3424 |
| fVar11 | (register, 0x5020, 4) | ? | — | 909 | 1073 | 164 |
| fVar11 | (register, 0x5020, 4) | ? | — | 704 | 724 | 20 |
| fVar11 | (register, 0x5020, 4) | ? | — | 704 | 3747 | 3043 |
| fVar11 | (register, 0x5020, 4) | ? | — | 664 | 3747 | 3083 |
| fVar11 | (register, 0x5020, 4) | ? | — | 693 | 3747 | 3054 |
| fVar12 | (register, 0x5000, 4) | ? | — | 625 | 3729 | 3104 |
| fVar12 | (register, 0x5000, 4) | ? | — | 616 | 3729 | 3113 |
| fVar12 | (register, 0x5000, 4) | ? | — | 971 | 3729 | 2758 |
| fVar12 | (register, 0x5000, 4) | ? | — | 616 | 4648 | 4032 |
| fVar12 | (register, 0x5120, 4) | ? | — | 159 | 3675 | 3516 |
| fVar12 | (register, 0x5120, 4) | ? | — | 732 | 805 | 73 |
| this | (register, 0x4000, 8) | ? | — | 291 | 4628 | 4337 |
| pTempMatrix | (unique, 0x23700, 8) | ? | — | 140 | 4618 | 4478 |
| RVar1 | (unique, 0x10000726, 4) | ? | — | 4584 | 4589 | 5 |
| RVar1 | (unique, 0x1000077e, 4) | ? | — | 4597 | 4602 | 5 |
| RVar1 | (unique, 0x100007d6, 4) | ? | — | 4610 | 4615 | 5 |
| RVar1 | (unique, 0x1000081e, 4) | ? | — | 4621 | 4626 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 291 | 294 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 309 | 310 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3974 | 3974 | 0 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3974 | 3975 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3975 | 4005 | 30 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3976 | 3977 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3977 | 4005 | 28 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3978 | 4005 | 27 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3978 | 3979 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3979 | 3980 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3980 | 4001 | 21 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 289 | 3981 | 3692 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3981 | 4000 | 19 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3982 | 3983 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3983 | 4001 | 18 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3986 | 4002 | 16 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 4001 | 4002 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3995 | 4002 | 7 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3988 | 3996 | 8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3988 | 3996 | 8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3989 | 3995 | 6 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3989 | 3997 | 8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3986 | 3991 | 5 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3985 | 3993 | 8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3985 | 3993 | 8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3991 | 3992 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3984 | 3994 | 10 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3984 | 3994 | 10 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3991 | 3999 | 8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3987 | 3999 | 12 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3987 | 3999 | 12 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3997 | 3998 | 1 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3990 | 3997 | 7 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | ? | — | 3990 | 3990 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| camPtr | RwCamera * | 1 |
| this | FxSystem_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar7 | (register, 0x40b0, 1) | 0x53fe9c | INT_LEFT@0x53fea0 |
| cVar7 | (register, 0x40b0, 1) | 0x53fba0 | MULTIEQUAL@0x53fe9c, MULTIEQUAL@0x53fe9c, MULTIEQUAL@0x53fe9c, MULTIEQUAL@0x53fe9c, MUL... |
| lVar8 | (register, 0x40b0, 8) | 0x53fe14 | PTRADD@0x53fe18, INT_ADD@0x53fe2c |
| lVar8 | (register, 0x40b0, 8) | 0x53fe68 | PTRADD@0x53fe74, INT_ADD@0x53fe88 |
| lVar8 | (register, 0x40b8, 8) | 0x53fdb0 | PTRADD@0x53fdb4, INT_ADD@0x53fdc8 |
| lVar8 | (register, 0x40b8, 8) | 0x53fbe8 | PTRADD@0x53fbec, INT_ADD@0x53fc00 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fb88 | MULTIEQUAL@0x53fe14, MULTIEQUAL@0x53fdb0, MULTIEQUAL@0x53fdd8, INDIRECT@0x53fd08, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fb9c | MULTIEQUAL@0x53fba0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fba0 | MULTIEQUAL@0x53fbe8, MULTIEQUAL@0x53fc10, MULTIEQUAL@0x53fe9c, MULTIEQUAL@0x53fe9c, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fbe8 | INDIRECT@0x53fbf8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fc10 | INDIRECT@0x53fc18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fdb0 | INDIRECT@0x53fdc0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fdd8 | MULTIEQUAL@0x53fe44, MULTIEQUAL@0x53fe44 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fe14 | INDIRECT@0x53fe24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fe44 | MULTIEQUAL@0x53fe68, MULTIEQUAL@0x53fe98 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fe68 | INDIRECT@0x53fe80 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fe98 | MULTIEQUAL@0x53fe9c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x53fe9c | INDIRECT@0x53febc |
| pFVar5 | (register, 0x4040, 8) | 0x53fe44 | PTRSUB@0x53fe48 |
| pFVar5 | (register, 0x4040, 8) | 0x53fdd8 | MULTIEQUAL@0x53fe44, MULTIEQUAL@0x53fe44 |
| pFVar5 | (register, 0x4040, 8) | 0x53fc10 | PTRSUB@0x53fc14 |
| fVar10 | (unique, 0x10000196, 4) | 0x53fe5c | CAST@0x53fe58 |
| fVar11 | (register, 0x5020, 4) | 0x53fcec | FLOAT_ADD@0x53fcf0 |
| fVar12 | (register, 0x5000, 4) | 0x53fcb0 | STORE@0x53fcb4, FLOAT_LESS@0x53fd70, FLOAT_SUB@0x53fdec, FLOAT_LESS@0x53fcd8, FLOAT_LES... |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fad4 | INDIRECT@0x53fad8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fb88 | MULTIEQUAL@0x53fe14, MULTIEQUAL@0x53fdb0, MULTIEQUAL@0x53fdd8, INDIRECT@0x53fd08, MULTI... |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fb9c | MULTIEQUAL@0x53fba0 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fba0 | MULTIEQUAL@0x53fbe8, MULTIEQUAL@0x53fc10, MULTIEQUAL@0x53fe9c, MULTIEQUAL@0x53fe9c, MUL... |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fbe8 | INDIRECT@0x53fbf8 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fc10 | INDIRECT@0x53fc18 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fdb0 | INDIRECT@0x53fdc0 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fdd8 | MULTIEQUAL@0x53fe44, MULTIEQUAL@0x53fe44 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fe14 | INDIRECT@0x53fe24 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fe44 | MULTIEQUAL@0x53fe68, MULTIEQUAL@0x53fe98 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fe68 | INDIRECT@0x53fe80 |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fe98 | MULTIEQUAL@0x53fe9c |
| FStack_78 | (stack, 0xffffffffffffff98, 4) | 0x53fe9c | INDIRECT@0x53febc |

### SSA Def-Use Graph

Nodes: 122 | Edges: 424

## Decompiler AST

Nodes: 1183 | Edges: 1182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53fa20 | — |
| block_1 | BlockNode | B1 | 0x53fa70 | — |
| block_2 | BlockNode | B2 | 0x53fa58 | — |
| block_3 | BlockNode | B3 | 0x53fa60 | — |
| block_4 | BlockNode | B4 | 0x53fa78 | — |
| block_5 | BlockNode | B5 | 0x53fab4 | — |
| block_6 | BlockNode | B6 | 0x53fa9c | — |
| block_7 | BlockNode | B7 | 0x53fad4 | — |
| block_8 | BlockNode | B8 | 0x53fb50 | — |
| block_9 | BlockNode | B9 | 0x53fb58 | — |
| block_10 | BlockNode | B10 | 0x53fb70 | — |
| block_11 | BlockNode | B11 | 0x53fb88 | — |
| block_12 | BlockNode | B12 | 0x53fb94 | — |
| block_13 | BlockNode | B13 | 0x53fc78 | — |
| block_14 | BlockNode | B14 | 0x53fca8 | — |
| block_15 | BlockNode | B15 | 0x53fc98 | — |
| block_16 | BlockNode | B16 | 0x53fcb0 | — |
| block_17 | BlockNode | B17 | 0x53fcc4 | — |
| block_18 | BlockNode | B18 | 0x53fd68 | — |
| block_19 | BlockNode | B19 | 0x53fd74 | — |
| block_20 | BlockNode | B20 | 0x53fdf8 | — |
| block_21 | BlockNode | B21 | 0x53fe10 | — |
| block_22 | BlockNode | B22 | 0x53fe14 | — |
| block_23 | BlockNode | B23 | 0x53fdec | — |
| block_24 | BlockNode | B24 | 0x53fe40 | — |
| block_25 | BlockNode | B25 | 0x53fd90 | — |
| block_26 | BlockNode | B26 | 0x53fdac | — |
| block_27 | BlockNode | B27 | 0x53fdb0 | — |
| block_28 | BlockNode | B28 | 0x53fdd8 | — |
| block_29 | BlockNode | B29 | 0x53fde0 | — |
| block_30 | BlockNode | B30 | 0x53fcd0 | — |
| block_31 | BlockNode | B31 | 0x53fcdc | — |
| block_32 | BlockNode | B32 | 0x53fcec | — |
| block_33 | BlockNode | B33 | 0x53fcfc | — |
| block_34 | BlockNode | B34 | 0x53fe44 | — |
| block_35 | BlockNode | B35 | 0x53fe58 | — |
| block_36 | BlockNode | B36 | 0x53fe5c | — |
| block_37 | BlockNode | B37 | 0x53fe64 | — |
| block_38 | BlockNode | B38 | 0x53fe68 | — |
| block_39 | BlockNode | B39 | 0x53fe98 | — |
| block_40 | BlockNode | B40 | 0x53fb9c | — |
| block_41 | BlockNode | B41 | 0x53fba0 | — |
| block_42 | BlockNode | B42 | 0x53fbb0 | — |
| block_43 | BlockNode | B43 | 0x53fbb8 | — |
| block_44 | BlockNode | B44 | 0x53fbc4 | — |
| block_45 | BlockNode | B45 | 0x53fbd4 | — |
| block_46 | BlockNode | B46 | 0x53fbe4 | — |
| block_47 | BlockNode | B47 | 0x53fbe8 | — |
| block_48 | BlockNode | B48 | 0x53fc10 | — |
| block_49 | BlockNode | B49 | 0x53fe9c | — |
| block_50 | BlockNode | B50 | 0x53feb0 | — |
| block_51 | BlockNode | B51 | 0x53fec0 | — |
| stmt_0 | StmtNode | load | 0x53fa44 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53fa44 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53fa50 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x53fa54 | 3 |
| expr_7 | ExprNode | None (ram, 0x53fa70, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x53fa58 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x53fa5c | 5 |
| expr_11 | ExprNode | None (ram, 0x53fa78, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | store | 0x53fa68 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x53fa68 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_16 | StmtNode | call | 0x53fa80 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x10000229, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53fa80 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53fa80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000229, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53fa84 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | call | 0x53fa90 | 12 |
| expr_25 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53fa90 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | — | — |
| stmt_28 | StmtNode | load | 0x53fa94 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53fa94 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53fa98 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x53fa98 | 17 |
| expr_35 | ExprNode | None (ram, 0x53fab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x53fa9c | 18 |
| expr_37 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53fa9c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_40 | StmtNode | load | 0x53faa0 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53faa0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | call | 0x53faac | 22 |
| expr_45 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_46 | StmtNode | assignment | 0x53faac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x98, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x53fab0 | 24 |
| expr_49 | ExprNode | None (ram, 0x53fad4, 1) | — | — |
| stmt_50 | StmtNode | load | 0x53fab4 | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000085a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53fab4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53fab4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000279, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53fab4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000619, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53fab4 | 29 |
| expr_59 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53fab4 | 30 |
| expr_61 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53fab4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53fab4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000070a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53fab4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000712, 8) (unique, 0x1000070a, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53fab4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x53fab4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000722, 4) (const, 0x1b1, 4), (unique, 0x10000702, 8) | — | — |
| stmt_72 | StmtNode | load | 0x53fab4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000726, 4) (const, 0x1b1, 4), (unique, 0x1000071a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53fab4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_76 | StmtNode | store | 0x53fab8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000862, 8), (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x53fab8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000732, 8), (unique, 0x10000722, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53fab8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53fab8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53fab8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000072a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53fab8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000072a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53fab8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000073a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53fab8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000742, 8) (unique, 0x1000073a, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x53fab8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000742, 8), (unique, 0x10000726, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53fab8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000862, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_96 | StmtNode | load | 0x53fabc | 48 |
| expr_97 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000086a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53fabc | 49 |
| expr_99 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53fabc | 50 |
| expr_101 | ExprNode | (unique, 0x10000639, 8) (unique, 0x100002b1, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53fabc | 51 |
| expr_103 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000639, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53fabc | 52 |
| expr_105 | ExprNode | (unique, 0x1000074a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53fabc | 53 |
| expr_107 | ExprNode | (unique, 0x10000752, 8) (unique, 0x1000074a, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53fabc | 54 |
| expr_109 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000752, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53fabc | 55 |
| expr_111 | ExprNode | (unique, 0x10000762, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53fabc | 56 |
| expr_113 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x10000762, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53fabc | 57 |
| expr_115 | ExprNode | (unique, 0x10000772, 8) (unique, 0x1000076a, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x53fabc | 58 |
| expr_117 | ExprNode | (unique, 0x1000077a, 4) (const, 0x1b1, 4), (unique, 0x1000075a, 8) | — | — |
| stmt_118 | StmtNode | load | 0x53fabc | 59 |
| expr_119 | ExprNode | (unique, 0x1000077e, 4) (const, 0x1b1, 4), (unique, 0x10000772, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53fabc | 60 |
| expr_121 | ExprNode | (unique, 0x1000086a, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_122 | StmtNode | store | 0x53fac0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000872, 8), (register, 0x5008, 8) | — | — |
| stmt_124 | StmtNode | store | 0x53fac0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078a, 8), (unique, 0x1000077a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53fac0 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53fac0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100002c9, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53fac0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000782, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53fac0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x10000782, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53fac0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000792, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53fac0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x10000792, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x53fac0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x1000077e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53fac0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000872, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x53fac4 | 71 |
| expr_143 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000087a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53fac4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53fac4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000659, 8) (unique, 0x100002e9, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53fac4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000659, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53fac4 | 75 |
| expr_151 | ExprNode | (unique, 0x100007a2, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53fac4 | 76 |
| expr_153 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100007a2, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53fac4 | 77 |
| expr_155 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x100007aa, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53fac4 | 78 |
| expr_157 | ExprNode | (unique, 0x100007ba, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x53fac4 | 79 |
| expr_159 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100007ba, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53fac4 | 80 |
| expr_161 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100007c2, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x53fac4 | 81 |
| expr_163 | ExprNode | (unique, 0x100007d2, 4) (const, 0x1b1, 4), (unique, 0x100007b2, 8) | — | — |
| stmt_164 | StmtNode | load | 0x53fac4 | 82 |
| expr_165 | ExprNode | (unique, 0x100007d6, 4) (const, 0x1b1, 4), (unique, 0x100007ca, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53fac4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_168 | StmtNode | store | 0x53fac8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000882, 8), (register, 0x5008, 8) | — | — |
| stmt_170 | StmtNode | store | 0x53fac8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x100007d2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53fac8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53fac8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000301, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53fac8 | 88 |
| expr_177 | ExprNode | (unique, 0x100007da, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53fac8 | 89 |
| expr_179 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x100007da, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53fac8 | 90 |
| expr_181 | ExprNode | (unique, 0x100007ea, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53fac8 | 91 |
| expr_183 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x100007ea, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x53fac8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f2, 8), (unique, 0x100007d6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x53fac8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000882, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_188 | StmtNode | load | 0x53facc | 94 |
| expr_189 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000088a, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53facc | 95 |
| expr_191 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53facc | 96 |
| expr_193 | ExprNode | (unique, 0x10000671, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53facc | 97 |
| expr_195 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000671, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53facc | 98 |
| expr_197 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53facc | 99 |
| expr_199 | ExprNode | (unique, 0x10000802, 8) (unique, 0x100007fa, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53facc | 100 |
| expr_201 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53facc | 101 |
| expr_203 | ExprNode | (unique, 0x10000812, 8) (unique, 0x1000080a, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x53facc | 102 |
| expr_205 | ExprNode | (unique, 0x1000081a, 4) (const, 0x1b1, 4), (unique, 0x10000802, 8) | — | — |
| stmt_206 | StmtNode | load | 0x53facc | 103 |
| expr_207 | ExprNode | (unique, 0x1000081e, 4) (const, 0x1b1, 4), (unique, 0x10000812, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53facc | 104 |
| expr_209 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x53fad0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5008, 8) | — | — |
| stmt_212 | StmtNode | store | 0x53fad0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082a, 8), (unique, 0x1000081a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x53fad0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x53fad0 | 108 |
| expr_217 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000331, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53fad0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000822, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53fad0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000082a, 8) (unique, 0x10000822, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53fad0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000832, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53fad0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000083a, 8) (unique, 0x10000832, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x53fad0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x1000081e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x53fad0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000892, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x53fad4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | call | 0x53fad8 | 116 |
| expr_233 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x53fad8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9c, 4) | — | — |
| stmt_236 | StmtNode | load | 0x53fae0 | 118 |
| expr_237 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53fae0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_240 | StmtNode | load | 0x53fae4 | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x53fae4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000349, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x53fae4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x53fae4 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000689, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x53faf0 | 124 |
| expr_249 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x10000231, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53faf0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x53faf0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000231, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x53faf4 | 127 |
| expr_255 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x1000089a, 8), (const, 0x50, 8) | — | — |
| stmt_256 | StmtNode | load | 0x53faf4 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53faf4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000089a, 8) (register, 0x40a8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53faf4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a2, 8) | — | — |
| stmt_262 | StmtNode | load | 0x53faf8 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53faf8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53faf8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000361, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53fafc | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53fb00 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x53fb08 | 136 |
| expr_273 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x100008aa, 8), (const, 0x54, 8) | — | — |
| stmt_274 | StmtNode | load | 0x53fb08 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x53fb08 | 138 |
| expr_277 | ExprNode | (unique, 0x100008aa, 8) (register, 0x40a8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x53fb08 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b2, 8) | — | — |
| stmt_280 | StmtNode | load | 0x53fb0c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x53fb0c | 141 |
| expr_283 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53fb0c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000371, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x53fb10 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53fb18 | 144 |
| expr_289 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x100008ba, 8), (const, 0x58, 8) | — | — |
| stmt_290 | StmtNode | load | 0x53fb18 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x53fb18 | 146 |
| expr_293 | ExprNode | (unique, 0x100008ba, 8) (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53fb18 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008c2, 8) | — | — |
| stmt_296 | StmtNode | load | 0x53fb1c | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x53fb1c | 149 |
| expr_299 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x53fb1c | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000381, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x53fb20 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | call | 0x53fb28 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x53fb28 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xec, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x53fb28 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5000, 4), (const, 0xec, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x53fb28 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xec, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x53fb28 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xec, 4) | — | — |
| stmt_314 | StmtNode | load | 0x53fb2c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x53fb2c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | store | 0x53fb30 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x53fb30 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_322 | StmtNode | load | 0x53fb3c | 161 |
| expr_323 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x53fb3c | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | load | 0x53fb40 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x53fb40 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_330 | StmtNode | call | 0x53fb44 | 165 |
| expr_331 | ExprNode | (unique, 0x100008ca, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x53fb44 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x53fb44 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (unique, 0x100008ca, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x53fb48 | 168 |
| expr_337 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x53fb4c | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x53fb4c | 170 |
| expr_341 | ExprNode | None (ram, 0x53fb88, 1), (unique, 0x31500, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x53fb50 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x53fb54 | 172 |
| expr_345 | ExprNode | None (ram, 0x53fb9c, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x53fb58 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x53fb60 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | call | 0x53fb64 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (ram, 0x53f94c, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_352 | StmtNode | assignment | 0x53fb64 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x123, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x53fb64 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x123, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x53fb64 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x123, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x53fb64 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x123, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x53fb6c | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x53fb6c | 181 |
| expr_363 | ExprNode | None (ram, 0x53fb88, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | call | 0x53fb78 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x329fa0, 8), (unique, 0x10000239, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x53fb78 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x53fb78 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x53fb78 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x53fb78 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x53fb78 | 187 |
| expr_375 | ExprNode | (unique, 0x10000239, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x53fb7c | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_378 | StmtNode | call | 0x53fb80 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (ram, 0x53ecbc, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_380 | StmtNode | assignment | 0x53fb80 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x135, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x53fb80 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x135, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x53fb80 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x135, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x53fb80 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x135, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x53fb84 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x53fb84 | 195 |
| expr_391 | ExprNode | None (ram, 0x53fb9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x53fb88 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x53fb88 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x53fb88 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x53fb88 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | load | 0x53fb8c | 200 |
| expr_401 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x53fb8c | 201 |
| expr_403 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x53fb90 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x53fb90 | 203 |
| expr_407 | ExprNode | None (ram, 0x53fc78, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x53fb94 | 204 |
| expr_409 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x53fb98 | 205 |
| expr_411 | ExprNode | None (ram, 0x53fba0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x53fb9c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x53fb9c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x53fb9c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x53fb9c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x53fb9c | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x53fba0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x53fba0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x53fba0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x53fba0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x53fba0 | 215 |
| expr_431 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1) | — | — |
| stmt_432 | StmtNode | load | 0x53fba4 | 216 |
| expr_433 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x53fba4 | 217 |
| expr_435 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x53fba8 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x53fbac | 219 |
| expr_439 | ExprNode | None (ram, 0x53fe9c, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x53fbb0 | 220 |
| expr_441 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x53fbb4 | 221 |
| expr_443 | ExprNode | None (ram, 0x53fe9c, 1), (register, 0x100, 1) | — | — |
| stmt_444 | StmtNode | load | 0x53fbb8 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x53fbb8 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53fa44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53fa44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 2 | 0x53fa50 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 3 | 0x53fa54 | if ((register, 0x108, 1)) goto (ram, 0x53fa70, 1) |  | (ram, 0x53fa70, 1), (register, 0x108, 1) | inferred |
| 4 | 0x53fa58 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 5 | 0x53fa5c | if ((register, 0x108, 1)) goto (ram, 0x53fa78, 1) |  | (ram, 0x53fa78, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53fa68 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 7 | 0x53fa68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 8 | 0x53fa80 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000229, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000229, 8) | inferred |
| 9 | 0x53fa80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | inferred |
| 10 | 0x53fa80 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 11 | 0x53fa84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x53fa90 | (ram, 0x3205f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x53fa90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | inferred |
| 14 | 0x53fa94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x53fa94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x53fa98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x53fa98 | if ((unique, 0x31600, 1)) goto (ram, 0x53fab4, 1) |  | (ram, 0x53fab4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x53fa9c | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x53fa9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 20 | 0x53faa0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x53faa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x53faac | (ram, 0x330c30, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 23 | 0x53faac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x98, 4) | inferred |
| 24 | 0x53fab0 | branch((ram, 0x53fad4, 1)) |  | (ram, 0x53fad4, 1) | inferred |
| 25 | 0x53fab4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000085a, 8) | exact |
| 26 | 0x53fab4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x53fab4 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x30, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000279, 8), (const, 0x30, 8) | inferred |
| 28 | 0x53fab4 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000619, 8), (const, 0x8, 8) | inferred |
| 29 | 0x53fab4 | (unique, 0x100006f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100006f2, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x53fab4 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x30, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x30, 8) | inferred |
| 31 | 0x53fab4 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 32 | 0x53fab4 | (unique, 0x1000070a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x53fab4 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x30, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x30, 8) | inferred |
| 34 | 0x53fab4 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x4, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x4, 8) | inferred |
| 35 | 0x53fab4 | (unique, 0x10000722, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000722, 4) | (const, 0x1b1, 4), (unique, 0x10000702, 8) | exact |
| 36 | 0x53fab4 | (unique, 0x10000726, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000726, 4) | (const, 0x1b1, 4), (unique, 0x1000071a, 8) | exact |
| 37 | 0x53fab4 | (unique, 0x1000085a, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x1000085a, 8) | (unique, 0x100000a9, 8) | inferred |
| 38 | 0x53fab8 | *((unique, 0x10000862, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000862, 8), (register, 0x5008, 8) | exact |
| 39 | 0x53fab8 | *((unique, 0x10000732, 8)) = (unique, 0x10000722, 4) |  | (const, 0x1b1, 4), (unique, 0x10000732, 8), (unique, 0x10000722, 4) | exact |
| 40 | 0x53fab8 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x53fab8 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 42 | 0x53fab8 | (unique, 0x1000072a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x53fab8 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x53fab8 | (unique, 0x1000073a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000073a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x53fab8 | (unique, 0x10000742, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x4, 8)) | (unique, 0x10000742, 8) | (unique, 0x1000073a, 8), (const, 0x4, 8) | inferred |
| 46 | 0x53fab8 | *((unique, 0x10000742, 8)) = (unique, 0x10000726, 4) |  | (const, 0x1b1, 4), (unique, 0x10000742, 8), (unique, 0x10000726, 4) | exact |
| 47 | 0x53fab8 | (unique, 0x10000862, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0x10000862, 8) | (unique, 0x100000c9, 8) | inferred |
| 48 | 0x53fabc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000086a, 8) | exact |
| 49 | 0x53fabc | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x53fabc | (unique, 0x10000639, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x20, 8)) | (unique, 0x10000639, 8) | (unique, 0x100002b1, 8), (const, 0x20, 8) | inferred |
| 51 | 0x53fabc | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x8, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000639, 8), (const, 0x8, 8) | inferred |
| 52 | 0x53fabc | (unique, 0x1000074a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000074a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x53fabc | (unique, 0x10000752, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x20, 8)) | (unique, 0x10000752, 8) | (unique, 0x1000074a, 8), (const, 0x20, 8) | inferred |
| 54 | 0x53fabc | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 55 | 0x53fabc | (unique, 0x10000762, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x53fabc | (unique, 0x1000076a, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x20, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000762, 8), (const, 0x20, 8) | inferred |
| 57 | 0x53fabc | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x4, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x4, 8) | inferred |
| 58 | 0x53fabc | (unique, 0x1000077a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000077a, 4) | (const, 0x1b1, 4), (unique, 0x1000075a, 8) | exact |
| 59 | 0x53fabc | (unique, 0x1000077e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000077e, 4) | (const, 0x1b1, 4), (unique, 0x10000772, 8) | exact |
| 60 | 0x53fabc | (unique, 0x1000086a, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x1000086a, 8) | (unique, 0x100000b1, 8) | inferred |
| 61 | 0x53fac0 | *((unique, 0x10000872, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000872, 8), (register, 0x5008, 8) | exact |
| 62 | 0x53fac0 | *((unique, 0x1000078a, 8)) = (unique, 0x1000077a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078a, 8), (unique, 0x1000077a, 4) | exact |
| 63 | 0x53fac0 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x53fac0 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x8, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100002c9, 8), (const, 0x8, 8) | inferred |
| 65 | 0x53fac0 | (unique, 0x10000782, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x53fac0 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 67 | 0x53fac0 | (unique, 0x10000792, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000792, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x53fac0 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x4, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (const, 0x4, 8) | inferred |
| 69 | 0x53fac0 | *((unique, 0x1000079a, 8)) = (unique, 0x1000077e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x1000077e, 4) | exact |
| 70 | 0x53fac0 | (unique, 0x10000872, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x10000872, 8) | (unique, 0x100000d1, 8) | inferred |
| 71 | 0x53fac4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000087a, 8) | exact |
| 72 | 0x53fac4 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x53fac4 | (unique, 0x10000659, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x10, 8)) | (unique, 0x10000659, 8) | (unique, 0x100002e9, 8), (const, 0x10, 8) | inferred |
| 74 | 0x53fac4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000659, 8), (const, 0x8, 8) | inferred |
| 75 | 0x53fac4 | (unique, 0x100007a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100007a2, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 76 | 0x53fac4 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x10, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x10, 8) | inferred |
| 77 | 0x53fac4 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 78 | 0x53fac4 | (unique, 0x100007ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 79 | 0x53fac4 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x10, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x10, 8) | inferred |
| 80 | 0x53fac4 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x4, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x4, 8) | inferred |
| 81 | 0x53fac4 | (unique, 0x100007d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007d2, 4) | (const, 0x1b1, 4), (unique, 0x100007b2, 8) | exact |
| 82 | 0x53fac4 | (unique, 0x100007d6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007d6, 4) | (const, 0x1b1, 4), (unique, 0x100007ca, 8) | exact |
| 83 | 0x53fac4 | (unique, 0x1000087a, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x1000087a, 8) | (unique, 0x100000b9, 8) | inferred |
| 84 | 0x53fac8 | *((unique, 0x10000882, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000882, 8), (register, 0x5008, 8) | exact |
| 85 | 0x53fac8 | *((unique, 0x100007e2, 8)) = (unique, 0x100007d2, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x100007d2, 4) | exact |
| 86 | 0x53fac8 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 87 | 0x53fac8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 88 | 0x53fac8 | (unique, 0x100007da, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100007da, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x53fac8 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100007da, 8), (const, 0x0, 8) | inferred |
| 90 | 0x53fac8 | (unique, 0x100007ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100007ea, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 91 | 0x53fac8 | (unique, 0x100007f2, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x4, 8)) | (unique, 0x100007f2, 8) | (unique, 0x100007ea, 8), (const, 0x4, 8) | inferred |
| 92 | 0x53fac8 | *((unique, 0x100007f2, 8)) = (unique, 0x100007d6, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f2, 8), (unique, 0x100007d6, 4) | exact |
| 93 | 0x53fac8 | (unique, 0x10000882, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x10000882, 8) | (unique, 0x100000d9, 8) | inferred |
| 94 | 0x53facc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000088a, 8) | exact |
| 95 | 0x53facc | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 96 | 0x53facc | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 97 | 0x53facc | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000671, 8), (const, 0x8, 8) | inferred |
| 98 | 0x53facc | (unique, 0x100007fa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 99 | 0x53facc | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 100 | 0x53facc | (unique, 0x1000080a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 101 | 0x53facc | (unique, 0x10000812, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x4, 8)) | (unique, 0x10000812, 8) | (unique, 0x1000080a, 8), (const, 0x4, 8) | inferred |
| 102 | 0x53facc | (unique, 0x1000081a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000081a, 4) | (const, 0x1b1, 4), (unique, 0x10000802, 8) | exact |
| 103 | 0x53facc | (unique, 0x1000081e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000081e, 4) | (const, 0x1b1, 4), (unique, 0x10000812, 8) | exact |
| 104 | 0x53facc | (unique, 0x1000088a, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x1000088a, 8) | (unique, 0x100000c1, 8) | inferred |
| 105 | 0x53fad0 | *((unique, 0x10000892, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5008, 8) | exact |
| 106 | 0x53fad0 | *((unique, 0x1000082a, 8)) = (unique, 0x1000081a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082a, 8), (unique, 0x1000081a, 4) | exact |
| 107 | 0x53fad0 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x53fad0 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x8, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000331, 8), (const, 0x8, 8) | inferred |
| 109 | 0x53fad0 | (unique, 0x10000822, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x53fad0 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x10000822, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (unique, 0x10000822, 8), (const, 0x0, 8) | inferred |
| 111 | 0x53fad0 | (unique, 0x10000832, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000832, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x53fad0 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x10000832, 8), (const, 0x4, 8)) | (unique, 0x1000083a, 8) | (unique, 0x10000832, 8), (const, 0x4, 8) | inferred |
| 113 | 0x53fad0 | *((unique, 0x1000083a, 8)) = (unique, 0x1000081e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x1000081e, 4) | exact |
| 114 | 0x53fad0 | (unique, 0x10000892, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000892, 8) | (unique, 0x100000e1, 8) | inferred |
| 115 | 0x53fad4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 116 | 0x53fad8 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x53fad8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9c, 4) | inferred |
| 118 | 0x53fae0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x53fae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 120 | 0x53fae4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x53fae4 | (unique, 0x10000349, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x53fae4 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 123 | 0x53fae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000689, 8), (const, 0x8, 8) | inferred |
| 124 | 0x53faf0 | (ram, 0x31bc60, 8)((unique, 0x10000231, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000231, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x53faf0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | inferred |
| 126 | 0x53faf0 | (unique, 0x10000231, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000231, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 127 | 0x53faf4 | (unique, 0x100008a2, 8) = (unique, 0x1000089a, 8) + (const, 0x50, 8) | (unique, 0x100008a2, 8) | (unique, 0x1000089a, 8), (const, 0x50, 8) | exact |
| 128 | 0x53faf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x53faf4 | (unique, 0x1000089a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000089a, 8) | (register, 0x40a8, 8) | inferred |
| 130 | 0x53faf4 | (unique, 0xc000, 8) = cast((unique, 0x100008a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a2, 8) | inferred |
| 131 | 0x53faf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 132 | 0x53faf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 133 | 0x53faf8 | (unique, 0x10000361, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x53fafc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 135 | 0x53fb00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x53fb08 | (unique, 0x100008b2, 8) = (unique, 0x100008aa, 8) + (const, 0x54, 8) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8), (const, 0x54, 8) | exact |
| 137 | 0x53fb08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x53fb08 | (unique, 0x100008aa, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008aa, 8) | (register, 0x40a8, 8) | inferred |
| 139 | 0x53fb08 | (unique, 0xc000, 8) = cast((unique, 0x100008b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b2, 8) | inferred |
| 140 | 0x53fb0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x53fb0c | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 142 | 0x53fb0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x4, 8) | inferred |
| 143 | 0x53fb10 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x53fb18 | (unique, 0x100008c2, 8) = (unique, 0x100008ba, 8) + (const, 0x58, 8) | (unique, 0x100008c2, 8) | (unique, 0x100008ba, 8), (const, 0x58, 8) | exact |
| 145 | 0x53fb18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x53fb18 | (unique, 0x100008ba, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008ba, 8) | (register, 0x40a8, 8) | inferred |
| 147 | 0x53fb18 | (unique, 0xc000, 8) = cast((unique, 0x100008c2, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c2, 8) | inferred |
| 148 | 0x53fb1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x53fb1c | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x53fb1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x8, 8) | inferred |
| 151 | 0x53fb20 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x53fb28 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x53fb28 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xec, 4) | inferred |
| 154 | 0x53fb28 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0xec, 4) | inferred |
| 155 | 0x53fb28 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xec, 4) | inferred |
| 156 | 0x53fb28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xec, 4) | inferred |
| 157 | 0x53fb2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x53fb2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 159 | 0x53fb30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 160 | 0x53fb30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 161 | 0x53fb3c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x53fb3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 163 | 0x53fb40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x53fb40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 165 | 0x53fb44 | (unique, 0x100008ca, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100008ca, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x53fb44 | (register, 0x5020, 4) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 167 | 0x53fb44 | (register, 0x5020, 4) = cast((unique, 0x100008ca, 4)) | (register, 0x5020, 4) | (unique, 0x100008ca, 4) | inferred |
| 168 | 0x53fb48 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 169 | 0x53fb4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 170 | 0x53fb4c | if ((unique, 0x31500, 1)) goto (ram, 0x53fb88, 1) |  | (ram, 0x53fb88, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x53fb50 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 172 | 0x53fb54 | if ((register, 0x100, 1)) goto (ram, 0x53fb9c, 1) |  | (ram, 0x53fb9c, 1), (register, 0x100, 1) | inferred |
| 173 | 0x53fb58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 174 | 0x53fb60 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x53fb64 | (register, 0x4000, 1) = (ram, 0x53f94c, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x53f94c, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x53fb64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x123, 4) | inferred |
| 177 | 0x53fb64 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x123, 4) | inferred |
| 178 | 0x53fb64 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x123, 4) | inferred |
| 179 | 0x53fb64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x123, 4) | inferred |
| 180 | 0x53fb6c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 181 | 0x53fb6c | if ((unique, 0x31500, 1)) goto (ram, 0x53fb88, 1) |  | (ram, 0x53fb88, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x53fb78 | (register, 0x4000, 8) = (ram, 0x329fa0, 8)((unique, 0x10000239, 8)) | (register, 0x4000, 8) | (ram, 0x329fa0, 8), (unique, 0x10000239, 8) | inferred |
| 183 | 0x53fb78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12c, 4) | inferred |
| 184 | 0x53fb78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4) | inferred |
| 185 | 0x53fb78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | inferred |
| 186 | 0x53fb78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12c, 4) | inferred |
| 187 | 0x53fb78 | (unique, 0x10000239, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000239, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 188 | 0x53fb7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 189 | 0x53fb80 | (register, 0x4000, 4) = (ram, 0x53ecbc, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x53ecbc, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 190 | 0x53fb80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x135, 4) | inferred |
| 191 | 0x53fb80 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x135, 4) | inferred |
| 192 | 0x53fb80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x135, 4) | inferred |
| 193 | 0x53fb80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x135, 4) | inferred |
| 194 | 0x53fb84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x53fb84 | if ((unique, 0x31500, 1)) goto (ram, 0x53fb9c, 1) |  | (ram, 0x53fb9c, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x53fb88 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 197 | 0x53fb88 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 198 | 0x53fb88 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 199 | 0x53fb88 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 200 | 0x53fb8c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 201 | 0x53fb8c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 202 | 0x53fb90 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 203 | 0x53fb90 | if ((unique, 0x31500, 1)) goto (ram, 0x53fc78, 1) |  | (ram, 0x53fc78, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x53fb94 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x53fb98 | branch((ram, 0x53fba0, 1)) |  | (ram, 0x53fba0, 1) | inferred |
| 206 | 0x53fb9c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 207 | 0x53fb9c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 208 | 0x53fb9c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 209 | 0x53fb9c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 210 | 0x53fb9c | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 211 | 0x53fba0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 212 | 0x53fba0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 213 | 0x53fba0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 214 | 0x53fba0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 215 | 0x53fba0 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 216 | 0x53fba4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 217 | 0x53fba4 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 218 | 0x53fba8 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 219 | 0x53fbac | if ((register, 0x108, 1)) goto (ram, 0x53fe9c, 1) |  | (ram, 0x53fe9c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x53fbb0 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 221 | 0x53fbb4 | if ((register, 0x100, 1)) goto (ram, 0x53fe9c, 1) |  | (ram, 0x53fe9c, 1), (register, 0x100, 1) | inferred |
| 222 | 0x53fbb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x53fbb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 224 | 0x53fbbc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 225 | 0x53fbc0 | if ((register, 0x100, 1)) goto (ram, 0x53fe9c, 1) |  | (ram, 0x53fe9c, 1), (register, 0x100, 1) | inferred |
| 226 | 0x53fbc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x53fbc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 228 | 0x53fbc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x53fbc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 230 | 0x53fbcc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 231 | 0x53fbd0 | if ((register, 0x108, 1)) goto (ram, 0x53fe9c, 1) |  | (ram, 0x53fe9c, 1), (register, 0x108, 1) | inferred |
| 232 | 0x53fbd4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 233 | 0x53fbd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 234 | 0x53fbd8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x53fbd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 236 | 0x53fbe0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 237 | 0x53fbe0 | if ((unique, 0x2400, 1)) goto (ram, 0x53fc10, 1) |  | (ram, 0x53fc10, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x53fbe4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 239 | 0x53fbe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x53fbe8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 241 | 0x53fbe8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 242 | 0x53fbe8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 243 | 0x53fbe8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 244 | 0x53fbe8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 245 | 0x53fbe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 246 | 0x53fbec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x53fbec | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 248 | 0x53fbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 249 | 0x53fbf0 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x53fbf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x53fbf4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 252 | 0x53fbf8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 253 | 0x53fbf8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a4, 4) | inferred |
| 254 | 0x53fbf8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4) | inferred |
| 255 | 0x53fbf8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a4, 4) | inferred |
| 256 | 0x53fbf8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a4, 4) | inferred |
| 257 | 0x53fbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x53fbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 259 | 0x53fc00 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 260 | 0x53fc04 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x53fc04 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 262 | 0x53fc04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 263 | 0x53fc0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 264 | 0x53fc0c | if ((unique, 0x2400, 1)) goto (ram, 0x53fbe8, 1) |  | (ram, 0x53fbe8, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x53fc10 | *((unique, 0x10000842, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000842, 8), (const, 0x0, 1) | exact |
| 266 | 0x53fc10 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 267 | 0x53fc10 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 268 | 0x53fc10 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 269 | 0x53fc10 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 270 | 0x53fc10 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 271 | 0x53fc10 | (unique, 0x10000842, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000842, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 272 | 0x53fc10 | (unique, 0x1000084a, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0x1000084a, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 273 | 0x53fc10 | *((unique, 0x1000084a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000084a, 8), (const, 0x0, 1) | exact |
| 274 | 0x53fc14 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x53fc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 276 | 0x53fc18 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 277 | 0x53fc18 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4) | inferred |
| 278 | 0x53fc18 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4) | inferred |
| 279 | 0x53fc18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4) | inferred |
| 280 | 0x53fc18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c7, 4) | inferred |
| 281 | 0x53fc28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x53fc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 283 | 0x53fc3c | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 284 | 0x53fc48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 285 | 0x53fc48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 286 | 0x53fc48 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 287 | 0x53fc48 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 288 | 0x53fc4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x53fc4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 290 | 0x53fc54 | (register, 0x5080, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5080, 4) | (unique, 0x55700, 4) | inferred |
| 291 | 0x53fc58 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x38d1b717, 4) | inferred |
| 292 | 0x53fc58 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 293 | 0x53fc60 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 294 | 0x53fc64 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 295 | 0x53fc68 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x53fc68 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x53fc6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 298 | 0x53fc6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 299 | 0x53fc70 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 300 | 0x53fc70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 301 | 0x53fc74 | branch((ram, 0x53fe9c, 1)) |  | (ram, 0x53fe9c, 1) | inferred |
| 302 | 0x53fc78 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x53fc78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 304 | 0x53fc84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x53fc84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 306 | 0x53fc88 | (unique, 0x100008ce, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100008ce, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x53fc88 | (register, 0x5000, 4) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 308 | 0x53fc88 | (register, 0x5000, 4) = cast((unique, 0x100008ce, 4)) | (register, 0x5000, 4) | (unique, 0x100008ce, 4) | inferred |
| 309 | 0x53fc8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 310 | 0x53fc90 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x53fc94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 312 | 0x53fc94 | if ((unique, 0x31500, 1)) goto (ram, 0x53fca8, 1) |  | (ram, 0x53fca8, 1), (unique, 0x31500, 1) | inferred |
| 313 | 0x53fc98 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 314 | 0x53fc98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 315 | 0x53fc9c | (unique, 0x100008d2, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100008d2, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x53fc9c | (register, 0x5000, 4) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 317 | 0x53fc9c | (register, 0x5000, 4) = cast((unique, 0x100008d2, 4)) | (register, 0x5000, 4) | (unique, 0x100008d2, 4) | inferred |
| 318 | 0x53fca0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b800000, 4) | inferred |
| 319 | 0x53fca4 | branch((ram, 0x53fcb0, 1)) |  | (ram, 0x53fcb0, 1) | inferred |
| 320 | 0x53fca8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x53fca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 322 | 0x53fcac | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x53fcb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x53fcb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x53fcb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 326 | 0x53fcb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 327 | 0x53fcb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 328 | 0x53fcb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x53fcb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 330 | 0x53fcbc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 331 | 0x53fcc0 | if ((register, 0x108, 1)) goto (ram, 0x53fd68, 1) |  | (ram, 0x53fd68, 1), (register, 0x108, 1) | inferred |
| 332 | 0x53fcc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x53fcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 334 | 0x53fccc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 335 | 0x53fccc | if ((unique, 0x2b00, 1)) goto (ram, 0x53fd68, 1) |  | (ram, 0x53fd68, 1), (unique, 0x2b00, 1) | inferred |
| 336 | 0x53fcd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x53fcd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 338 | 0x53fcd8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x53fcd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x53fcec, 1) |  | (ram, 0x53fcec, 1), (unique, 0x2b00, 1) | inferred |
| 340 | 0x53fcdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x53fcdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 342 | 0x53fce0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 343 | 0x53fce4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 344 | 0x53fce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 345 | 0x53fce8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x53fce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 347 | 0x53fcec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x53fcec | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x53fcec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 350 | 0x53fcf0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x53fcf8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x53fcf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x53fe44, 1) |  | (ram, 0x53fe44, 1), (unique, 0x2b00, 1) | inferred |
| 353 | 0x53fcfc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 354 | 0x53fd00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 355 | 0x53fd00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 356 | 0x53fd04 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x53fd04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 358 | 0x53fd08 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 359 | 0x53fd08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e2, 4) | inferred |
| 360 | 0x53fd08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2e2, 4) | inferred |
| 361 | 0x53fd08 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e2, 4) | inferred |
| 362 | 0x53fd08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4) | inferred |
| 363 | 0x53fd28 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 364 | 0x53fd2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x53fd2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 366 | 0x53fd38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x53fd38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 368 | 0x53fd3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 369 | 0x53fd3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 370 | 0x53fd3c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 371 | 0x53fd3c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 372 | 0x53fd44 | (register, 0x5080, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5080, 4) | (unique, 0x55700, 4) | inferred |
| 373 | 0x53fd48 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x38d1b717, 4) | inferred |
| 374 | 0x53fd48 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 375 | 0x53fd50 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 376 | 0x53fd54 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 377 | 0x53fd58 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x53fd58 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 379 | 0x53fd5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 380 | 0x53fd5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 381 | 0x53fd60 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 382 | 0x53fd60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 383 | 0x53fd64 | branch((ram, 0x53fe44, 1)) |  | (ram, 0x53fe44, 1) | inferred |
| 384 | 0x53fd68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x53fd68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 386 | 0x53fd70 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x53fd70 | if ((unique, 0x2b00, 1)) goto (ram, 0x53fe44, 1) |  | (ram, 0x53fe44, 1), (unique, 0x2b00, 1) | inferred |
| 388 | 0x53fd8c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 389 | 0x53fd94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 390 | 0x53fd94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 391 | 0x53fd98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 392 | 0x53fd98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 393 | 0x53fd9c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 394 | 0x53fd9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 395 | 0x53fda0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 396 | 0x53fda0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 397 | 0x53fda8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 398 | 0x53fda8 | if ((unique, 0x2400, 1)) goto (ram, 0x53fdd8, 1) |  | (ram, 0x53fdd8, 1), (unique, 0x2400, 1) | inferred |
| 399 | 0x53fdac | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 400 | 0x53fdb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x53fdb0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 402 | 0x53fdb0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 403 | 0x53fdb0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 404 | 0x53fdb0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 405 | 0x53fdb0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 406 | 0x53fdb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 407 | 0x53fdb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 408 | 0x53fdb4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 409 | 0x53fdb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 410 | 0x53fdb8 | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x53fdbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x53fdbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 413 | 0x53fdc0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 414 | 0x53fdc0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x459, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x459, 4) | inferred |
| 415 | 0x53fdc0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x459, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x459, 4) | inferred |
| 416 | 0x53fdc0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x459, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x459, 4) | inferred |
| 417 | 0x53fdc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x459, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x459, 4) | inferred |
| 418 | 0x53fdc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x53fdc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 420 | 0x53fdc8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 421 | 0x53fdcc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x53fdcc | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 423 | 0x53fdcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 424 | 0x53fdd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 425 | 0x53fdd4 | if ((unique, 0x2400, 1)) goto (ram, 0x53fdb0, 1) |  | (ram, 0x53fdb0, 1), (unique, 0x2400, 1) | inferred |
| 426 | 0x53fdd8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 427 | 0x53fdd8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 428 | 0x53fdd8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 429 | 0x53fdd8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 430 | 0x53fdd8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 431 | 0x53fdd8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 432 | 0x53fddc | if ((register, 0x108, 1)) goto (ram, 0x53fe44, 1) |  | (ram, 0x53fe44, 1), (register, 0x108, 1) | inferred |
| 433 | 0x53fde4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 434 | 0x53fde4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 435 | 0x53fde8 | branch((ram, 0x53fe44, 1)) |  | (ram, 0x53fe44, 1) | inferred |
| 436 | 0x53fdec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x53fdf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 438 | 0x53fdf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 439 | 0x53fdf4 | branch((ram, 0x53fe44, 1)) |  | (ram, 0x53fe44, 1) | inferred |
| 440 | 0x53fdfc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 441 | 0x53fdfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 442 | 0x53fe00 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 443 | 0x53fe00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 444 | 0x53fe04 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x53fe04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 446 | 0x53fe0c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 447 | 0x53fe0c | if ((unique, 0x2400, 1)) goto (ram, 0x53fe44, 1) |  | (ram, 0x53fe44, 1), (unique, 0x2400, 1) | inferred |
| 448 | 0x53fe10 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 449 | 0x53fe14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x53fe14 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 451 | 0x53fe14 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 452 | 0x53fe14 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 453 | 0x53fe14 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 454 | 0x53fe14 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 455 | 0x53fe14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 456 | 0x53fe18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 457 | 0x53fe18 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 458 | 0x53fe1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000591, 8) | exact |
| 459 | 0x53fe1c | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x53fe20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x53fe20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 462 | 0x53fe24 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 463 | 0x53fe24 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x40f, 4) | inferred |
| 464 | 0x53fe24 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x40f, 4) | inferred |
| 465 | 0x53fe24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x40f, 4) | inferred |
| 466 | 0x53fe24 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x40f, 4) | inferred |
| 467 | 0x53fe28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x53fe28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 469 | 0x53fe2c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 470 | 0x53fe30 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 471 | 0x53fe30 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 472 | 0x53fe30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 473 | 0x53fe38 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 474 | 0x53fe38 | if ((unique, 0x2400, 1)) goto (ram, 0x53fe14, 1) |  | (ram, 0x53fe14, 1), (unique, 0x2400, 1) | inferred |
| 475 | 0x53fe40 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 476 | 0x53fe40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 477 | 0x53fe44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x53fe44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 479 | 0x53fe44 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 480 | 0x53fe44 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 481 | 0x53fe44 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 482 | 0x53fe44 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 483 | 0x53fe44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 484 | 0x53fe48 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x53fe48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 486 | 0x53fe50 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e800000, 4) | inferred |
| 487 | 0x53fe54 | (register, 0x108, 1) = int_notequal((unique, 0x100001a6, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100001a6, 1), (const, 0x0, 1) | inferred |
| 488 | 0x53fe54 | (unique, 0x100001a6, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x100001a6, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 489 | 0x53fe58 | if ((register, 0x108, 1)) goto (ram, 0x53fe5c, 1) |  | (ram, 0x53fe5c, 1), (register, 0x108, 1) | inferred |
| 490 | 0x53fe58 | (register, 0x5100, 8) = int_zext((unique, 0x100008d6, 4)) | (register, 0x5100, 8) | (unique, 0x100008d6, 4) | inferred |
| 491 | 0x53fe58 | (unique, 0x10000852, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000852, 4) | (register, 0x5100, 4) | inferred |
| 492 | 0x53fe58 | (unique, 0x10000856, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000856, 4) | (register, 0x5000, 4) | inferred |
| 493 | 0x53fe58 | (unique, 0x100008d6, 4) = cast((unique, 0x10000196, 4)) | (unique, 0x100008d6, 4) | (unique, 0x10000196, 4) | inferred |
| 494 | 0x53fe5c | (unique, 0x10000196, 4) = phi((unique, 0x10000852, 4), (unique, 0x10000856, 4)) | (unique, 0x10000196, 4) | (unique, 0x10000852, 4), (unique, 0x10000856, 4) | inferred |
| 495 | 0x53fe60 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 496 | 0x53fe60 | if ((unique, 0x2400, 1)) goto (ram, 0x53fe98, 1) |  | (ram, 0x53fe98, 1), (unique, 0x2400, 1) | inferred |
| 497 | 0x53fe64 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 498 | 0x53fe68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x53fe68 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x53fa20\n0x53fa54"]
    BB1["Block 1\n0x53fa70\n0x53fee0"]
    BB2["Block 2\n0x53fa58\n0x53fa5c"]
    BB3["Block 3\n0x53fa60\n0x53fee0"]
    BB4["Block 4\n0x53fa78\n0x53fa98"]
    BB5["Block 5\n0x53fab4\n0x53fad0"]
    BB6["Block 6\n0x53fa9c\n0x53fab0"]
    BB7["Block 7\n0x53fad4\n0x53fb4c"]
    BB8["Block 8\n0x53fb50\n0x53fb54"]
    BB9["Block 9\n0x53fb58\n0x53fb6c"]
    BB10["Block 10\n0x53fb70\n0x53fb84"]
    BB11["Block 11\n0x53fb88\n0x53fb90"]
    BB12["Block 12\n0x53fb94\n0x53fb98"]
    BB13["Block 13\n0x53fc78\n0x53fc94"]
    BB14["Block 14\n0x53fca8\n0x53fcac"]
    BB15["Block 15\n0x53fc98\n0x53fca4"]
    BB16["Block 16\n0x53fcb0\n0x53fcc0"]
    BB17["Block 17\n0x53fcc4\n0x53fccc"]
    BB18["Block 18\n0x53fd68\n0x53fd70"]
    BB19["Block 19\n0x53fd74\n0x53fd8c"]
    BB20["Block 20\n0x53fdf8\n0x53fe0c"]
    BB21["Block 21\n0x53fe10\n0x53fe10"]
    BB22["Block 22\n0x53fe14\n0x53fe38"]
    BB23["Block 23\n0x53fdec\n0x53fdf4"]
    BB24["Block 24\n0x53fe40\n0x53fe40"]
    BB25["Block 25\n0x53fd90\n0x53fda8"]
    BB26["Block 26\n0x53fdac\n0x53fdac"]
    BB27["Block 27\n0x53fdb0\n0x53fdd4"]
    BB28["Block 28\n0x53fdd8\n0x53fddc"]
    BB29["Block 29\n0x53fde0\n0x53fde8"]
    BB30["Block 30\n0x53fcd0\n0x53fcd8"]
    BB31["Block 31\n0x53fcdc\n0x53fce8"]
    BB32["Block 32\n0x53fcec\n0x53fcf8"]
    BB33["Block 33\n0x53fcfc\n0x53fd64"]
    BB34["Block 34\n0x53fe44\n0x53fe58"]
    BB35["Block 35\n0x53fe58\n0x53fe58"]
    BB36["Block 36\n0x53fe5c\n0x53fe60"]
    BB37["Block 37\n0x53fe64\n0x53fe64"]
    BB38["Block 38\n0x53fe68\n0x53fe94"]
    BB39["Block 39\n0x53fe98\n0x53fe98"]
    BB40["Block 40\n0x53fb9c\n0x53fb9c"]
    BB41["Block 41\n0x53fba0\n0x53fbac"]
    BB42["Block 42\n0x53fbb0\n0x53fbb4"]
    BB43["Block 43\n0x53fbb8\n0x53fbc0"]
    BB44["Block 44\n0x53fbc4\n0x53fbd0"]
    BB45["Block 45\n0x53fbd4\n0x53fbe0"]
    BB46["Block 46\n0x53fbe4\n0x53fbe4"]
    BB47["Block 47\n0x53fbe8\n0x53fc0c"]
    BB48["Block 48\n0x53fc10\n0x53fc74"]
    BB49["Block 49\n0x53fe9c\n0x53feac"]
    BB50["Block 50\n0x53feb0\n0x53febc"]
    BB51["Block 51\n0x53fec0\n0x53fee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB40
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB40
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB41
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB34
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fa20 | 0x53fa54 | 0 | 2 |
| 1 | 0x53fa70 | 0x53fee0 | 1 | 0 |
| 2 | 0x53fa58 | 0x53fa5c | 1 | 2 |
| 3 | 0x53fa60 | 0x53fee0 | 1 | 0 |
| 4 | 0x53fa78 | 0x53fa98 | 1 | 2 |
| 5 | 0x53fab4 | 0x53fad0 | 1 | 1 |
| 6 | 0x53fa9c | 0x53fab0 | 1 | 1 |
| 7 | 0x53fad4 | 0x53fb4c | 2 | 2 |
| 8 | 0x53fb50 | 0x53fb54 | 1 | 2 |
| 9 | 0x53fb58 | 0x53fb6c | 1 | 2 |
| 10 | 0x53fb70 | 0x53fb84 | 1 | 2 |
| 11 | 0x53fb88 | 0x53fb90 | 3 | 2 |
| 12 | 0x53fb94 | 0x53fb98 | 1 | 1 |
| 13 | 0x53fc78 | 0x53fc94 | 1 | 2 |
| 14 | 0x53fca8 | 0x53fcac | 1 | 1 |
| 15 | 0x53fc98 | 0x53fca4 | 1 | 1 |
| 16 | 0x53fcb0 | 0x53fcc0 | 2 | 2 |
| 17 | 0x53fcc4 | 0x53fccc | 1 | 2 |
| 18 | 0x53fd68 | 0x53fd70 | 2 | 2 |
| 19 | 0x53fd74 | 0x53fd8c | 1 | 5 |
| 20 | 0x53fdf8 | 0x53fe0c | 1 | 2 |
| 21 | 0x53fe10 | 0x53fe10 | 1 | 1 |
| 22 | 0x53fe14 | 0x53fe38 | 2 | 2 |
| 23 | 0x53fdec | 0x53fdf4 | 1 | 1 |
| 24 | 0x53fe40 | 0x53fe40 | 1 | 1 |
| 25 | 0x53fd90 | 0x53fda8 | 1 | 2 |
| 26 | 0x53fdac | 0x53fdac | 1 | 1 |
| 27 | 0x53fdb0 | 0x53fdd4 | 2 | 2 |
| 28 | 0x53fdd8 | 0x53fddc | 2 | 2 |
| 29 | 0x53fde0 | 0x53fde8 | 1 | 1 |
| 30 | 0x53fcd0 | 0x53fcd8 | 1 | 2 |
| 31 | 0x53fcdc | 0x53fce8 | 1 | 1 |
| 32 | 0x53fcec | 0x53fcf8 | 2 | 2 |
| 33 | 0x53fcfc | 0x53fd64 | 1 | 1 |
| 34 | 0x53fe44 | 0x53fe58 | 10 | 2 |
| 35 | 0x53fe58 | 0x53fe58 | 1 | 1 |
| 36 | 0x53fe5c | 0x53fe60 | 2 | 2 |
| 37 | 0x53fe64 | 0x53fe64 | 1 | 1 |
| 38 | 0x53fe68 | 0x53fe94 | 2 | 2 |
| 39 | 0x53fe98 | 0x53fe98 | 2 | 1 |
| 40 | 0x53fb9c | 0x53fb9c | 2 | 1 |
| 41 | 0x53fba0 | 0x53fbac | 2 | 2 |
| 42 | 0x53fbb0 | 0x53fbb4 | 1 | 2 |
| 43 | 0x53fbb8 | 0x53fbc0 | 1 | 2 |
| 44 | 0x53fbc4 | 0x53fbd0 | 1 | 2 |
| 45 | 0x53fbd4 | 0x53fbe0 | 1 | 2 |
| 46 | 0x53fbe4 | 0x53fbe4 | 1 | 1 |
| 47 | 0x53fbe8 | 0x53fc0c | 2 | 2 |
| 48 | 0x53fc10 | 0x53fc74 | 2 | 1 |
| 49 | 0x53fe9c | 0x53feac | 6 | 2 |
| 50 | 0x53feb0 | 0x53febc | 1 | 1 |
| 51 | 0x53fec0 | 0x53fee0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x53fa20\n0x53fa57"]
    BB1["Block 1\n0x53fa58\n0x53fa5f"]
    BB2["Block 2\n0x53fa60\n0x53fa6f"]
    BB3["Block 3\n0x53fa70\n0x53fa77"]
    BB4["Block 4\n0x53fa78\n0x53fa9b"]
    BB5["Block 5\n0x53fa9c\n0x53fab3"]
    BB6["Block 6\n0x53fab4\n0x53fad3"]
    BB7["Block 7\n0x53fad4\n0x53fb4f"]
    BB8["Block 8\n0x53fb50\n0x53fb57"]
    BB9["Block 9\n0x53fb58\n0x53fb6f"]
    BB10["Block 10\n0x53fb70\n0x53fb87"]
    BB11["Block 11\n0x53fb88\n0x53fb93"]
    BB12["Block 12\n0x53fb94\n0x53fb9b"]
    BB13["Block 13\n0x53fb9c\n0x53fb9f"]
    BB14["Block 14\n0x53fba0\n0x53fbaf"]
    BB15["Block 15\n0x53fbb0\n0x53fbb7"]
    BB16["Block 16\n0x53fbb8\n0x53fbc3"]
    BB17["Block 17\n0x53fbc4\n0x53fbd3"]
    BB18["Block 18\n0x53fbd4\n0x53fbe3"]
    BB19["Block 19\n0x53fbe4\n0x53fbe7"]
    BB20["Block 20\n0x53fbe8\n0x53fc0f"]
    BB21["Block 21\n0x53fc10\n0x53fc77"]
    BB22["Block 22\n0x53fc78\n0x53fc97"]
    BB23["Block 23\n0x53fc98\n0x53fca7"]
    BB24["Block 24\n0x53fca8\n0x53fcaf"]
    BB25["Block 25\n0x53fcb0\n0x53fcc3"]
    BB26["Block 26\n0x53fcc4\n0x53fccf"]
    BB27["Block 27\n0x53fcd0\n0x53fcdb"]
    BB28["Block 28\n0x53fcdc\n0x53fceb"]
    BB29["Block 29\n0x53fcec\n0x53fcfb"]
    BB30["Block 30\n0x53fcfc\n0x53fd67"]
    BB31["Block 31\n0x53fd68\n0x53fd73"]
    BB32["Block 32\n0x53fd74\n0x53fd7b"]
    BB33["Block 33\n0x53fd7c\n0x53fd8b"]
    BB34["Block 34\n0x53fd8c\n0x53fd8f"]
    BB35["Block 35\n0x53fd90\n0x53fdab"]
    BB36["Block 36\n0x53fdac\n0x53fdaf"]
    BB37["Block 37\n0x53fdb0\n0x53fdd7"]
    BB38["Block 38\n0x53fdd8\n0x53fddf"]
    BB39["Block 39\n0x53fde0\n0x53fdeb"]
    BB40["Block 40\n0x53fdec\n0x53fdf7"]
    BB41["Block 41\n0x53fdf8\n0x53fe0f"]
    BB42["Block 42\n0x53fe10\n0x53fe13"]
    BB43["Block 43\n0x53fe14\n0x53fe3b"]
    BB44["Block 44\n0x53fe3c\n0x53fe3f"]
    BB45["Block 45\n0x53fe40\n0x53fe43"]
    BB46["Block 46\n0x53fe44\n0x53fe63"]
    BB47["Block 47\n0x53fe64\n0x53fe67"]
    BB48["Block 48\n0x53fe68\n0x53fe97"]
    BB49["Block 49\n0x53fe98\n0x53fe9b"]
    BB50["Block 50\n0x53fe9c\n0x53feaf"]
    BB51["Block 51\n0x53feb0\n0x53febf"]
    BB52["Block 52\n0x53fec0\n0x53fec3"]
    BB53["Block 53\n0x53fec4\n0x53fee3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB53
    BB3 -->|"UNCONDITIONAL JUMP"| BB53
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB50
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB50
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB50
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB50
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB50
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB46
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB46
    BB31 -->|"CONDITIONAL JUMP"| BB46
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"COMPUTED JUMP"| BB35
    BB34 -->|"COMPUTED JUMP"| BB45
    BB34 -->|"COMPUTED JUMP"| BB40
    BB34 -->|"COMPUTED JUMP"| BB41
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB46
    BB40 -->|"UNCONDITIONAL JUMP"| BB46
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53fa20 | 0x53fa57 | 14 |
| 1 | 0x53fa58 | 0x53fa5f | 2 |
| 2 | 0x53fa60 | 0x53fa6f | 4 |
| 3 | 0x53fa70 | 0x53fa77 | 2 |
| 4 | 0x53fa78 | 0x53fa9b | 9 |
| 5 | 0x53fa9c | 0x53fab3 | 6 |
| 6 | 0x53fab4 | 0x53fad3 | 8 |
| 7 | 0x53fad4 | 0x53fb4f | 31 |
| 8 | 0x53fb50 | 0x53fb57 | 2 |
| 9 | 0x53fb58 | 0x53fb6f | 6 |
| 10 | 0x53fb70 | 0x53fb87 | 6 |
| 11 | 0x53fb88 | 0x53fb93 | 3 |
| 12 | 0x53fb94 | 0x53fb9b | 2 |
| 13 | 0x53fb9c | 0x53fb9f | 1 |
| 14 | 0x53fba0 | 0x53fbaf | 4 |
| 15 | 0x53fbb0 | 0x53fbb7 | 2 |
| 16 | 0x53fbb8 | 0x53fbc3 | 3 |
| 17 | 0x53fbc4 | 0x53fbd3 | 4 |
| 18 | 0x53fbd4 | 0x53fbe3 | 4 |
| 19 | 0x53fbe4 | 0x53fbe7 | 1 |
| 20 | 0x53fbe8 | 0x53fc0f | 10 |
| 21 | 0x53fc10 | 0x53fc77 | 26 |
| 22 | 0x53fc78 | 0x53fc97 | 8 |
| 23 | 0x53fc98 | 0x53fca7 | 4 |
| 24 | 0x53fca8 | 0x53fcaf | 2 |
| 25 | 0x53fcb0 | 0x53fcc3 | 5 |
| 26 | 0x53fcc4 | 0x53fccf | 3 |
| 27 | 0x53fcd0 | 0x53fcdb | 3 |
| 28 | 0x53fcdc | 0x53fceb | 4 |
| 29 | 0x53fcec | 0x53fcfb | 4 |
| 30 | 0x53fcfc | 0x53fd67 | 27 |
| 31 | 0x53fd68 | 0x53fd73 | 3 |
| 32 | 0x53fd74 | 0x53fd7b | 2 |
| 33 | 0x53fd7c | 0x53fd8b | 4 |
| 34 | 0x53fd8c | 0x53fd8f | 1 |
| 35 | 0x53fd90 | 0x53fdab | 7 |
| 36 | 0x53fdac | 0x53fdaf | 1 |
| 37 | 0x53fdb0 | 0x53fdd7 | 10 |
| 38 | 0x53fdd8 | 0x53fddf | 2 |
| 39 | 0x53fde0 | 0x53fdeb | 3 |
| 40 | 0x53fdec | 0x53fdf7 | 3 |
| 41 | 0x53fdf8 | 0x53fe0f | 6 |
| 42 | 0x53fe10 | 0x53fe13 | 1 |
| 43 | 0x53fe14 | 0x53fe3b | 10 |
| 44 | 0x53fe3c | 0x53fe3f | 1 |
| 45 | 0x53fe40 | 0x53fe43 | 1 |
| 46 | 0x53fe44 | 0x53fe63 | 8 |
| 47 | 0x53fe64 | 0x53fe67 | 1 |
| 48 | 0x53fe68 | 0x53fe97 | 12 |
| 49 | 0x53fe98 | 0x53fe9b | 1 |
| 50 | 0x53fe9c | 0x53feaf | 5 |
| 51 | 0x53feb0 | 0x53febf | 4 |
| 52 | 0x53fec0 | 0x53fec3 | 1 |
| 53 | 0x53fec4 | 0x53fee3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 19 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 17 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 16 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 8 | 40 |
| 7 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 7 | 49 |
| 49 | 50 |
| 49 | 51 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 19 | — | 5 | 0..4 | 25, 24, 23, 20, 34 | out_edges=5 |
| jump_table_candidate | 1 | 0x53fd8c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | camPtr | RwCamera * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000862, 8) |
| global_write | addr: (unique, 0x10000732, 8) |
| global_write | addr: (unique, 0x10000742, 8) |
| global_write | addr: (unique, 0x10000872, 8) |
| global_write | addr: (unique, 0x1000078a, 8) |
| global_write | addr: (unique, 0x1000079a, 8) |
| global_write | addr: (unique, 0x10000882, 8) |
| global_write | addr: (unique, 0x100007e2, 8) |
| global_write | addr: (unique, 0x100007f2, 8) |
| global_write | addr: (unique, 0x10000892, 8) |
| global_write | addr: (unique, 0x1000082a, 8) |
| global_write | addr: (unique, 0x1000083a, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x53f94c, 8) |
| call_arg | callee: (ram, 0x329fa0, 8) |
| call_arg | callee: (ram, 0x53ecbc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000842, 8) |
| global_write | addr: (unique, 0x1000084a, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    Update -->|"call"| FxRwMatrixCreate_callee
    TestMatrix_callee["TestMatrix"]
    Update -->|"call"| TestMatrix_callee
    TestMatrix_callee["TestMatrix"]
    Update -->|"call"| TestMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    Update -->|"call"| RwMatrixMultiply_callee
    TestMatrix_callee["TestMatrix"]
    Update -->|"call"| TestMatrix_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    Update -->|"call"| FxRwMatrixDestroy_callee
    RwV3dLength_callee["RwV3dLength"]
    Update -->|"call"| RwV3dLength_callee
    None_callee[""]
    Update -->|"call"| None_callee
    GetBoundingSphereWld_callee["GetBoundingSphereWld"]
    Update -->|"call"| GetBoundingSphereWld_callee
    GetFrustumInfo_callee["GetFrustumInfo"]
    Update -->|"call"| GetFrustumInfo_callee
    IsCollision_callee["IsCollision"]
    Update -->|"call"| IsCollision_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    DoFxAudio_callee["DoFxAudio"]
    Update -->|"call"| DoFxAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxSystem_c` | `0x321290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x53fa80` | No | Yes | FxRwMatrixCreate |
| `TestMatrix` | `—` | `0x3205f0` | `0x53fa90` | No | Yes | TestMatrix |
| `TestMatrix` | `—` | `0x3205f0` | `0x53fa9c` | No | Yes | TestMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x53faac` | No | Yes | RwMatrixMultiply |
| `TestMatrix` | `—` | `0x3205f0` | `0x53fad8` | No | Yes | TestMatrix |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x53faf0` | No | Yes | FxRwMatrixDestroy |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53fb28` | No | Yes | RwV3dLength |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53fb44` | No | No |  |
| `GetBoundingSphereWld` | `FxSystem_c` | `0x53f94c` | `0x53fb64` | No | No |  |
| `GetFrustumInfo` | `FxManager_c` | `0x329fa0` | `0x53fb78` | No | Yes | GetFrustumInfo |
| `IsCollision` | `FxFrustumInfo_c` | `0x53ecbc` | `0x53fb80` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53fbf8` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53fc18` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53fc88` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53fc9c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53fd08` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53fdc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53fe24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53fe80` | Yes | No |  |
| `DoFxAudio` | `FxSystem_c` | `0x53ff5c` | `0x53febc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419f8` | — | — | DATA | No | Yes |
| `0x32129c` | FxSystem_c::Update | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873ec0` | — | — | INDIRECTION | No | Yes |
| `0x8be120` | — | — | DATA | No | Yes |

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

