# Function: `Create`

> **Qualified Name:** `CRealTimeShadow::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc28c` |
| **Signature** | `bool Create(CRealTimeShadow * this, int type, bool bResampleRaster, int NumBlurPass, bool bGradientDistDisappear)` |
| **Return Type** | `bool` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7dc28c` .. `0x7dc3ff` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:828
DWARF DIE: 126baff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Create(CRealTimeShadow * this, int type, bool bResampleRaster, int NumBlurPass, bool bGradientDistDisappear)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc28c
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: bool Create(CRealTimeShadow * this, int type, bool bResampleRaster, int NumBlurPass, bool bGradientDistDisappear)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightCreate @ 0x32cf20 | (global)
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: Create @ 0x7db1a4 | CShadowCamera
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: Destroy @ 0x7db128 | CShadowCamera
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpLightDestroy @ 0x31f270 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal | /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal   4   green   ""
   8   RwReal   4   blue   ""
   12   RwReal   4   alpha   ""
}
Length: 16 Alignment: 4
 * TYPE: RwCamera * | RwCamera
 * TYPE: void * | void
 * TYPE: RpLight * | RpLight
 * TYPE: bool | bool
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwFrame * | RwFrame
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:828
   DWARF DIE: 126baff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Create(CRealTimeShadow * this, int type, bool bResampleRaster, int
   NumBlurPass, bool bGradientDistDisappear) */

bool __thiscall
CRealTimeShadow::Create
          (CRealTimeShadow *this,int type,bool bResampleRaster,int NumBlurPass,
          bool bGradientDistDisappear)

{
  RwInt32 res;
  bool bVar1;
  RpLight *pRVar2;
  RwFrame *pRVar3;
  CShadowCamera *pCVar4;
  RwCamera *pRVar5;
  RwMatrix *matrix;
  RwInt32 RVar6;
  void *pvVar7;
  undefined8 uVar8;
  RwRGBAReal local_50;
  
                    /* Unresolved local var: RwRGBAReal col@[???]
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: int size@[???] */
  pRVar2 = RpLightCreate(1);
  this->m_pDirectionalLight = pRVar2;
  bVar1 = false;
  if (pRVar2 != (RpLight *)0x0) {
    local_50.blue = 0.8;
    local_50.alpha = 0.0;
    local_50.red = 0.8;
    local_50.green = 0.8;
    RpLightSetColor(pRVar2,&local_50);
    pRVar3 = RwFrameCreate();
    _rwObjectHasFrameSetFrame(this->m_pDirectionalLight,pRVar3);
    RVar6 = 8;
    if (type != 1) {
      RVar6 = 4;
    }
    res = 9;
    if (type != 0) {
      res = RVar6;
    }
    pCVar4 = operator_new(0x10);
    pCVar4->m_pShadowCamera = (RwCamera *)0x0;
    pCVar4->m_pShadowTexture = (RwTexture *)0x0;
    this->m_ShadowCamera = pCVar4;
    pRVar5 = CShadowCamera::Create(pCVar4,res);
    pCVar4 = this->m_ShadowCamera;
    if (pRVar5 == (RwCamera *)0x0) {
                    /* Begin: inline void Destroy(CRealTimeShadow * this) */
      if (pCVar4 != (CShadowCamera *)0x0) {
                    /* Begin: inline void ~CShadowCamera(CShadowCamera * this) */
        CShadowCamera::Destroy(pCVar4);
        operator_delete(pCVar4);
        this->m_ShadowCamera = (CShadowCamera *)0x0;
      }
      pRVar2 = this->m_pDirectionalLight;
      this->m_pPhysical = (CPhysical *)0x0;
      this->m_rpObjectType = 0xffffffff;
      bVar1 = false;
      if (pRVar2 != (RpLight *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwFrame * frame@[???] */
        pRVar3 = (pRVar2->object).object.parent;
        _rwObjectHasFrameSetFrame(pRVar2,(RwFrame *)0x0);
        RwFrameDestroy(pRVar3);
        RpLightDestroy(this->m_pDirectionalLight);
        bVar1 = false;
        this->m_pDirectionalLight = (RpLight *)0x0;
      }
    }
    else {
                    /* Begin: inline RwCamera * SetLight(CShadowCamera * this, RpLight * light)
                       Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???] */
      pvVar7 = (this->m_pDirectionalLight->object).object.parent;
      pRVar3 = (pCVar4->m_pShadowCamera->object).object.parent;
      (pRVar3->modelling).right.z = *(RwReal *)((long)pvVar7 + 0x28);
      uVar8 = *(undefined8 *)((long)pvVar7 + 0x20);
      matrix = &pRVar3->modelling;
      (matrix->right).x = (RwReal)(int)uVar8;
      (matrix->right).y = (RwReal)(int)((ulong)uVar8 >> 0x20);
      (pRVar3->modelling).up.z = *(RwReal *)((long)pvVar7 + 0x38);
      uVar8 = *(undefined8 *)((long)pvVar7 + 0x30);
      (pRVar3->modelling).up.x = (RwReal)(int)uVar8;
      (pRVar3->modelling).up.y = (RwReal)(int)((ulong)uVar8 >> 0x20);
      (pRVar3->modelling).at.z = *(RwReal *)((long)pvVar7 + 0x48);
      uVar8 = *(undefined8 *)((long)pvVar7 + 0x40);
      (pRVar3->modelling).at.x = (RwReal)(int)uVar8;
      (pRVar3->modelling).at.y = (RwReal)(int)((ulong)uVar8 >> 0x20);
      RwMatrixUpdate(matrix);
      RwFrameUpdateObjects(pRVar3);
      bVar1 = true;
      this->m_nNumBlurPass = NumBlurPass;
      this->m_bAAResample = bResampleRaster;
      this->m_bGradientDistDisappear = bGradientDistDisappear;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc28c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dc2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cf20, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x7dc2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x7dc2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dc2c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7dc2c4` | **CBRANCH** | `` | `(ram, 0x7dc3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7dc2c4` | **COPY** | `(unique, 0x1000009a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7dc2d4` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 8 | `0x7dc2d4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 9 | `0x7dc2d4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7dc2d4` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 11 | `0x7dc2d4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 12 | `0x7dc2d4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 13 | `0x7dc2d8` | **CALL** | `` | `(ram, 0x322900, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 14 | `0x7dc2d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7dc2d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dc2dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 17 | `0x7dc2dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7dc2dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7dc2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7dc2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dc2ec` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x7dc2ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7dc2ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7dc2f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 25 | `0x7dc2fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7dc2fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7dc2fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 28 | `0x7dc2fc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 29 | `0x7dc300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7dc30c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7dc30c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000306, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7dc30c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 33 | `0x7dc30c` | **COPY** | `(unique, 0x10000302, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 34 | `0x7dc30c` | **COPY** | `(unique, 0x10000306, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 35 | `0x7dc310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x10, 8)` | Direct function call |
| 36 | `0x7dc310` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7dc310` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7dc318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x7dc318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7dc318` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7dc318` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7dc31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x7dc31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7dc320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7db1a4, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 45 | `0x7dc320` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7dc320` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dc324` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7dc324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7dc328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x7dc328` | **CBRANCH** | `` | `(ram, 0x7dc398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7dc32c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7dc32c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7dc330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 54 | `0x7dc330` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7dc33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x7dc33c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7dc33c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7dc33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7dc340` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7dc340` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7dc340` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7dc340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7dc344` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x28, 8)` | Integer addition |
| 64 | `0x7dc344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x7dc344` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 66 | `0x7dc344` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 67 | `0x7dc34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x7dc34c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7dc34c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7dc34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7dc350` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x20, 8)` | Integer addition |
| 72 | `0x7dc350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7dc350` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 74 | `0x7dc350` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 75 | `0x7dc354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000332, 4)` | Store value to memory address |
| 76 | `0x7dc354` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7dc354` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x7dc354` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x1000028a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7dc354` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7dc354` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7dc354` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7dc354` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7dc354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000336, 4)` | Store value to memory address |
| 84 | `0x7dc354` | **INT_RIGHT** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000032a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7dc354` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 86 | `0x7dc354` | **CAST** | `(unique, 0x10000332, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 87 | `0x7dc354` | **CAST** | `(unique, 0x10000336, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 88 | `0x7dc358` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x38, 8)` | Integer addition |
| 89 | `0x7dc358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x7dc358` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 91 | `0x7dc358` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 92 | `0x7dc35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x7dc35c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7dc35c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000122, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7dc35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7dc360` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x30, 8)` | Integer addition |
| 97 | `0x7dc360` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x7dc360` | **CAST** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 99 | `0x7dc360` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 100 | `0x7dc364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x10000362, 4)` | Store value to memory address |
| 101 | `0x7dc364` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7dc364` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100002c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x7dc364` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7dc364` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7dc364` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7dc364` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7dc364` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7dc364` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7dc364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x10000366, 4)` | Store value to memory address |
| 110 | `0x7dc364` | **INT_RIGHT** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000035a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x7dc364` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 112 | `0x7dc364` | **CAST** | `(unique, 0x10000362, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 113 | `0x7dc364` | **CAST** | `(unique, 0x10000366, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 114 | `0x7dc368` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x48, 8)` | Integer addition |
| 115 | `0x7dc368` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7dc368` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 117 | `0x7dc368` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 118 | `0x7dc36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x7dc36c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7dc36c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000142, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7dc36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7dc370` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x40, 8)` | Integer addition |
| 123 | `0x7dc370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x7dc370` | **CAST** | `(unique, 0x1000037a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 125 | `0x7dc370` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 126 | `0x7dc374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x10000392, 4)` | Store value to memory address |
| 127 | `0x7dc374` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7dc374` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100002fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x7dc374` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7dc374` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7dc374` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7dc374` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7dc374` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7dc374` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7dc374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x10000396, 4)` | Store value to memory address |
| 136 | `0x7dc374` | **INT_RIGHT** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000038a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x7dc374` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 138 | `0x7dc374` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 139 | `0x7dc374` | **CAST** | `(unique, 0x10000396, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 140 | `0x7dc378` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 141 | `0x7dc378` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7dc378` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dc380` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b8, 8)` | Direct function call |
| 144 | `0x7dc380` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7dc380` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7dc384` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x7dc388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 148 | `0x7dc388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7dc38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 150 | `0x7dc38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7dc390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 152 | `0x7dc390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7dc394` | **BRANCH** | `` | `(ram, 0x7dc3e8, 1)` | Unconditional jump to target address |
| 154 | `0x7dc398` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x7dc398` | **CBRANCH** | `` | `(ram, 0x7dc3b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7dc3a0` | **CALL** | `` | `(ram, 0x7db128, 8), (register, 0x40b8, 8)` | Direct function call |
| 157 | `0x7dc3a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dc3a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7dc3a8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40b8, 8)` | Direct function call |
| 160 | `0x7dc3a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7dc3a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7dc3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 163 | `0x7dc3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7dc3b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x7dc3b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7dc3b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7dc3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7dc3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x7dc3b8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7dc3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 171 | `0x7dc3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7dc3c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x7dc3c0` | **CBRANCH** | `` | `(ram, 0x7dc3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7dc3c0` | **COPY** | `(unique, 0x100000a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x7dc3c4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x7dc3c4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7dc3c4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7dc3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7dc3cc` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 180 | `0x7dc3cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7dc3cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7dc3d4` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 183 | `0x7dc3d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7dc3d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7dc3d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x7dc3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7dc3dc` | **CALL** | `` | `(ram, 0x31f270, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x7dc3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7dc3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7dc3e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x7dc3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 192 | `0x7dc3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7dc3e8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000009a, 1), (register, 0x4000, 1), (unique, 0x100000a2, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7dc3fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 195 | `0x7dc3fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| res | (unique, 0x3b200, 4) | ? | — | 104 | 286 | 182 |
| res | (unique, 0x10000302, 4) | ? | — | 286 | 898 | 612 |
| res | (unique, 0x10000306, 4) | ? | — | 286 | 899 | 613 |
| matrix | (register, 0x4000, 8) | ? | — | 151 | 874 | 723 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 662 | 867 | 205 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 662 | 663 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 663 | 664 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 664 | 665 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 665 | 666 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 666 | 675 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 672 | 673 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 673 | 673 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 667 | 668 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 668 | 675 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 669 | 675 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 669 | 670 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 670 | 671 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 671 | 671 | 0 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 104 | 107 | 3 |
| pvVar7 | (register, 0x4040, 8) | ? | — | 118 | 916 | 798 |
| RVar6 | (unique, 0x3b200, 4) | ? | — | 288 | 899 | 611 |
| RVar6 | (register, 0x4040, 4) | ? | — | 288 | 517 | 229 |
| RVar6 | (register, 0x4048, 4) | ? | — | 288 | 535 | 247 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 35 | 49 | 14 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 206 | 838 | 632 |
| bVar1 | (unique, 0x1000009a, 1) | ? | — | 803 | 807 | 4 |
| bVar1 | (unique, 0x100000a2, 1) | ? | — | 805 | 807 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 432 | 807 | 375 |
| bVar1 | (register, 0x4000, 1) | ? | — | 804 | 807 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 806 | 807 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 91 | 812 | 721 |
| pCVar4 | (register, 0x40b8, 8) | ? | — | 106 | 816 | 710 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 51 | 57 | 6 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 216 | 222 | 6 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 120 | 893 | 773 |
| this | (register, 0x4000, 8) | ? | — | 809 | 841 | 32 |
| uVar8 | (register, 0x4040, 8) | ? | — | 147 | 918 | 771 |
| uVar8 | (register, 0x4048, 8) | ? | — | 128 | 904 | 776 |
| uVar8 | (register, 0x4048, 8) | ? | — | 138 | 911 | 773 |
| bResampleRaster | (register, 0x4010, 1) | ? | — | 160 | 160 | 0 |
| type | (register, 0x4008, 4) | ? | — | 63 | 79 | 16 |
| bGradientDistDisappear | (register, 0x4020, 1) | ? | — | 163 | 163 | 0 |
| NumBlurPass | (register, 0x4018, 4) | ? | — | 157 | 157 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |
| bResampleRaster | bool | 1 |
| type | int | 1 |
| bGradientDistDisappear | bool | 1 |
| NumBlurPass | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| res | (unique, 0x3b200, 4) | 0x7dc30c | CALL@0x7dc320 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7dc3b0 | INDIRECT@0x7dc3cc |
| RVar6 | (unique, 0x3b200, 4) | 0x7dc2fc | COPY@0x7dc30c |
| bVar1 | (register, 0x4000, 1) | 0x7dc3e8 | COPY@0x7dc3fc |

### SSA Def-Use Graph

Nodes: 43 | Edges: 123

## Decompiler AST

Nodes: 405 | Edges: 404

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc28c | — |
| block_1 | BlockNode | B1 | 0x7dc2c8 | — |
| block_2 | BlockNode | B2 | 0x7dc2fc | — |
| block_3 | BlockNode | B3 | 0x7dc2fc | — |
| block_4 | BlockNode | B4 | 0x7dc30c | — |
| block_5 | BlockNode | B5 | 0x7dc30c | — |
| block_6 | BlockNode | B6 | 0x7dc398 | — |
| block_7 | BlockNode | B7 | 0x7dc39c | — |
| block_8 | BlockNode | B8 | 0x7dc3b0 | — |
| block_9 | BlockNode | B9 | 0x7dc3c4 | — |
| block_10 | BlockNode | B10 | 0x7dc32c | — |
| block_11 | BlockNode | B11 | 0x7dc3e8 | — |
| stmt_0 | StmtNode | assignment | 0x7dc28c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7dc2bc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32cf20, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7dc2c0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dc2c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dc2c4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7dc2c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7dc3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dc2c4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009a, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc2d4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7dc2d4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc2d4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dc2d4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7dc2d4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dc2d4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7dc2d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x322900, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dc2d8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dc2d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7dc2dc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dc2dc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dc2dc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7dc2e0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dc2e0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7dc2ec | 21 |
| expr_43 | ExprNode | None (ram, 0x330330, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dc2ec | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dc2ec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dc2f0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7dc2fc | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dc2fc | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dc2fc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dc2fc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dc300 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7dc30c | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dc30c | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000302, 4), (unique, 0x10000306, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dc30c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x9, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dc30c | 33 |
| expr_67 | ExprNode | (unique, 0x10000302, 4) (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dc30c | 34 |
| expr_69 | ExprNode | (unique, 0x10000306, 4) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | call | 0x7dc310 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dc310 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dc310 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | store | 0x7dc318 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7dc318 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dc318 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dc318 | 41 |
| expr_83 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7dc31c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dc31c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7dc320 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x7db1a4, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_90 | StmtNode | assignment | 0x7dc320 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dc320 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | load | 0x7dc324 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dc324 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dc328 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7dc328 | 50 |
| expr_101 | ExprNode | None (ram, 0x7dc398, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7dc32c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dc32c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7dc330 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dc330 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7dc33c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dc33c | 56 |
| expr_113 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dc33c | 57 |
| expr_115 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dc33c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7dc340 | 59 |
| expr_119 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dc340 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dc340 | 61 |
| expr_123 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dc340 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dc344 | 63 |
| expr_127 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7dc344 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dc344 | 65 |
| expr_131 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dc344 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7dc34c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dc34c | 68 |
| expr_137 | ExprNode | (unique, 0x10000102, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dc34c | 69 |
| expr_139 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dc34c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dc350 | 71 |
| expr_143 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7dc350 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dc350 | 73 |
| expr_147 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dc350 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8) | — | — |
| stmt_150 | StmtNode | store | 0x7dc354 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000332, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dc354 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dc354 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dc354 | 78 |
| expr_157 | ExprNode | (register, 0x404c, 4) (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dc354 | 79 |
| expr_159 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dc354 | 80 |
| expr_161 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dc354 | 81 |
| expr_163 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dc354 | 82 |
| expr_165 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7dc354 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000336, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dc354 | 84 |
| expr_169 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000032a, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dc354 | 85 |
| expr_171 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dc354 | 86 |
| expr_173 | ExprNode | (unique, 0x10000332, 4) (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dc354 | 87 |
| expr_175 | ExprNode | (unique, 0x10000336, 4) (register, 0x404c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dc358 | 88 |
| expr_177 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7dc358 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dc358 | 90 |
| expr_181 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dc358 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7dc35c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dc35c | 93 |
| expr_187 | ExprNode | (unique, 0x10000122, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dc35c | 94 |
| expr_189 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000122, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dc35c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dc360 | 96 |
| expr_193 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7dc360 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dc360 | 98 |
| expr_197 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dc360 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000352, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7dc364 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x10000362, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dc364 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dc364 | 102 |
| expr_205 | ExprNode | (register, 0x404c, 4) (unique, 0x100002c2, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dc364 | 103 |
| expr_207 | ExprNode | (unique, 0x10000292, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dc364 | 104 |
| expr_209 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dc364 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dc364 | 106 |
| expr_213 | ExprNode | (unique, 0x100002aa, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dc364 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dc364 | 108 |
| expr_217 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7dc364 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x10000366, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dc364 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000035a, 8), (const, 0x20, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dc364 | 111 |
| expr_223 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dc364 | 112 |
| expr_225 | ExprNode | (unique, 0x10000362, 4) (register, 0x4048, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dc364 | 113 |
| expr_227 | ExprNode | (unique, 0x10000366, 4) (register, 0x404c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dc368 | 114 |
| expr_229 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x48, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7dc368 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dc368 | 116 |
| expr_233 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dc368 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8) | — | — |
| stmt_236 | StmtNode | store | 0x7dc36c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dc36c | 119 |
| expr_239 | ExprNode | (unique, 0x10000142, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dc36c | 120 |
| expr_241 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000142, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dc36c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dc370 | 122 |
| expr_245 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x40, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7dc370 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dc370 | 124 |
| expr_249 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dc370 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000382, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7dc374 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x10000392, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dc374 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dc374 | 128 |
| expr_257 | ExprNode | (register, 0x4044, 4) (unique, 0x100002fa, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dc374 | 129 |
| expr_259 | ExprNode | (unique, 0x100002ca, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dc374 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dc374 | 131 |
| expr_263 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dc374 | 132 |
| expr_265 | ExprNode | (unique, 0x100002e2, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dc374 | 133 |
| expr_267 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dc374 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7dc374 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x10000396, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dc374 | 136 |
| expr_273 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000038a, 8), (const, 0x20, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dc374 | 137 |
| expr_275 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dc374 | 138 |
| expr_277 | ExprNode | (unique, 0x10000392, 4) (register, 0x4040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dc374 | 139 |
| expr_279 | ExprNode | (unique, 0x10000396, 4) (register, 0x4044, 4) | — | — |
| stmt_280 | StmtNode | call | 0x7dc378 | 140 |
| expr_281 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dc378 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x97, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dc378 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x97, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7dc380 | 143 |
| expr_287 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dc380 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dc380 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dc384 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | store | 0x7dc388 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dc388 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | store | 0x7dc38c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dc38c | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7dc390 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dc390 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7dc394 | 153 |
| expr_307 | ExprNode | None (ram, 0x7dc3e8, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dc398 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7dc398 | 155 |
| expr_311 | ExprNode | None (ram, 0x7dc3b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | call | 0x7dc3a0 | 156 |
| expr_313 | ExprNode | None (ram, 0x7db128, 8), (register, 0x40b8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dc3a0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dc3a0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | — | — |
| stmt_318 | StmtNode | call | 0x7dc3a8 | 159 |
| expr_319 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40b8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dc3a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dc3a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4) | — | — |
| stmt_324 | StmtNode | store | 0x7dc3ac | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dc3ac | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7dc3b0 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dc3b0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x7dc3b0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7dc3b0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7dc3b8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dc3b8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7dc3bc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dc3bc | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dc3c0 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x7dc3c0 | 173 |
| expr_347 | ExprNode | None (ram, 0x7dc3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dc3c0 | 174 |
| expr_349 | ExprNode | (unique, 0x100000a2, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | load | 0x7dc3c4 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dc3c4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dc3c4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dc3c4 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x7dc3cc | 179 |
| expr_359 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dc3cc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7dc3cc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdb, 4) | — | — |
| stmt_364 | StmtNode | call | 0x7dc3d4 | 182 |
| expr_365 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7dc3d4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xde, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dc3d4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xde, 4) | — | — |
| stmt_370 | StmtNode | load | 0x7dc3d8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7dc3d8 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | call | 0x7dc3dc | 187 |
| expr_375 | ExprNode | None (ram, 0x31f270, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dc3dc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dc3dc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7dc3e0 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | store | 0x7dc3e4 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7dc3e4 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7dc3e8 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 1) (unique, 0x1000009a, 1), (register, 0x4000, 1), (unique... | — | — |
| stmt_388 | StmtNode | return | 0x7dc3fc | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dc3fc | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc28c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7dc2bc | (register, 0x4000, 8) = (ram, 0x32cf20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32cf20, 8), (const, 0x1, 4) | inferred |
| 2 | 0x7dc2c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 3 | 0x7dc2c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7dc2c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7dc2c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc3e8, 1) |  | (ram, 0x7dc3e8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7dc2c4 | (unique, 0x1000009a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000009a, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7dc2d4 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 8 | 0x7dc2d4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f4ccccd, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 9 | 0x7dc2d4 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x7dc2d4 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 11 | 0x7dc2d4 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3f4ccccd, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 12 | 0x7dc2d4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f4ccccd, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 13 | 0x7dc2d8 | (ram, 0x322900, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x322900, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 14 | 0x7dc2d8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x31, 4) | inferred |
| 15 | 0x7dc2d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x31, 4) | inferred |
| 16 | 0x7dc2dc | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 17 | 0x7dc2dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | inferred |
| 18 | 0x7dc2dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | inferred |
| 19 | 0x7dc2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7dc2e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x7dc2ec | (ram, 0x330330, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7dc2ec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x39, 4) | inferred |
| 23 | 0x7dc2ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x39, 4) | inferred |
| 24 | 0x7dc2f0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 25 | 0x7dc2fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7dc2fc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x7dc2fc | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 28 | 0x7dc2fc | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 29 | 0x7dc300 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7dc30c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7dc30c | (unique, 0x3b200, 4) = phi((unique, 0x10000302, 4), (unique, 0x10000306, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000302, 4), (unique, 0x10000306, 4) | inferred |
| 32 | 0x7dc30c | (register, 0x4048, 4) = copy((const, 0x9, 4)) | (register, 0x4048, 4) | (const, 0x9, 4) | inferred |
| 33 | 0x7dc30c | (unique, 0x10000302, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000302, 4) | (register, 0x4048, 4) | inferred |
| 34 | 0x7dc30c | (unique, 0x10000306, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000306, 4) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x7dc310 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7dc310 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x7dc310 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | inferred |
| 38 | 0x7dc318 | *((unique, 0x100000c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | exact |
| 39 | 0x7dc318 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 40 | 0x7dc318 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7dc318 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7dc31c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x7dc31c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x7dc320 | (register, 0x4000, 8) = (ram, 0x7db1a4, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x7db1a4, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 45 | 0x7dc320 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | inferred |
| 46 | 0x7dc320 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | inferred |
| 47 | 0x7dc324 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7dc324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7dc328 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7dc328 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc398, 1) |  | (ram, 0x7dc398, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x7dc32c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7dc32c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x7dc330 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 54 | 0x7dc330 | (unique, 0x100000ea, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7dc33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x7dc33c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7dc33c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7dc33c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7dc340 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7dc340 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7dc340 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7dc340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7dc344 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x28, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x28, 8) | exact |
| 64 | 0x7dc344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x7dc344 | (unique, 0x1000030a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000030a, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x7dc344 | (unique, 0xc000, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8) | inferred |
| 67 | 0x7dc34c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x7dc34c | (unique, 0x10000102, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000102, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 69 | 0x7dc34c | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7dc34c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7dc350 | (unique, 0x10000322, 8) = (unique, 0x1000031a, 8) + (const, 0x20, 8) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x20, 8) | exact |
| 72 | 0x7dc350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7dc350 | (unique, 0x1000031a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000031a, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x7dc350 | (unique, 0xc200, 8) = cast((unique, 0x10000322, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8) | inferred |
| 75 | 0x7dc354 | *((unique, 0x10000272, 8)) = (unique, 0x10000332, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000332, 4) | exact |
| 76 | 0x7dc354 | (register, 0x4000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7dc354 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 78 | 0x7dc354 | (register, 0x404c, 4) = subpiece((unique, 0x1000028a, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x1000028a, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7dc354 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7dc354 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7dc354 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7dc354 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7dc354 | *((unique, 0x10000282, 8)) = (unique, 0x10000336, 4) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000336, 4) | exact |
| 84 | 0x7dc354 | (unique, 0x1000028a, 8) = int_right((unique, 0x1000032a, 8), (const, 0x20, 4)) | (unique, 0x1000028a, 8) | (unique, 0x1000032a, 8), (const, 0x20, 4) | inferred |
| 85 | 0x7dc354 | (unique, 0x1000032a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000032a, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x7dc354 | (unique, 0x10000332, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000332, 4) | (register, 0x4048, 4) | inferred |
| 87 | 0x7dc354 | (unique, 0x10000336, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000336, 4) | (register, 0x404c, 4) | inferred |
| 88 | 0x7dc358 | (unique, 0x10000342, 8) = (unique, 0x1000033a, 8) + (const, 0x38, 8) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x38, 8) | exact |
| 89 | 0x7dc358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x7dc358 | (unique, 0x1000033a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000033a, 8) | (register, 0x4040, 8) | inferred |
| 91 | 0x7dc358 | (unique, 0xc000, 8) = cast((unique, 0x10000342, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8) | inferred |
| 92 | 0x7dc35c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x7dc35c | (unique, 0x10000122, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000122, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 94 | 0x7dc35c | (unique, 0x100001ea, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x10, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000122, 8), (const, 0x10, 8) | inferred |
| 95 | 0x7dc35c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7dc360 | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (const, 0x30, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x30, 8) | exact |
| 97 | 0x7dc360 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x7dc360 | (unique, 0x1000034a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000034a, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x7dc360 | (unique, 0xc200, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xc200, 8) | (unique, 0x10000352, 8) | inferred |
| 100 | 0x7dc364 | *((unique, 0x100002a2, 8)) = (unique, 0x10000362, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x10000362, 4) | exact |
| 101 | 0x7dc364 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 102 | 0x7dc364 | (register, 0x404c, 4) = subpiece((unique, 0x100002c2, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x100002c2, 8), (const, 0x0, 4) | inferred |
| 103 | 0x7dc364 | (unique, 0x10000292, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000292, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 104 | 0x7dc364 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x10, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x10, 8) | inferred |
| 105 | 0x7dc364 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7dc364 | (unique, 0x100002aa, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002aa, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 107 | 0x7dc364 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x10, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x10, 8) | inferred |
| 108 | 0x7dc364 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7dc364 | *((unique, 0x100002ba, 8)) = (unique, 0x10000366, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x10000366, 4) | exact |
| 110 | 0x7dc364 | (unique, 0x100002c2, 8) = int_right((unique, 0x1000035a, 8), (const, 0x20, 4)) | (unique, 0x100002c2, 8) | (unique, 0x1000035a, 8), (const, 0x20, 4) | inferred |
| 111 | 0x7dc364 | (unique, 0x1000035a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000035a, 8) | (register, 0x4048, 8) | inferred |
| 112 | 0x7dc364 | (unique, 0x10000362, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000362, 4) | (register, 0x4048, 4) | inferred |
| 113 | 0x7dc364 | (unique, 0x10000366, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000366, 4) | (register, 0x404c, 4) | inferred |
| 114 | 0x7dc368 | (unique, 0x10000372, 8) = (unique, 0x1000036a, 8) + (const, 0x48, 8) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x48, 8) | exact |
| 115 | 0x7dc368 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7dc368 | (unique, 0x1000036a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8) | inferred |
| 117 | 0x7dc368 | (unique, 0xc000, 8) = cast((unique, 0x10000372, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8) | inferred |
| 118 | 0x7dc36c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x7dc36c | (unique, 0x10000142, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000142, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7dc36c | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x20, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000142, 8), (const, 0x20, 8) | inferred |
| 121 | 0x7dc36c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 122 | 0x7dc370 | (unique, 0x10000382, 8) = (unique, 0x1000037a, 8) + (const, 0x40, 8) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x40, 8) | exact |
| 123 | 0x7dc370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x7dc370 | (unique, 0x1000037a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000037a, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x7dc370 | (unique, 0xc200, 8) = cast((unique, 0x10000382, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8) | inferred |
| 126 | 0x7dc374 | *((unique, 0x100002da, 8)) = (unique, 0x10000392, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x10000392, 4) | exact |
| 127 | 0x7dc374 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 128 | 0x7dc374 | (register, 0x4044, 4) = subpiece((unique, 0x100002fa, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100002fa, 8), (const, 0x0, 4) | inferred |
| 129 | 0x7dc374 | (unique, 0x100002ca, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002ca, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 130 | 0x7dc374 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x20, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x20, 8) | inferred |
| 131 | 0x7dc374 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7dc374 | (unique, 0x100002e2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002e2, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 133 | 0x7dc374 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x20, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x20, 8) | inferred |
| 134 | 0x7dc374 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7dc374 | *((unique, 0x100002f2, 8)) = (unique, 0x10000396, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x10000396, 4) | exact |
| 136 | 0x7dc374 | (unique, 0x100002fa, 8) = int_right((unique, 0x1000038a, 8), (const, 0x20, 4)) | (unique, 0x100002fa, 8) | (unique, 0x1000038a, 8), (const, 0x20, 4) | inferred |
| 137 | 0x7dc374 | (unique, 0x1000038a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038a, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x7dc374 | (unique, 0x10000392, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000392, 4) | (register, 0x4040, 4) | inferred |
| 139 | 0x7dc374 | (unique, 0x10000396, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000396, 4) | (register, 0x4044, 4) | inferred |
| 140 | 0x7dc378 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x7dc378 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x97, 4) | inferred |
| 142 | 0x7dc378 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x97, 4) | inferred |
| 143 | 0x7dc380 | (ram, 0x321f90, 8)((register, 0x40b8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40b8, 8) | inferred |
| 144 | 0x7dc380 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | inferred |
| 145 | 0x7dc380 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | inferred |
| 146 | 0x7dc384 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x7dc388 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 148 | 0x7dc388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x7dc38c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 150 | 0x7dc38c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 151 | 0x7dc390 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 152 | 0x7dc390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 153 | 0x7dc394 | branch((ram, 0x7dc3e8, 1)) |  | (ram, 0x7dc3e8, 1) | inferred |
| 154 | 0x7dc398 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7dc398 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc3b0, 1) |  | (ram, 0x7dc3b0, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x7dc3a0 | (ram, 0x7db128, 8)((register, 0x40b8, 8)) |  | (ram, 0x7db128, 8), (register, 0x40b8, 8) | inferred |
| 157 | 0x7dc3a0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc6, 4) | inferred |
| 158 | 0x7dc3a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | inferred |
| 159 | 0x7dc3a8 | (ram, 0x3209a0, 8)((register, 0x40b8, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40b8, 8) | inferred |
| 160 | 0x7dc3a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | inferred |
| 161 | 0x7dc3a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4) | inferred |
| 162 | 0x7dc3ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 163 | 0x7dc3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 164 | 0x7dc3b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x7dc3b0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 166 | 0x7dc3b0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 167 | 0x7dc3b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 168 | 0x7dc3b8 | *((unique, 0x1000018a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | exact |
| 169 | 0x7dc3b8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7dc3bc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 171 | 0x7dc3bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 172 | 0x7dc3c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7dc3c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc3e8, 1) |  | (ram, 0x7dc3e8, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x7dc3c0 | (unique, 0x100000a2, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a2, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x7dc3c4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x7dc3c4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7dc3c4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7dc3c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 179 | 0x7dc3cc | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7dc3cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4) | inferred |
| 181 | 0x7dc3cc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdb, 4) | inferred |
| 182 | 0x7dc3d4 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 183 | 0x7dc3d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xde, 4) | inferred |
| 184 | 0x7dc3d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xde, 4) | inferred |
| 185 | 0x7dc3d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x7dc3d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 187 | 0x7dc3dc | (ram, 0x31f270, 8)((register, 0x4000, 8)) |  | (ram, 0x31f270, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x7dc3dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4) | inferred |
| 189 | 0x7dc3dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe2, 4) | inferred |
| 190 | 0x7dc3e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x7dc3e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 192 | 0x7dc3e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 193 | 0x7dc3e8 | (register, 0x4000, 1) = phi((unique, 0x1000009a, 1), (register, 0x4000, 1), (unique, 0x100000a2, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000009a, 1), (register, 0x4000, 1), (unique, 0x100000a2... | inferred |
| 194 | 0x7dc3fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 195 | 0x7dc3fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc28c\n0x7dc2c4"]
    BB1["Block 1\n0x7dc2c8\n0x7dc2fc"]
    BB2["Block 2\n0x7dc2fc\n0x7dc2fc"]
    BB3["Block 3\n0x7dc2fc\n0x7dc30c"]
    BB4["Block 4\n0x7dc30c\n0x7dc30c"]
    BB5["Block 5\n0x7dc30c\n0x7dc328"]
    BB6["Block 6\n0x7dc398\n0x7dc398"]
    BB7["Block 7\n0x7dc39c\n0x7dc3ac"]
    BB8["Block 8\n0x7dc3b0\n0x7dc3c0"]
    BB9["Block 9\n0x7dc3c4\n0x7dc3e4"]
    BB10["Block 10\n0x7dc32c\n0x7dc394"]
    BB11["Block 11\n0x7dc3e8\n0x7dc3fc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc28c | 0x7dc2c4 | 0 | 2 |
| 1 | 0x7dc2c8 | 0x7dc2fc | 1 | 2 |
| 2 | 0x7dc2fc | 0x7dc2fc | 1 | 1 |
| 3 | 0x7dc2fc | 0x7dc30c | 2 | 2 |
| 4 | 0x7dc30c | 0x7dc30c | 1 | 1 |
| 5 | 0x7dc30c | 0x7dc328 | 2 | 2 |
| 6 | 0x7dc398 | 0x7dc398 | 1 | 2 |
| 7 | 0x7dc39c | 0x7dc3ac | 1 | 1 |
| 8 | 0x7dc3b0 | 0x7dc3c0 | 2 | 2 |
| 9 | 0x7dc3c4 | 0x7dc3e4 | 1 | 1 |
| 10 | 0x7dc32c | 0x7dc394 | 1 | 1 |
| 11 | 0x7dc3e8 | 0x7dc3fc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc28c\n0x7dc2c7"]
    BB1["Block 1\n0x7dc2c8\n0x7dc32b"]
    BB2["Block 2\n0x7dc32c\n0x7dc397"]
    BB3["Block 3\n0x7dc398\n0x7dc39b"]
    BB4["Block 4\n0x7dc39c\n0x7dc3af"]
    BB5["Block 5\n0x7dc3b0\n0x7dc3c3"]
    BB6["Block 6\n0x7dc3c4\n0x7dc3e7"]
    BB7["Block 7\n0x7dc3e8\n0x7dc3ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc28c | 0x7dc2c7 | 15 |
| 1 | 0x7dc2c8 | 0x7dc32b | 25 |
| 2 | 0x7dc32c | 0x7dc397 | 27 |
| 3 | 0x7dc398 | 0x7dc39b | 1 |
| 4 | 0x7dc39c | 0x7dc3af | 5 |
| 5 | 0x7dc3b0 | 0x7dc3c3 | 5 |
| 6 | 0x7dc3c4 | 0x7dc3e7 | 9 |
| 7 | 0x7dc3e8 | 0x7dc3ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |
| parameter | bResampleRaster | bool |
| parameter | type | int |
| parameter | bGradientDistDisappear | bool |
| parameter | NumBlurPass | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cf20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x7db1a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7db128, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330330, 8) |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Init_caller["Init"]
    Init_caller --> Create
    RpLightCreate_callee["RpLightCreate"]
    Create -->|"call"| RpLightCreate_callee
    RpLightSetColor_callee["RpLightSetColor"]
    Create -->|"call"| RpLightSetColor_callee
    RwFrameCreate_callee["RwFrameCreate"]
    Create -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    Create -->|"call"| _rwObjectHasFrameSetFrame_callee
    operator_new_callee["operator.new"]
    Create -->|"call"| operator_new_callee
    Create_callee["Create"]
    Create -->|"call"| Create_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    Create -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Create -->|"call"| RwFrameUpdateObjects_callee
    Destroy_callee["Destroy"]
    Create -->|"call"| Destroy_callee
    operator_delete_callee["operator.delete"]
    Create -->|"call"| operator_delete_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    Create -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Create -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    Create -->|"call"| RpLightDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CRealTimeShadowManager` | `0x7dc9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightCreate` | `—` | `0x32cf20` | `0x7dc2bc` | No | Yes | RpLightCreate |
| `RpLightSetColor` | `—` | `0x322900` | `0x7dc2d8` | No | Yes | RpLightSetColor |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x7dc2dc` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7dc2ec` | No | Yes | _rwObjectHasFrameSetFrame |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x7dc310` | No | Yes | operator.new |
| `Create` | `CShadowCamera` | `0x7db1a4` | `0x7dc320` | No | No |  |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7dc378` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7dc380` | No | Yes | RwFrameUpdateObjects |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dc3a0` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x7dc3a8` | No | Yes | operator.delete |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7dc3cc` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7dc3d4` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7dc3dc` | No | Yes | RpLightDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886920` | — | — | INDIRECTION | No | Yes |
| `0x90b5c8` | — | — | DATA | No | Yes |
| `0x7dca68` | CRealTimeShadowManager::Init | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

