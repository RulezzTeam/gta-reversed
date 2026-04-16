# Function: `_rwOpenGLCameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ed98` |
| **Signature** | `RwBool _rwOpenGLCameraBeginUpdate(void * out, void * cam, RwInt32 in)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x33ed98` .. `0x33f007` |

## Function Metadata

**Comment:**

baintogl.cpp:245
DWARF DIE: 139c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ed98
 * Signature: RwBool _rwOpenGLCameraBeginUpdate(void * out, void * cam, RwInt32 in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Viewport @ 0x31c6e0 | RQRenderTarget
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * CALLEE: emu_glMultMatrixf @ 0x321920 | (global)
 * CALLEE: emu_glFrustum @ 0x32e550 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: RwCamera * | RwCamera
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: long * | long
 * TYPE: bool | bool
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* baintogl.cpp:245
   DWARF DIE: 139c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLCameraBeginUpdate(void *out,void *cam,RwInt32 in)

{
  RwCamera *pRVar1;
  bool bVar2;
  RwMatrix *pRVar3;
  RQRenderTarget *toSelect;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  GLfloat local_80;
  undefined1[16] local_7c;
  undefined8 uStack_74;
  undefined1[16] local_6c;
  undefined8 uStack_64;
  undefined1[16] local_5c;
  undefined8 uStack_54;
  ulonglong local_4c;
  uint local_44;
  
                    /* Unresolved local var: RwReal cachedFogStart@[???]
                       Unresolved local var: RwReal cachedFogEnd@[???]
                       Unresolved local var: GLfloat[4][4] m@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwRaster * frameBuffer@[???]
                       Unresolved local var: RwReal nearClip@[???]
                       Unresolved local var: RwReal farClip@[???]
                       Unresolved local var: RwMatrix * matrix@[???]
                       Unresolved local var: RwRaster * rasterParent@[???]
                       Unresolved local var: RwV2d * vw@[???]
                       Unresolved local var: RwV2d * voffset@[???]
                       Unresolved local var: RwV3d * right@[???]
                       Unresolved local var: RwV3d * pos@[???]
                       Unresolved local var: RwV3d * up@[???]
                       Unresolved local var: RwReal fogDistance@[???]
                       Unresolved local var: RwMatrix invMat@[???]
                       Unresolved local var: RwV3d cop@[???] */
  plVar4 = *(long **)((long)cam + 0x80);
  pRVar3 = RwFrameGetLTM(*(RwFrame **)((long)cam + 8));
                    /* Begin: inline RQRenderTarget * GetSelectedTarget(void) */
  fVar8 = *(float *)((long)cam + 0xa8);
  fVar7 = *(float *)((long)cam + 0xac);
  uStack_64 = 0;
  uStack_54 = 0;
  oldTarget = RQRenderTarget::selected;
  local_4c = 0;
  uStack_74 = 0;
  local_7c = 0;
  local_80 = 1.0;
  local_6c = 0x3f800000;
  local_5c = 0x3f80000000000000;
  local_44 = 0x3f800000;
  pRVar1 = dgGGlobals.curCamera;
                    /* Begin: lexical_block_1
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
  if ((dgGGlobals.curCamera != cam) &&
     (toSelect = *(RQRenderTarget **)((long)plVar4 + (long)RasterExtOffset + 0x20), pRVar1 = cam,
     toSelect != (RQRenderTarget *)0x0)) {
    RQRenderTarget::Select(toSelect,false);
    RQRenderTarget::Viewport(0,0,*(uint *)(plVar4 + 3),*(uint *)((long)plVar4 + 0x1c));
    pRVar1 = cam;
  }
  do {
    dgGGlobals.curCamera = pRVar1;
    bVar2 = plVar4 != (long *)*plVar4;
    plVar4 = (long *)*plVar4;
    pRVar1 = dgGGlobals.curCamera;
  } while (bVar2);
  emu_glMatrixMode(0x1701);
  emu_glLoadIdentity();
  if (*(int *)((long)cam + 0x28) == 2) {
                    /* Begin: lexical_block_2
                       Unresolved local var: GLfloat C@[???]
                       Unresolved local var: GLfloat tc@[???]
                       Unresolved local var: GLfloat A@[???]
                       Unresolved local var: GLfloat B@[???]
                       Unresolved local var: GLfloat alpha@[???]
                       Unresolved local var: GLfloat beta@[???] */
    _rwOpenGLCameraBeginUpdate::projMat[10] = -2.0 / (fVar7 - fVar8);
    _rwOpenGLCameraBeginUpdate::projMat[0xe] = -(fVar8 + fVar7) / (fVar7 - fVar8);
    _rwOpenGLCameraBeginUpdate::projMat[0] = 1.0 / *(float *)((long)cam + 0x90);
    _rwOpenGLCameraBeginUpdate::projMat[5] = 1.0 / *(float *)((long)cam + 0x94);
    _rwOpenGLCameraBeginUpdate::projMat[8] =
         -(_rwOpenGLCameraBeginUpdate::projMat[0] * *(float *)((long)cam + 0xa0));
    _rwOpenGLCameraBeginUpdate::projMat[9] =
         -(_rwOpenGLCameraBeginUpdate::projMat[5] * *(float *)((long)cam + 0xa4));
    emu_glMultMatrixf(_rwOpenGLCameraBeginUpdate::projMat);
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwReal xoffset@[???]
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwReal yoffset@[???]
                       Unresolved local var: RwReal y@[???] */
    fVar5 = fVar8 * *(float *)((long)cam + 0x90);
    fVar6 = fVar8 * *(float *)((long)cam + 0x94);
    emu_glFrustum((double)(-(fVar8 * *(float *)((long)cam + 0xa0)) - fVar5),
                  (double)(fVar5 - *(float *)((long)cam + 0xa0) * fVar8),
                  (double)(-(fVar8 * *(float *)((long)cam + 0xa4)) - fVar6),
                  (double)(fVar6 - *(float *)((long)cam + 0xa4) * fVar8),(double)fVar8,(double)fVar7
                 );
  }
  emu_glMatrixMode(0x1703);
  emu_glLoadIdentity();
  local_80 = -(pRVar3->right).x;
  uStack_74 = CONCAT44(-(pRVar3->right).y,(undefined4)uStack_74);
  uStack_64 = CONCAT44(-(pRVar3->right).z,(undefined4)uStack_64);
  local_7c = CONCAT44(-(pRVar3->at).x,(pRVar3->up).x);
  local_6c = CONCAT44(-(pRVar3->at).y,(pRVar3->up).y);
  local_5c = CONCAT44(-(pRVar3->at).z,(pRVar3->up).z);
  fVar7 = (pRVar3->pos).y;
  fVar8 = (pRVar3->pos).z;
  uStack_54 = CONCAT44((pRVar3->right).y * fVar7 + (pRVar3->pos).x * (pRVar3->right).x +
                       fVar8 * (pRVar3->right).z,(undefined4)uStack_54);
  local_4c = CONCAT44((pRVar3->at).y * (pRVar3->pos).y + (pRVar3->pos).x * (pRVar3->at).x +
                      fVar8 * (pRVar3->at).z,
                      -((pRVar3->up).z * fVar8) -
                      ((pRVar3->up).y * fVar7 + (pRVar3->pos).x * (pRVar3->up).x));
  emu_glMultMatrixf(&local_80);
  emu_glMatrixMode(0x1700);
  emu_glLoadIdentity();
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ed98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33edb4` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Integer addition |
| 2 | `0x33edb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x33edb4` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x33edb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 5 | `0x33edb8` | **INT_ADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x80, 8)` | Integer addition |
| 6 | `0x33edb8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x33edb8` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x33edb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 9 | `0x33edbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x33edbc` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x33edbc` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x33edbc` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x33edbc` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x33edbc` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x33edbc` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33edbc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x33edbc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x33edbc` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x33edbc` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x33edc4` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0xa8, 8)` | Integer addition |
| 21 | `0x33edc4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x33edc4` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0xac, 8)` | Integer addition |
| 23 | `0x33edc4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x33edc4` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x33edc4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 26 | `0x33edc4` | **CAST** | `(unique, 0x1000034a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x33edc4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 28 | `0x33edec` | **COPY** | `(stack, 0xffffffffffffff9c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x33edf0` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x33edf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9900f8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 31 | `0x33edf8` | **COPY** | `(ram, 0x990110, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |
| 32 | `0x33ee00` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x33ee04` | **COPY** | `(stack, 0xffffffffffffff8c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x33ee04` | **COPY** | `(stack, 0xffffffffffffff84, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x33ee08` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x33ee0c` | **COPY** | `(stack, 0xffffffffffffff94, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 37 | `0x33ee10` | **COPY** | `(stack, 0xffffffffffffffa4, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 38 | `0x33ee14` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x33ee18` | **CBRANCH** | `` | `(ram, 0x33ee50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x33ee18` | **COPY** | `(unique, 0x100002d2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x33ee18` | **COPY** | `(unique, 0x100002f2, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 42 | `0x33ee24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x33ee2c` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (unique, 0x100000ca, 8)` | Integer addition |
| 44 | `0x33ee2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x33ee2c` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 46 | `0x33ee2c` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 47 | `0x33ee2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 48 | `0x33ee30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x33ee30` | **CBRANCH** | `` | `(ram, 0x33ee4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x33ee30` | **COPY** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 51 | `0x33ee30` | **COPY** | `(unique, 0x10000302, 8)` | `(unique, 0x100002e2, 8)` | Direct copy/assignment of a value |
| 52 | `0x33ee38` | **CALL** | `` | `(ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 53 | `0x33ee38` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33ee38` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x33ee38` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x33ee38` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33ee38` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x33ee38` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x33ee38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x33ee38` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x33ee38` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x33ee38` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x33ee38` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x33ee3c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 73 | `0x33ee3c` | **INT_ADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x1c, 8)` | Integer addition |
| 74 | `0x33ee3c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 75 | `0x33ee3c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x33ee3c` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 77 | `0x33ee3c` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 78 | `0x33ee3c` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 79 | `0x33ee48` | **CALL** | `` | `(ram, 0x31c6e0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x47c0...` | Direct function call |
| 80 | `0x33ee48` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x33ee48` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x33ee48` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x33ee48` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x33ee48` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x33ee48` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x33ee48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x33ee48` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x33ee48` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x33ee48` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x33ee48` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x33ee48` | **COPY** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 100 | `0x33ee48` | **COPY** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002ea, 8)` | Direct copy/assignment of a value |
| 101 | `0x33ee50` | **LOAD** | `(unique, 0x10000382, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 102 | `0x33ee50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100002d2, 8), (unique, 0x100002da, 8), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x33ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x33ee50` | **MULTIEQUAL** | `(unique, 0x10000312, 8)` | `(unique, 0x100002f2, 8), (unique, 0x100002fa, 8), (unique, 0x10000302...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x33ee50` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x33ee50` | **COPY** | `(ram, 0x9900f8, 8)` | `(unique, 0x10000312, 8)` | Direct copy/assignment of a value |
| 123 | `0x33ee50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 124 | `0x33ee54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 125 | `0x33ee5c` | **CBRANCH** | `` | `(ram, 0x33ee50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x33ee5c` | **COPY** | `(unique, 0x100002da, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 127 | `0x33ee5c` | **COPY** | `(unique, 0x100002fa, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 128 | `0x33ee64` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 129 | `0x33ee64` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x33ee64` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x33ee64` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x33ee64` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x33ee64` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x33ee64` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x33ee64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x33ee64` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x33ee64` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x33ee64` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x33ee64` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x33ee68` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 149 | `0x33ee68` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x33ee68` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x33ee68` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x33ee68` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x33ee68` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x33ee68` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x33ee68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x33ee68` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x33ee68` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x33ee68` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x33ee68` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x33ee6c` | **INT_ADD** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x28, 8)` | Integer addition |
| 169 | `0x33ee6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x33ee6c` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 171 | `0x33ee6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8)` | Type cast without changing bit representation |
| 172 | `0x33ee70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 173 | `0x33ee74` | **CBRANCH** | `` | `(ram, 0x33eed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x33ee78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 175 | `0x33ee7c` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x90, 8)` | Integer addition |
| 176 | `0x33ee7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x33ee7c` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x94, 8)` | Integer addition |
| 178 | `0x33ee7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 179 | `0x33ee7c` | **CAST** | `(unique, 0x100003da, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 180 | `0x33ee7c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 181 | `0x33ee7c` | **CAST** | `(unique, 0x100003ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 182 | `0x33ee7c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 183 | `0x33ee80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 184 | `0x33ee88` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 185 | `0x33ee8c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0xc0000000, 4), (register, 0x5040, 4)` | Floating-point division |
| 186 | `0x33ee90` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 187 | `0x33ee94` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0xa0, 8)` | Integer addition |
| 188 | `0x33ee94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 189 | `0x33ee94` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0xa4, 8)` | Integer addition |
| 190 | `0x33ee94` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 191 | `0x33ee94` | **CAST** | `(unique, 0x100003fa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 192 | `0x33ee94` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 193 | `0x33ee94` | **CAST** | `(unique, 0x1000040a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 194 | `0x33ee94` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 195 | `0x33eea8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 196 | `0x33eeac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 197 | `0x33eeb4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 198 | `0x33eeb4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 199 | `0x33eebc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 200 | `0x33eebc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 201 | `0x33eec8` | **CALL** | `` | `(ram, 0x321920, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 202 | `0x33eec8` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x33eec8` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(register, 0x5020, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x33eec8` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x33eec8` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(register, 0x5020, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x33eec8` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(register, 0x5060, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x33eec8` | **INDIRECT** | `(ram, 0x952108, 4)` | `(register, 0x5040, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x33eec8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x33eec8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x33eec8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x33eec8` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x33eec8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x33eec8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x9520d0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x33eecc` | **BRANCH** | `` | `(ram, 0x33ef14, 1)` | Unconditional jump to target address |
| 223 | `0x33eed0` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0xa0, 8)` | Integer addition |
| 224 | `0x33eed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 225 | `0x33eed0` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0xa4, 8)` | Integer addition |
| 226 | `0x33eed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x33eed0` | **CAST** | `(unique, 0x1000039a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 228 | `0x33eed0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 229 | `0x33eed0` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 230 | `0x33eed0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 231 | `0x33eed4` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x90, 8)` | Integer addition |
| 232 | `0x33eed4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 233 | `0x33eed4` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x94, 8)` | Integer addition |
| 234 | `0x33eed4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x33eed4` | **CAST** | `(unique, 0x100003ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 236 | `0x33eed4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 237 | `0x33eed4` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 238 | `0x33eed4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 239 | `0x33eed8` | **FLOAT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x5120, 4)` | P-code operation |
| 240 | `0x33eedc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x33eedc` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 242 | `0x33eee0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 243 | `0x33eee4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 244 | `0x33eee8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 245 | `0x33eee8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 246 | `0x33eeec` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x33eeec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 248 | `0x33eef0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 249 | `0x33eef4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 250 | `0x33eef8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 251 | `0x33eef8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 252 | `0x33eefc` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x50a0, 4)` | P-code operation |
| 253 | `0x33ef00` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 254 | `0x33ef04` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x50c0, 4)` | P-code operation |
| 255 | `0x33ef08` | **FLOAT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x5060, 4)` | P-code operation |
| 256 | `0x33ef0c` | **FLOAT2FLOAT** | `(register, 0x50a0, 8)` | `(register, 0x5100, 4)` | P-code operation |
| 257 | `0x33ef10` | **CALL** | `` | `(ram, 0x32e550, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re...` | Direct function call |
| 258 | `0x33ef10` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x33ef10` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x33ef10` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x33ef10` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x33ef10` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x33ef10` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x33ef10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x33ef10` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x33ef10` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x33ef10` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x33ef10` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (ram, 0x9520d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (ram, 0x9520e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (ram, 0x9520f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (ram, 0x9520f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (ram, 0x9520f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (ram, 0x952108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x33ef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (ram, 0x990110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x33ef14` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x33ef18` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 297 | `0x33ef18` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x33ef18` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x33ef18` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x33ef18` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x33ef18` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x33ef18` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x33ef18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x33ef18` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x33ef18` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x33ef18` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x33ef18` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x33ef1c` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 317 | `0x33ef1c` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x33ef1c` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x33ef1c` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x33ef1c` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x33ef1c` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x33ef1c` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x33ef1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x33ef1c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x33ef1c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x33ef1c` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x33ef1c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x33ef20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 337 | `0x33ef20` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x33ef20` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x33ef28` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 340 | `0x33ef30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x33ef30` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x33ef30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x33ef34` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 344 | `0x33ef38` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x33ef38` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4)` | Concatenate two values into a larger one |
| 346 | `0x33ef3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x33ef3c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x33ef3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x33ef40` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 350 | `0x33ef44` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x33ef44` | **PIECE** | `(stack, 0xffffffffffffff9c, 8)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff9c, 4)` | Concatenate two values into a larger one |
| 352 | `0x33ef48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 353 | `0x33ef48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x33ef48` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x33ef50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 356 | `0x33ef50` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x33ef50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x33ef58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x33ef58` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x33ef58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x33ef60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 362 | `0x33ef60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x33ef60` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x33ef64` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 365 | `0x33ef68` | **PIECE** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 366 | `0x33ef6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x33ef6c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x33ef6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x33ef70` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 370 | `0x33ef74` | **PIECE** | `(stack, 0xffffffffffffff94, 8)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 371 | `0x33ef78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x33ef78` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x33ef78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x33ef7c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 375 | `0x33ef80` | **PIECE** | `(stack, 0xffffffffffffffa4, 8)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 376 | `0x33ef84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 377 | `0x33ef84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 378 | `0x33ef84` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x33ef84` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x33ef84` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x33ef84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x33ef88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 383 | `0x33ef88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 384 | `0x33ef88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x33ef88` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x33ef88` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x33ef88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x33ef8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x33ef8c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x33ef8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x33ef90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x33ef90` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x33ef90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x33ef94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 395 | `0x33ef98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 396 | `0x33ef98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 397 | `0x33ef9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 398 | `0x33ef9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x33efa0` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x33efa0` | **PIECE** | `(stack, 0xffffffffffffffac, 8)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)` | Concatenate two values into a larger one |
| 401 | `0x33efa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 402 | `0x33efa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 403 | `0x33efa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x33efa4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x33efa4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x33efa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x33efa8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 408 | `0x33efa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x33efa8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x33efac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x33efac` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x33efac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x33efb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 414 | `0x33efb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 415 | `0x33efb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 416 | `0x33efb8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 417 | `0x33efb8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 418 | `0x33efb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 419 | `0x33efc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 420 | `0x33efc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 421 | `0x33efc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x33efc0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x33efc0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x33efc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x33efc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 426 | `0x33efc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 427 | `0x33efc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x33efc4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x33efc4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x33efc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x33efc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x33efc8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x33efc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x33efcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 435 | `0x33efd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 436 | `0x33efd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 437 | `0x33efd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 438 | `0x33efd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 439 | `0x33efd8` | **PIECE** | `(stack, 0xffffffffffffffb4, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 440 | `0x33efdc` | **CALL** | `` | `(ram, 0x321920, 8), (register, 0x8, 8)` | Direct function call |
| 441 | `0x33efdc` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x33efdc` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x33efdc` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x33efdc` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x33efdc` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x33efdc` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x33efdc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x33efdc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x33efdc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x33efdc` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x33efdc` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x33efe4` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 461 | `0x33efe4` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x33efe4` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x33efe4` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x33efe4` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x33efe4` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x33efe4` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x33efe4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x33efe4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x33efe4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x33efe4` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x33efe4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x33efe8` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 481 | `0x33efe8` | **INDIRECT** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x33efe8` | **INDIRECT** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x33efe8` | **INDIRECT** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x33efe8` | **INDIRECT** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x33efe8` | **INDIRECT** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x33efe8` | **INDIRECT** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x33efe8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x33efe8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x33efe8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x33efe8` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x33efe8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x33f004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 501 | `0x33f004` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 502 | `0x33f004` | **COPY** | `(ram, 0x9520d0, 4)` | `(ram, 0x9520d0, 4)` | Direct copy/assignment of a value |
| 503 | `0x33f004` | **COPY** | `(ram, 0x9520e4, 4)` | `(ram, 0x9520e4, 4)` | Direct copy/assignment of a value |
| 504 | `0x33f004` | **COPY** | `(ram, 0x9520f0, 4)` | `(ram, 0x9520f0, 4)` | Direct copy/assignment of a value |
| 505 | `0x33f004` | **COPY** | `(ram, 0x9520f4, 4)` | `(ram, 0x9520f4, 4)` | Direct copy/assignment of a value |
| 506 | `0x33f004` | **COPY** | `(ram, 0x9520f8, 4)` | `(ram, 0x9520f8, 4)` | Direct copy/assignment of a value |
| 507 | `0x33f004` | **COPY** | `(ram, 0x952108, 4)` | `(ram, 0x952108, 4)` | Direct copy/assignment of a value |
| 508 | `0x33f004` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 509 | `0x33f004` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 510 | `0x33f004` | **COPY** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8)` | Direct copy/assignment of a value |
| 511 | `0x33f004` | **COPY** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out | (register, 0x4000, 8) | ? | — | — | — | — |
| cam | (register, 0x4008, 8) | ? | — | 76 | 2516 | 2440 |
| in | (register, 0x4010, 4) | ? | — | — | — | — |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 659 | 2146 | 1487 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2133 | 2134 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2134 | 2146 | 12 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2135 | 2146 | 11 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2135 | 2136 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2136 | 2138 | 2 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2138 | 2144 | 6 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2137 | 2144 | 7 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2139 | 2144 | 5 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2139 | 2140 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2130 | 2140 | 10 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2131 | 2141 | 10 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2141 | 2142 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2142 | 2143 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 2143 | 2143 | 0 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 665 | 2108 | 1443 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2095 | 2096 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2096 | 2108 | 12 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2097 | 2108 | 11 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2097 | 2098 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2098 | 2100 | 2 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2100 | 2106 | 6 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2099 | 2106 | 7 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2101 | 2106 | 5 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2101 | 2102 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2092 | 2102 | 10 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2093 | 2103 | 10 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2103 | 2104 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2104 | 2105 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 2105 | 2105 | 0 |
| pRVar1 | (unique, 0x100002f2, 8) | ? | — | 2361 | 2481 | 120 |
| pRVar1 | (unique, 0x100002fa, 8) | ? | — | 2361 | 2482 | 121 |
| pRVar1 | (unique, 0x10000302, 8) | ? | — | 2361 | 2483 | 122 |
| pRVar1 | (unique, 0x1000030a, 8) | ? | — | 2361 | 2484 | 123 |
| pRVar1 | (unique, 0x10000312, 8) | ? | — | 2361 | 2485 | 124 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 662 | 2184 | 1522 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2171 | 2172 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2172 | 2184 | 12 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2173 | 2184 | 11 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2173 | 2174 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2174 | 2176 | 2 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2176 | 2182 | 6 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2175 | 2182 | 7 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2177 | 2182 | 5 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2177 | 2178 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2168 | 2178 | 10 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2169 | 2179 | 10 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2179 | 2180 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2180 | 2181 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 2181 | 2181 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2110 | 2129 | 19 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2116 | 2117 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2117 | 2129 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2118 | 2129 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2118 | 2119 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2119 | 2121 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2121 | 2127 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2120 | 2127 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2122 | 2127 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2122 | 2123 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2123 | 2123 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2114 | 2124 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2124 | 2125 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2125 | 2126 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 2126 | 2126 | 0 |
| toSelect | (register, 0x4000, 8) | ? | — | 115 | 121 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2150 | 2167 | 17 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2154 | 2155 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2155 | 2167 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2156 | 2167 | 11 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2156 | 2157 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2157 | 2159 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2159 | 2165 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2158 | 2165 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2160 | 2165 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2160 | 2161 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2161 | 2161 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2152 | 2162 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2162 | 2163 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2163 | 2164 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 2164 | 2164 | 0 |
| plVar4 | (unique, 0x100002d2, 8) | ? | — | 959 | 2477 | 1518 |
| plVar4 | (unique, 0x100002da, 8) | ? | — | 959 | 2478 | 1519 |
| plVar4 | (register, 0x40a8, 8) | ? | — | 139 | 959 | 820 |
| plVar4 | (register, 0x40a8, 8) | ? | — | 34 | 2497 | 2463 |
| bVar2 | (register, 0x108, 1) | ? | — | 144 | 151 | 7 |
| local_80 | (register, 0x5000, 4) | ? | — | 288 | 2067 | 1779 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 93 | 2072 | 1979 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2059 | 2060 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2060 | 2072 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2061 | 2072 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2061 | 2062 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2062 | 2064 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2064 | 2070 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2063 | 2070 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2065 | 2070 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2065 | 2066 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2066 | 2066 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2067 | 2068 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2068 | 2069 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2069 | 2069 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 666 | 2091 | 1425 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2078 | 2079 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2079 | 2091 | 12 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2080 | 2091 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2080 | 2081 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2081 | 2083 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2083 | 2089 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2082 | 2089 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2084 | 2089 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2084 | 2085 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2085 | 2085 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2076 | 2086 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2086 | 2087 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2087 | 2088 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 2088 | 2088 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 36 | 2458 | 2422 |
| fVar7 | (register, 0x5060, 4) | ? | — | 394 | 446 | 52 |
| fVar7 | (register, 0x5100, 4) | ? | — | 45 | 628 | 583 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 406 | 499 | 93 |
| fVar8 | (register, 0x5120, 4) | ? | — | 39 | 610 | 571 |
| fVar5 | (register, 0x5040, 4) | ? | — | 582 | 593 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 89 | 2203 | 2114 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2190 | 2191 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2191 | 2203 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2192 | 2203 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2192 | 2193 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2193 | 2195 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2195 | 2201 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2194 | 2201 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2196 | 2201 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2196 | 2197 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2197 | 2197 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2188 | 2198 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2198 | 2199 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2199 | 2200 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2200 | 2200 | 0 |
| fVar6 | (register, 0x5060, 4) | ? | — | 600 | 611 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 99 | 2218 | 2119 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2205 | 2206 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2206 | 2218 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2207 | 2218 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2207 | 2208 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2208 | 2210 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2210 | 2216 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2209 | 2216 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2211 | 2216 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2211 | 2212 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2212 | 2213 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2213 | 2214 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2214 | 2215 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2215 | 2215 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | void * | 1 |
| cam | void * | 1 |
| in | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| uStack_74 | (stack, 0xffffffffffffff8c, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| pRVar1 | (unique, 0x10000312, 8) | 0x33ee50 | COPY@0x33ee50 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| uStack_54 | (stack, 0xffffffffffffffac, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| local_6c | (stack, 0xffffffffffffff94, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| local_6c | (stack, 0xffffffffffffff94, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| plVar4 | (register, 0x40a8, 8) | 0x33ee50 | LOAD@0x33ee50, INT_NOTEQUAL@0x33ee54 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x33ef14 | INDIRECT@0x33ef18 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | 0x33ef14 | INDIRECT@0x33ef18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x33ee50 | MULTIEQUAL@0x33ee50, INDIRECT@0x33ee64 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x33ef14 | INDIRECT@0x33ef18 |

### SSA Def-Use Graph

Nodes: 155 | Edges: 387

## Decompiler AST

Nodes: 1033 | Edges: 1032

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ed98 | — |
| block_1 | BlockNode | B1 | 0x33ee1c | — |
| block_2 | BlockNode | B2 | 0x33ee34 | — |
| block_3 | BlockNode | B3 | 0x33ee50 | — |
| block_4 | BlockNode | B4 | 0x33ee60 | — |
| block_5 | BlockNode | B5 | 0x33eed0 | — |
| block_6 | BlockNode | B6 | 0x33ee78 | — |
| block_7 | BlockNode | B7 | 0x33ef14 | — |
| stmt_0 | StmtNode | assignment | 0x33ed98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33edb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x33edb4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33edb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33edb4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33edb8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33edb8 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33edb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33edb8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000332, 8) | — | — |
| stmt_18 | StmtNode | call | 0x33edbc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33edbc | 10 |
| expr_21 | ExprNode | (ram, 0x9520d0, 4) (ram, 0x9520d0, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33edbc | 11 |
| expr_23 | ExprNode | (ram, 0x9520e4, 4) (ram, 0x9520e4, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33edbc | 12 |
| expr_25 | ExprNode | (ram, 0x9520f0, 4) (ram, 0x9520f0, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33edbc | 13 |
| expr_27 | ExprNode | (ram, 0x9520f4, 4) (ram, 0x9520f4, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33edbc | 14 |
| expr_29 | ExprNode | (ram, 0x9520f8, 4) (ram, 0x9520f8, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33edbc | 15 |
| expr_31 | ExprNode | (ram, 0x952108, 4) (ram, 0x952108, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33edbc | 16 |
| expr_33 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33edbc | 17 |
| expr_35 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33edbc | 18 |
| expr_37 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33edbc | 19 |
| expr_39 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33edc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0xa8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x33edc4 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33edc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0xac, 8) | — | — |
| stmt_46 | StmtNode | load | 0x33edc4 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33edc4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33edc4 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000342, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33edc4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33edc4 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000352, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33edec | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33edf0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffac, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33edf4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0x9900f8, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33edf8 | 31 |
| expr_63 | ExprNode | (ram, 0x990110, 8) (ram, 0x99a308, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ee00 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ee04 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff8c, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33ee04 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff84, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33ee08 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x3f800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33ee0c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff94, 8) (const, 0x3f800000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33ee10 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33ee14 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x33ee18 | 39 |
| expr_79 | ExprNode | None (ram, 0x33ee50, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33ee18 | 40 |
| expr_81 | ExprNode | (unique, 0x100002d2, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ee18 | 41 |
| expr_83 | ExprNode | (unique, 0x100002f2, 8) (ram, 0x9900f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ee24 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ee2c | 43 |
| expr_87 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_88 | StmtNode | load | 0x33ee2c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33ee2c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33ee2c | 46 |
| expr_93 | ExprNode | (unique, 0x1000035a, 8) (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33ee2c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000362, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33ee30 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x33ee30 | 49 |
| expr_99 | ExprNode | None (ram, 0x33ee4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x33ee30 | 50 |
| expr_101 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33ee30 | 51 |
| expr_103 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_104 | StmtNode | call | 0x33ee38 | 52 |
| expr_105 | ExprNode | None (ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33ee38 | 53 |
| expr_107 | ExprNode | (ram, 0x9520d0, 4) (ram, 0x9520d0, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ee38 | 54 |
| expr_109 | ExprNode | (ram, 0x9520e4, 4) (ram, 0x9520e4, 4), (const, 0x79, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33ee38 | 55 |
| expr_111 | ExprNode | (ram, 0x9520f0, 4) (ram, 0x9520f0, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ee38 | 56 |
| expr_113 | ExprNode | (ram, 0x9520f4, 4) (ram, 0x9520f4, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33ee38 | 57 |
| expr_115 | ExprNode | (ram, 0x9520f8, 4) (ram, 0x9520f8, 4), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ee38 | 58 |
| expr_117 | ExprNode | (ram, 0x952108, 4) (ram, 0x952108, 4), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33ee38 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33ee38 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33ee38 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33ee38 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33ee38 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33ee38 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33ee38 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x79, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33ee38 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33ee38 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33ee38 | 68 |
| expr_137 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33ee38 | 69 |
| expr_139 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x79, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33ee38 | 70 |
| expr_141 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33ee38 | 71 |
| expr_143 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | load | 0x33ee3c | 72 |
| expr_145 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33ee3c | 73 |
| expr_147 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | load | 0x33ee3c | 74 |
| expr_149 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33ee3c | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33ee3c | 76 |
| expr_153 | ExprNode | (unique, 0x1000036a, 8) (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33ee3c | 77 |
| expr_155 | ExprNode | (unique, 0x10000372, 8) (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33ee3c | 78 |
| expr_157 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000037a, 8) | — | — |
| stmt_158 | StmtNode | call | 0x33ee48 | 79 |
| expr_159 | ExprNode | None (ram, 0x31c6e0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x47c00, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x33ee48 | 80 |
| expr_161 | ExprNode | (ram, 0x9520d0, 4) (ram, 0x9520d0, 4), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33ee48 | 81 |
| expr_163 | ExprNode | (ram, 0x9520e4, 4) (ram, 0x9520e4, 4), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33ee48 | 82 |
| expr_165 | ExprNode | (ram, 0x9520f0, 4) (ram, 0x9520f0, 4), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33ee48 | 83 |
| expr_167 | ExprNode | (ram, 0x9520f4, 4) (ram, 0x9520f4, 4), (const, 0x87, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33ee48 | 84 |
| expr_169 | ExprNode | (ram, 0x9520f8, 4) (ram, 0x9520f8, 4), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33ee48 | 85 |
| expr_171 | ExprNode | (ram, 0x952108, 4) (ram, 0x952108, 4), (const, 0x87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33ee48 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33ee48 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33ee48 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x33ee48 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x87, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33ee48 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x87, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33ee48 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x87, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33ee48 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x87, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33ee48 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x87, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33ee48 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33ee48 | 95 |
| expr_191 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x87, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33ee48 | 96 |
| expr_193 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x87, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33ee48 | 97 |
| expr_195 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x87, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33ee48 | 98 |
| expr_197 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x87, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33ee48 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33ee48 | 100 |
| expr_201 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_202 | StmtNode | load | 0x33ee50 | 101 |
| expr_203 | ExprNode | (unique, 0x10000382, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33ee50 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002d2, 8), (unique, 0x100002da, 8), (regi... | — | — |
| stmt_206 | StmtNode | assignment | 0x33ee50 | 103 |
| expr_207 | ExprNode | (ram, 0x9520d0, 4) (ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0x9520d0, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x33ee50 | 104 |
| expr_209 | ExprNode | (ram, 0x9520e4, 4) (ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0x9520e4, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x33ee50 | 105 |
| expr_211 | ExprNode | (ram, 0x9520f0, 4) (ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0x9520f0, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x33ee50 | 106 |
| expr_213 | ExprNode | (ram, 0x9520f4, 4) (ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0x9520f4, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x33ee50 | 107 |
| expr_215 | ExprNode | (ram, 0x9520f8, 4) (ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0x9520f8, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x33ee50 | 108 |
| expr_217 | ExprNode | (ram, 0x952108, 4) (ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0x952108, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x33ee50 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x33ee50 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x33ee50 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x33ee50 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x33ee50 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x33ee50 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x33ee50 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x33ee50 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x33ee50 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x33ee50 | 118 |
| expr_237 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100002f2, 8), (unique, 0x100002fa, 8), (un... | — | — |
| stmt_238 | StmtNode | assignment | 0x33ee50 | 119 |
| expr_239 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)... | — | — |
| stmt_240 | StmtNode | assignment | 0x33ee50 | 120 |
| expr_241 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0x990110, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x33ee50 | 121 |
| expr_243 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x33ee50 | 122 |
| expr_245 | ExprNode | (ram, 0x9900f8, 8) (unique, 0x10000312, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33ee50 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x10000382, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33ee54 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x33ee5c | 125 |
| expr_251 | ExprNode | None (ram, 0x33ee50, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x33ee5c | 126 |
| expr_253 | ExprNode | (unique, 0x100002da, 8) (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33ee5c | 127 |
| expr_255 | ExprNode | (unique, 0x100002fa, 8) (ram, 0x9900f8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x33ee64 | 128 |
| expr_257 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1701, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x33ee64 | 129 |
| expr_259 | ExprNode | (ram, 0x9520d0, 4) (ram, 0x9520d0, 4), (const, 0x9a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x33ee64 | 130 |
| expr_261 | ExprNode | (ram, 0x9520e4, 4) (ram, 0x9520e4, 4), (const, 0x9a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x33ee64 | 131 |
| expr_263 | ExprNode | (ram, 0x9520f0, 4) (ram, 0x9520f0, 4), (const, 0x9a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x33ee64 | 132 |
| expr_265 | ExprNode | (ram, 0x9520f4, 4) (ram, 0x9520f4, 4), (const, 0x9a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x33ee64 | 133 |
| expr_267 | ExprNode | (ram, 0x9520f8, 4) (ram, 0x9520f8, 4), (const, 0x9a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x33ee64 | 134 |
| expr_269 | ExprNode | (ram, 0x952108, 4) (ram, 0x952108, 4), (const, 0x9a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x33ee64 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x9a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33ee64 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x9a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33ee64 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x9a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33ee64 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x9a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33ee64 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x9a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33ee64 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x9a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33ee64 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x9a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33ee64 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x9a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x33ee64 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x33ee64 | 144 |
| expr_289 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x9a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33ee64 | 145 |
| expr_291 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33ee64 | 146 |
| expr_293 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x9a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x33ee64 | 147 |
| expr_295 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x9a, 4) | — | — |
| stmt_296 | StmtNode | call | 0x33ee68 | 148 |
| expr_297 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33ee68 | 149 |
| expr_299 | ExprNode | (ram, 0x9520d0, 4) (ram, 0x9520d0, 4), (const, 0x9c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33ee68 | 150 |
| expr_301 | ExprNode | (ram, 0x9520e4, 4) (ram, 0x9520e4, 4), (const, 0x9c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33ee68 | 151 |
| expr_303 | ExprNode | (ram, 0x9520f0, 4) (ram, 0x9520f0, 4), (const, 0x9c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33ee68 | 152 |
| expr_305 | ExprNode | (ram, 0x9520f4, 4) (ram, 0x9520f4, 4), (const, 0x9c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33ee68 | 153 |
| expr_307 | ExprNode | (ram, 0x9520f8, 4) (ram, 0x9520f8, 4), (const, 0x9c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33ee68 | 154 |
| expr_309 | ExprNode | (ram, 0x952108, 4) (ram, 0x952108, 4), (const, 0x9c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33ee68 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x9c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x33ee68 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x9c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x33ee68 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x33ee68 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x9c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33ee68 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x9c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33ee68 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x9c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33ee68 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x9c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33ee68 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x9c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x33ee68 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33ee68 | 164 |
| expr_329 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x9c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33ee68 | 165 |
| expr_331 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33ee68 | 166 |
| expr_333 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x9c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33ee68 | 167 |
| expr_335 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x9c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33ee6c | 168 |
| expr_337 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | load | 0x33ee6c | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x33ee6c | 170 |
| expr_341 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33ee6c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000392, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x33ee70 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x33ee74 | 173 |
| expr_347 | ExprNode | None (ram, 0x33eed0, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x33ee78 | 174 |
| expr_349 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33ee7c | 175 |
| expr_351 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x90, 8) | — | — |
| stmt_352 | StmtNode | load | 0x33ee7c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x33ee7c | 177 |
| expr_355 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (const, 0x94, 8) | — | — |
| stmt_356 | StmtNode | load | 0x33ee7c | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33ee7c | 179 |
| expr_359 | ExprNode | (unique, 0x100003da, 8) (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33ee7c | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33ee7c | 181 |
| expr_363 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33ee7c | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x33ee80 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x33ee88 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x33ee8c | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (const, 0xc0000000, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33ee90 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x33ee94 | 187 |
| expr_375 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0xa0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x33ee94 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33ee94 | 189 |
| expr_379 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0xa4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x33ee94 | 190 |
| expr_381 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33ee94 | 191 |
| expr_383 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4008, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x33ee94 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000402, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x33ee94 | 193 |
| expr_387 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4008, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x33ee94 | 194 |
| expr_389 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000412, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x33eea8 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33eeac | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x33eeb4 | 197 |
| expr_395 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x33eeb4 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x33eebc | 199 |
| expr_399 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x33eebc | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_402 | StmtNode | call | 0x33eec8 | 201 |
| expr_403 | ExprNode | None (ram, 0x321920, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x33eec8 | 202 |
| expr_405 | ExprNode | (ram, 0x9520d0, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33eec8 | 203 |
| expr_407 | ExprNode | (ram, 0x9520e4, 4) (register, 0x5020, 4), (const, 0x112, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33eec8 | 204 |
| expr_409 | ExprNode | (ram, 0x9520f0, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x33eec8 | 205 |
| expr_411 | ExprNode | (ram, 0x9520f4, 4) (register, 0x5020, 4), (const, 0x112, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x33eec8 | 206 |
| expr_413 | ExprNode | (ram, 0x9520f8, 4) (register, 0x5060, 4), (const, 0x112, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x33eec8 | 207 |
| expr_415 | ExprNode | (ram, 0x952108, 4) (register, 0x5040, 4), (const, 0x112, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33eec8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33eec8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x112, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33eec8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x112, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33eec8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x112, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x33eec8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x112, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x33eec8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x112, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x33eec8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x112, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33eec8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x112, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x33eec8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x112, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x33eec8 | 217 |
| expr_435 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x112, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x33eec8 | 218 |
| expr_437 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x112, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33eec8 | 219 |
| expr_439 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x112, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x33eec8 | 220 |
| expr_441 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x112, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x33eec8 | 221 |
| expr_443 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x9520d0, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x33eecc | 222 |
| expr_445 | ExprNode | None (ram, 0x33ef14, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33eed0 | 223 |
| expr_447 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0xa0, 8) | — | — |
| stmt_448 | StmtNode | load | 0x33eed0 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x33eed0 | 225 |
| expr_451 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0xa4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x33eed0 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x33eed0 | 227 |
| expr_455 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x33eed0 | 228 |
| expr_457 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x33eed0 | 229 |
| expr_459 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4008, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x33eed0 | 230 |
| expr_461 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x33eed4 | 231 |
| expr_463 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (const, 0x90, 8) | — | — |
| stmt_464 | StmtNode | load | 0x33eed4 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x33eed4 | 233 |
| expr_467 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x94, 8) | — | — |
| stmt_468 | StmtNode | load | 0x33eed4 | 234 |
| expr_469 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x33eed4 | 235 |
| expr_471 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4008, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x33eed4 | 236 |
| expr_473 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x33eed4 | 237 |
| expr_475 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4008, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x33eed4 | 238 |
| expr_477 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x33eed8 | 239 |
| expr_479 | ExprNode | (register, 0x5080, 8) (register, 0x5120, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x33eedc | 240 |
| expr_481 | ExprNode | (unique, 0x19a400, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x33eedc | 241 |
| expr_483 | ExprNode | (register, 0x50a0, 4) (unique, 0x19a400, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x33eee0 | 242 |
| expr_485 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x33eee4 | 243 |
| expr_487 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x33eee8 | 244 |
| expr_489 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x33eee8 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ed98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x33edb4 | (unique, 0x10000322, 8) = (unique, 0x1000031a, 8) + (const, 0x8, 8) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | exact |
| 2 | 0x33edb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x33edb4 | (unique, 0x1000031a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x33edb4 | (unique, 0xc200, 8) = cast((unique, 0x10000322, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8) | inferred |
| 5 | 0x33edb8 | (unique, 0x10000332, 8) = (unique, 0x1000032a, 8) + (const, 0x80, 8) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x80, 8) | exact |
| 6 | 0x33edb8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x33edb8 | (unique, 0x1000032a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032a, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x33edb8 | (unique, 0xc200, 8) = cast((unique, 0x10000332, 8)) | (unique, 0xc200, 8) | (unique, 0x10000332, 8) | inferred |
| 9 | 0x33edbc | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x33edbc | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x24, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x24, 4) | inferred |
| 11 | 0x33edbc | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x24, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x24, 4) | inferred |
| 12 | 0x33edbc | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x24, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x24, 4) | inferred |
| 13 | 0x33edbc | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x24, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x24, 4) | inferred |
| 14 | 0x33edbc | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x24, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x24, 4) | inferred |
| 15 | 0x33edbc | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x24, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x24, 4) | inferred |
| 16 | 0x33edbc | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x24, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x24, 4) | inferred |
| 17 | 0x33edbc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x24, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x24, 4) | inferred |
| 18 | 0x33edbc | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x24, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x24, 4) | inferred |
| 19 | 0x33edbc | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x24, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x24, 4) | inferred |
| 20 | 0x33edc4 | (unique, 0x10000342, 8) = (unique, 0x1000033a, 8) + (const, 0xa8, 8) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0xa8, 8) | exact |
| 21 | 0x33edc4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x33edc4 | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (const, 0xac, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0xac, 8) | exact |
| 23 | 0x33edc4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x33edc4 | (unique, 0x1000033a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033a, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x33edc4 | (unique, 0xef00, 8) = cast((unique, 0x10000342, 8)) | (unique, 0xef00, 8) | (unique, 0x10000342, 8) | inferred |
| 26 | 0x33edc4 | (unique, 0x1000034a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000034a, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x33edc4 | (unique, 0x1a2300, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000352, 8) | inferred |
| 28 | 0x33edec | (stack, 0xffffffffffffff9c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff9c, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x33edf0 | (stack, 0xffffffffffffffac, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffac, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x33edf4 | (register, 0x108, 1) = int_notequal((ram, 0x9900f8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0x9900f8, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x33edf8 | (ram, 0x990110, 8) = copy((ram, 0x99a308, 8)) | (ram, 0x990110, 8) | (ram, 0x99a308, 8) | inferred |
| 32 | 0x33ee00 | (stack, 0xffffffffffffffb4, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb4, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x33ee04 | (stack, 0xffffffffffffff8c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff8c, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x33ee04 | (stack, 0xffffffffffffff84, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff84, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x33ee08 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x3f800000, 4) | inferred |
| 36 | 0x33ee0c | (stack, 0xffffffffffffff94, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffffff94, 8) | (const, 0x3f800000, 8) | inferred |
| 37 | 0x33ee10 | (stack, 0xffffffffffffffa4, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffffa4, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 38 | 0x33ee14 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x33ee18 | if ((register, 0x108, 1)) goto (ram, 0x33ee50, 1) |  | (ram, 0x33ee50, 1), (register, 0x108, 1) | inferred |
| 40 | 0x33ee18 | (unique, 0x100002d2, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002d2, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x33ee18 | (unique, 0x100002f2, 8) = copy((ram, 0x9900f8, 8)) | (unique, 0x100002f2, 8) | (ram, 0x9900f8, 8) | inferred |
| 42 | 0x33ee24 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 43 | 0x33ee2c | (unique, 0x10000362, 8) = (unique, 0x1000035a, 8) + (unique, 0x100000ca, 8) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (unique, 0x100000ca, 8) | exact |
| 44 | 0x33ee2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x33ee2c | (unique, 0x100000ca, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 46 | 0x33ee2c | (unique, 0x1000035a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000035a, 8) | (register, 0x40a8, 8) | inferred |
| 47 | 0x33ee2c | (unique, 0xc200, 8) = cast((unique, 0x10000362, 8)) | (unique, 0xc200, 8) | (unique, 0x10000362, 8) | inferred |
| 48 | 0x33ee30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x33ee30 | if ((unique, 0x31600, 1)) goto (ram, 0x33ee4c, 1) |  | (ram, 0x33ee4c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x33ee30 | (unique, 0x100002e2, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x33ee30 | (unique, 0x10000302, 8) = copy((unique, 0x100002e2, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002e2, 8) | inferred |
| 52 | 0x33ee38 | (ram, 0x324f70, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 53 | 0x33ee38 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x79, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x79, 4) | inferred |
| 54 | 0x33ee38 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x79, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x79, 4) | inferred |
| 55 | 0x33ee38 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x79, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x79, 4) | inferred |
| 56 | 0x33ee38 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x79, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x79, 4) | inferred |
| 57 | 0x33ee38 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x79, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x79, 4) | inferred |
| 58 | 0x33ee38 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x79, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x79, 4) | inferred |
| 59 | 0x33ee38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x79, 4) | inferred |
| 60 | 0x33ee38 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x79, 4) | inferred |
| 61 | 0x33ee38 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x79, 4) | inferred |
| 62 | 0x33ee38 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x79, 4) | inferred |
| 63 | 0x33ee38 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x79, 4) | inferred |
| 64 | 0x33ee38 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x79, 4) | inferred |
| 65 | 0x33ee38 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x79, 4) | inferred |
| 66 | 0x33ee38 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x79, 4) | inferred |
| 67 | 0x33ee38 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x79, 4) | inferred |
| 68 | 0x33ee38 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x79, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x79, 4) | inferred |
| 69 | 0x33ee38 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x79, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x79, 4) | inferred |
| 70 | 0x33ee38 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x79, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x79, 4) | inferred |
| 71 | 0x33ee38 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x79, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x79, 4) | inferred |
| 72 | 0x33ee3c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 73 | 0x33ee3c | (unique, 0x1000037a, 8) = (unique, 0x10000372, 8) + (const, 0x1c, 8) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x1c, 8) | exact |
| 74 | 0x33ee3c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 75 | 0x33ee3c | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 76 | 0x33ee3c | (unique, 0x1000036a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000036a, 8) | (unique, 0xef00, 8) | inferred |
| 77 | 0x33ee3c | (unique, 0x10000372, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000372, 8) | (register, 0x40a8, 8) | inferred |
| 78 | 0x33ee3c | (unique, 0x47f00, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000037a, 8) | inferred |
| 79 | 0x33ee48 | (ram, 0x31c6e0, 8)((const, 0x0, 4), (const, 0x0, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x31c6e0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x47... | inferred |
| 80 | 0x33ee48 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x87, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x87, 4) | inferred |
| 81 | 0x33ee48 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x87, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x87, 4) | inferred |
| 82 | 0x33ee48 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x87, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x87, 4) | inferred |
| 83 | 0x33ee48 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x87, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x87, 4) | inferred |
| 84 | 0x33ee48 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x87, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x87, 4) | inferred |
| 85 | 0x33ee48 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x87, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x87, 4) | inferred |
| 86 | 0x33ee48 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x87, 4) | inferred |
| 87 | 0x33ee48 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x87, 4) | inferred |
| 88 | 0x33ee48 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x87, 4) | inferred |
| 89 | 0x33ee48 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x87, 4) | inferred |
| 90 | 0x33ee48 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x87, 4) | inferred |
| 91 | 0x33ee48 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x87, 4) | inferred |
| 92 | 0x33ee48 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x87, 4) | inferred |
| 93 | 0x33ee48 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x87, 4) | inferred |
| 94 | 0x33ee48 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | inferred |
| 95 | 0x33ee48 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x87, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x87, 4) | inferred |
| 96 | 0x33ee48 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x87, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x87, 4) | inferred |
| 97 | 0x33ee48 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x87, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x87, 4) | inferred |
| 98 | 0x33ee48 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x87, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x87, 4) | inferred |
| 99 | 0x33ee48 | (unique, 0x100002ea, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002ea, 8) | (register, 0x4008, 8) | inferred |
| 100 | 0x33ee48 | (unique, 0x1000030a, 8) = copy((unique, 0x100002ea, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002ea, 8) | inferred |
| 101 | 0x33ee50 | (unique, 0x10000382, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000382, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 102 | 0x33ee50 | (register, 0x40a8, 8) = phi((unique, 0x100002d2, 8), (unique, 0x100002da, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x100002d2, 8), (unique, 0x100002da, 8), (register, 0x40a8... | inferred |
| 103 | 0x33ee50 | (ram, 0x9520d0, 4) = phi((ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0x9520d0, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0x9520d0, 4), (ram, 0... | inferred |
| 104 | 0x33ee50 | (ram, 0x9520e4, 4) = phi((ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0x9520e4, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0x9520e4, 4), (ram, 0... | inferred |
| 105 | 0x33ee50 | (ram, 0x9520f0, 4) = phi((ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0x9520f0, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0x9520f0, 4), (ram, 0... | inferred |
| 106 | 0x33ee50 | (ram, 0x9520f4, 4) = phi((ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0x9520f4, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0x9520f4, 4), (ram, 0... | inferred |
| 107 | 0x33ee50 | (ram, 0x9520f8, 4) = phi((ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0x9520f8, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0x9520f8, 4), (ram, 0... | inferred |
| 108 | 0x33ee50 | (ram, 0x952108, 4) = phi((ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0x952108, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0x952108, 4), (ram, 0... | inferred |
| 109 | 0x33ee50 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 110 | 0x33ee50 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (st... | inferred |
| 111 | 0x33ee50 | (stack, 0xffffffffffffff8c, 8) = phi((stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (st... | inferred |
| 112 | 0x33ee50 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8), (st... | inferred |
| 113 | 0x33ee50 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (st... | inferred |
| 114 | 0x33ee50 | (stack, 0xffffffffffffffa4, 8) = phi((stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8), (st... | inferred |
| 115 | 0x33ee50 | (stack, 0xffffffffffffffac, 8) = phi((stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8), (st... | inferred |
| 116 | 0x33ee50 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (st... | inferred |
| 117 | 0x33ee50 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 118 | 0x33ee50 | (unique, 0x10000312, 8) = phi((unique, 0x100002f2, 8), (unique, 0x100002fa, 8), (unique, 0x10000302, 8), (unique, 0x1000030a, 8)) | (unique, 0x10000312, 8) | (unique, 0x100002f2, 8), (unique, 0x100002fa, 8), (unique, 0x100003... | inferred |
| 119 | 0x33ee50 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 120 | 0x33ee50 | (ram, 0x990110, 8) = phi((ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0x990110, 8)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0x990110, 8), (ram, 0... | inferred |
| 121 | 0x33ee50 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0... | inferred |
| 122 | 0x33ee50 | (ram, 0x9900f8, 8) = copy((unique, 0x10000312, 8)) | (ram, 0x9900f8, 8) | (unique, 0x10000312, 8) | inferred |
| 123 | 0x33ee50 | (register, 0x4040, 8) = cast((unique, 0x10000382, 8)) | (register, 0x4040, 8) | (unique, 0x10000382, 8) | inferred |
| 124 | 0x33ee54 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 125 | 0x33ee5c | if ((register, 0x108, 1)) goto (ram, 0x33ee50, 1) |  | (ram, 0x33ee50, 1), (register, 0x108, 1) | inferred |
| 126 | 0x33ee5c | (unique, 0x100002da, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002da, 8) | (register, 0x4040, 8) | inferred |
| 127 | 0x33ee5c | (unique, 0x100002fa, 8) = copy((ram, 0x9900f8, 8)) | (unique, 0x100002fa, 8) | (ram, 0x9900f8, 8) | inferred |
| 128 | 0x33ee64 | (ram, 0x32c000, 8)((const, 0x1701, 4)) |  | (ram, 0x32c000, 8), (const, 0x1701, 4) | inferred |
| 129 | 0x33ee64 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x9a, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x9a, 4) | inferred |
| 130 | 0x33ee64 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x9a, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x9a, 4) | inferred |
| 131 | 0x33ee64 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x9a, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x9a, 4) | inferred |
| 132 | 0x33ee64 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x9a, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x9a, 4) | inferred |
| 133 | 0x33ee64 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x9a, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x9a, 4) | inferred |
| 134 | 0x33ee64 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x9a, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x9a, 4) | inferred |
| 135 | 0x33ee64 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x9a, 4) | inferred |
| 136 | 0x33ee64 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x9a, 4) | inferred |
| 137 | 0x33ee64 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x9a, 4) | inferred |
| 138 | 0x33ee64 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x9a, 4) | inferred |
| 139 | 0x33ee64 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x9a, 4) | inferred |
| 140 | 0x33ee64 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x9a, 4) | inferred |
| 141 | 0x33ee64 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x9a, 4) | inferred |
| 142 | 0x33ee64 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x9a, 4) | inferred |
| 143 | 0x33ee64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | inferred |
| 144 | 0x33ee64 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x9a, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x9a, 4) | inferred |
| 145 | 0x33ee64 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9a, 4) | inferred |
| 146 | 0x33ee64 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x9a, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x9a, 4) | inferred |
| 147 | 0x33ee64 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x9a, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x9a, 4) | inferred |
| 148 | 0x33ee68 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 149 | 0x33ee68 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x9c, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x9c, 4) | inferred |
| 150 | 0x33ee68 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x9c, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x9c, 4) | inferred |
| 151 | 0x33ee68 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x9c, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x9c, 4) | inferred |
| 152 | 0x33ee68 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x9c, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x9c, 4) | inferred |
| 153 | 0x33ee68 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x9c, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x9c, 4) | inferred |
| 154 | 0x33ee68 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x9c, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x9c, 4) | inferred |
| 155 | 0x33ee68 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x9c, 4) | inferred |
| 156 | 0x33ee68 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x9c, 4) | inferred |
| 157 | 0x33ee68 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4) | inferred |
| 158 | 0x33ee68 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x9c, 4) | inferred |
| 159 | 0x33ee68 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x9c, 4) | inferred |
| 160 | 0x33ee68 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x9c, 4) | inferred |
| 161 | 0x33ee68 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x9c, 4) | inferred |
| 162 | 0x33ee68 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x9c, 4) | inferred |
| 163 | 0x33ee68 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4) | inferred |
| 164 | 0x33ee68 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x9c, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x9c, 4) | inferred |
| 165 | 0x33ee68 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9c, 4) | inferred |
| 166 | 0x33ee68 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x9c, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x9c, 4) | inferred |
| 167 | 0x33ee68 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x9c, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x9c, 4) | inferred |
| 168 | 0x33ee6c | (unique, 0x10000392, 8) = (unique, 0x1000038a, 8) + (const, 0x28, 8) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x28, 8) | exact |
| 169 | 0x33ee6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x33ee6c | (unique, 0x1000038a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000038a, 8) | (register, 0x4008, 8) | inferred |
| 171 | 0x33ee6c | (unique, 0xc000, 8) = cast((unique, 0x10000392, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8) | inferred |
| 172 | 0x33ee70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 173 | 0x33ee74 | if ((register, 0x108, 1)) goto (ram, 0x33eed0, 1) |  | (ram, 0x33eed0, 1), (register, 0x108, 1) | inferred |
| 174 | 0x33ee78 | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 175 | 0x33ee7c | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (const, 0x90, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x90, 8) | exact |
| 176 | 0x33ee7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x33ee7c | (unique, 0x100003f2, 8) = (unique, 0x100003ea, 8) + (const, 0x94, 8) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x94, 8) | exact |
| 178 | 0x33ee7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 179 | 0x33ee7c | (unique, 0x100003da, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003da, 8) | (register, 0x4008, 8) | inferred |
| 180 | 0x33ee7c | (unique, 0xef00, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e2, 8) | inferred |
| 181 | 0x33ee7c | (unique, 0x100003ea, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ea, 8) | (register, 0x4008, 8) | inferred |
| 182 | 0x33ee7c | (unique, 0x1a2300, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f2, 8) | inferred |
| 183 | 0x33ee80 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 184 | 0x33ee88 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 185 | 0x33ee8c | (register, 0x5060, 4) = float_div((const, 0xc0000000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (const, 0xc0000000, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x33ee90 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x33ee94 | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (const, 0xa0, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0xa0, 8) | exact |
| 188 | 0x33ee94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 189 | 0x33ee94 | (unique, 0x10000412, 8) = (unique, 0x1000040a, 8) + (const, 0xa4, 8) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0xa4, 8) | exact |
| 190 | 0x33ee94 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 191 | 0x33ee94 | (unique, 0x100003fa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003fa, 8) | (register, 0x4008, 8) | inferred |
| 192 | 0x33ee94 | (unique, 0xef00, 8) = cast((unique, 0x10000402, 8)) | (unique, 0xef00, 8) | (unique, 0x10000402, 8) | inferred |
| 193 | 0x33ee94 | (unique, 0x1000040a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000040a, 8) | (register, 0x4008, 8) | inferred |
| 194 | 0x33ee94 | (unique, 0x1a2300, 8) = cast((unique, 0x10000412, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000412, 8) | inferred |
| 195 | 0x33eea8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x33eeac | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x33eeb4 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 198 | 0x33eeb4 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 199 | 0x33eebc | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 200 | 0x33eebc | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 201 | 0x33eec8 | (ram, 0x321920, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x321920, 8), (unique, 0x100000ba, 8) | inferred |
| 202 | 0x33eec8 | (ram, 0x9520d0, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (ram, 0x9520d0, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 203 | 0x33eec8 | (ram, 0x9520e4, 4) = indirect((register, 0x5020, 4), (const, 0x112, 4)) | (ram, 0x9520e4, 4) | (register, 0x5020, 4), (const, 0x112, 4) | inferred |
| 204 | 0x33eec8 | (ram, 0x9520f0, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (ram, 0x9520f0, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 205 | 0x33eec8 | (ram, 0x9520f4, 4) = indirect((register, 0x5020, 4), (const, 0x112, 4)) | (ram, 0x9520f4, 4) | (register, 0x5020, 4), (const, 0x112, 4) | inferred |
| 206 | 0x33eec8 | (ram, 0x9520f8, 4) = indirect((register, 0x5060, 4), (const, 0x112, 4)) | (ram, 0x9520f8, 4) | (register, 0x5060, 4), (const, 0x112, 4) | inferred |
| 207 | 0x33eec8 | (ram, 0x952108, 4) = indirect((register, 0x5040, 4), (const, 0x112, 4)) | (ram, 0x952108, 4) | (register, 0x5040, 4), (const, 0x112, 4) | inferred |
| 208 | 0x33eec8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 209 | 0x33eec8 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x112, 4) | inferred |
| 210 | 0x33eec8 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x112, 4) | inferred |
| 211 | 0x33eec8 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x112, 4) | inferred |
| 212 | 0x33eec8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x112, 4) | inferred |
| 213 | 0x33eec8 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x112, 4) | inferred |
| 214 | 0x33eec8 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x112, 4) | inferred |
| 215 | 0x33eec8 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x112, 4) | inferred |
| 216 | 0x33eec8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x112, 4) | inferred |
| 217 | 0x33eec8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x112, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x112, 4) | inferred |
| 218 | 0x33eec8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x112, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x112, 4) | inferred |
| 219 | 0x33eec8 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x112, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x112, 4) | inferred |
| 220 | 0x33eec8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x112, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x112, 4) | inferred |
| 221 | 0x33eec8 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x9520d0, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x9520d0, 8) | inferred |
| 222 | 0x33eecc | branch((ram, 0x33ef14, 1)) |  | (ram, 0x33ef14, 1) | inferred |
| 223 | 0x33eed0 | (unique, 0x100003a2, 8) = (unique, 0x1000039a, 8) + (const, 0xa0, 8) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0xa0, 8) | exact |
| 224 | 0x33eed0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 225 | 0x33eed0 | (unique, 0x100003b2, 8) = (unique, 0x100003aa, 8) + (const, 0xa4, 8) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0xa4, 8) | exact |
| 226 | 0x33eed0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x33eed0 | (unique, 0x1000039a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000039a, 8) | (register, 0x4008, 8) | inferred |
| 228 | 0x33eed0 | (unique, 0xef00, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a2, 8) | inferred |
| 229 | 0x33eed0 | (unique, 0x100003aa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003aa, 8) | (register, 0x4008, 8) | inferred |
| 230 | 0x33eed0 | (unique, 0x1a2300, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b2, 8) | inferred |
| 231 | 0x33eed4 | (unique, 0x100003c2, 8) = (unique, 0x100003ba, 8) + (const, 0x90, 8) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x90, 8) | exact |
| 232 | 0x33eed4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 233 | 0x33eed4 | (unique, 0x100003d2, 8) = (unique, 0x100003ca, 8) + (const, 0x94, 8) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x94, 8) | exact |
| 234 | 0x33eed4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x33eed4 | (unique, 0x100003ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ba, 8) | (register, 0x4008, 8) | inferred |
| 236 | 0x33eed4 | (unique, 0xef00, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c2, 8) | inferred |
| 237 | 0x33eed4 | (unique, 0x100003ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ca, 8) | (register, 0x4008, 8) | inferred |
| 238 | 0x33eed4 | (unique, 0x1a2300, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d2, 8) | inferred |
| 239 | 0x33eed8 | (register, 0x5080, 8) = float2float((register, 0x5120, 4)) | (register, 0x5080, 8) | (register, 0x5120, 4) | inferred |
| 240 | 0x33eedc | (unique, 0x19a400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x33eedc | (register, 0x50a0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50a0, 4) | (unique, 0x19a400, 4) | inferred |
| 242 | 0x33eee0 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x33eee4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x33eee8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 245 | 0x33eee8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 246 | 0x33eeec | (unique, 0x19a400, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x33eeec | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 248 | 0x33eef0 | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 249 | 0x33eef4 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x33eef8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 251 | 0x33eef8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 252 | 0x33eefc | (register, 0x5000, 8) = float2float((register, 0x50a0, 4)) | (register, 0x5000, 8) | (register, 0x50a0, 4) | inferred |
| 253 | 0x33ef00 | (register, 0x5020, 8) = float2float((register, 0x5040, 4)) | (register, 0x5020, 8) | (register, 0x5040, 4) | inferred |
| 254 | 0x33ef04 | (register, 0x5040, 8) = float2float((register, 0x50c0, 4)) | (register, 0x5040, 8) | (register, 0x50c0, 4) | inferred |
| 255 | 0x33ef08 | (register, 0x5060, 8) = float2float((register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5060, 4) | inferred |
| 256 | 0x33ef0c | (register, 0x50a0, 8) = float2float((register, 0x5100, 4)) | (register, 0x50a0, 8) | (register, 0x5100, 4) | inferred |
| 257 | 0x33ef10 | (ram, 0x32e550, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x5060, 8), (register, 0x5080, 8), (register, 0x50a0, 8)) |  | (ram, 0x32e550, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 258 | 0x33ef10 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x279, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x279, 4) | inferred |
| 259 | 0x33ef10 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x279, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x279, 4) | inferred |
| 260 | 0x33ef10 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x279, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x279, 4) | inferred |
| 261 | 0x33ef10 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x279, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x279, 4) | inferred |
| 262 | 0x33ef10 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x279, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x279, 4) | inferred |
| 263 | 0x33ef10 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x279, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x279, 4) | inferred |
| 264 | 0x33ef10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x279, 4) | inferred |
| 265 | 0x33ef10 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x279, 4) | inferred |
| 266 | 0x33ef10 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x279, 4) | inferred |
| 267 | 0x33ef10 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x279, 4) | inferred |
| 268 | 0x33ef10 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x279, 4) | inferred |
| 269 | 0x33ef10 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x279, 4) | inferred |
| 270 | 0x33ef10 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x279, 4) | inferred |
| 271 | 0x33ef10 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x279, 4) | inferred |
| 272 | 0x33ef10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x279, 4) | inferred |
| 273 | 0x33ef10 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x279, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x279, 4) | inferred |
| 274 | 0x33ef10 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x279, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x279, 4) | inferred |
| 275 | 0x33ef10 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x279, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x279, 4) | inferred |
| 276 | 0x33ef10 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x279, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x279, 4) | inferred |
| 277 | 0x33ef14 | (ram, 0x9520d0, 4) = phi((ram, 0x9520d0, 4), (ram, 0x9520d0, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (ram, 0x9520d0, 4) | inferred |
| 278 | 0x33ef14 | (ram, 0x9520e4, 4) = phi((ram, 0x9520e4, 4), (ram, 0x9520e4, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (ram, 0x9520e4, 4) | inferred |
| 279 | 0x33ef14 | (ram, 0x9520f0, 4) = phi((ram, 0x9520f0, 4), (ram, 0x9520f0, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (ram, 0x9520f0, 4) | inferred |
| 280 | 0x33ef14 | (ram, 0x9520f4, 4) = phi((ram, 0x9520f4, 4), (ram, 0x9520f4, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (ram, 0x9520f4, 4) | inferred |
| 281 | 0x33ef14 | (ram, 0x9520f8, 4) = phi((ram, 0x9520f8, 4), (ram, 0x9520f8, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (ram, 0x9520f8, 4) | inferred |
| 282 | 0x33ef14 | (ram, 0x952108, 4) = phi((ram, 0x952108, 4), (ram, 0x952108, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (ram, 0x952108, 4) | inferred |
| 283 | 0x33ef14 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 284 | 0x33ef14 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 285 | 0x33ef14 | (stack, 0xffffffffffffff8c, 8) = phi((stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8) | inferred |
| 286 | 0x33ef14 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 287 | 0x33ef14 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 288 | 0x33ef14 | (stack, 0xffffffffffffffa4, 8) = phi((stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8) | inferred |
| 289 | 0x33ef14 | (stack, 0xffffffffffffffac, 8) = phi((stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8) | inferred |
| 290 | 0x33ef14 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 291 | 0x33ef14 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 292 | 0x33ef14 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 293 | 0x33ef14 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 294 | 0x33ef14 | (ram, 0x990110, 8) = phi((ram, 0x990110, 8), (ram, 0x990110, 8)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (ram, 0x990110, 8) | inferred |
| 295 | 0x33ef14 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 296 | 0x33ef18 | (ram, 0x32c000, 8)((const, 0x1703, 4)) |  | (ram, 0x32c000, 8), (const, 0x1703, 4) | inferred |
| 297 | 0x33ef18 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x116, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x116, 4) | inferred |
| 298 | 0x33ef18 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x116, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x116, 4) | inferred |
| 299 | 0x33ef18 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x116, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x116, 4) | inferred |
| 300 | 0x33ef18 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x116, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x116, 4) | inferred |
| 301 | 0x33ef18 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x116, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x116, 4) | inferred |
| 302 | 0x33ef18 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x116, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x116, 4) | inferred |
| 303 | 0x33ef18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x116, 4) | inferred |
| 304 | 0x33ef18 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x116, 4) | inferred |
| 305 | 0x33ef18 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x116, 4) | inferred |
| 306 | 0x33ef18 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x116, 4) | inferred |
| 307 | 0x33ef18 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x116, 4) | inferred |
| 308 | 0x33ef18 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x116, 4) | inferred |
| 309 | 0x33ef18 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x116, 4) | inferred |
| 310 | 0x33ef18 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x116, 4) | inferred |
| 311 | 0x33ef18 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x116, 4) | inferred |
| 312 | 0x33ef18 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x116, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x116, 4) | inferred |
| 313 | 0x33ef18 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x116, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x116, 4) | inferred |
| 314 | 0x33ef18 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x116, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x116, 4) | inferred |
| 315 | 0x33ef18 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x116, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x116, 4) | inferred |
| 316 | 0x33ef1c | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 317 | 0x33ef1c | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x118, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x118, 4) | inferred |
| 318 | 0x33ef1c | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x118, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x118, 4) | inferred |
| 319 | 0x33ef1c | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x118, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x118, 4) | inferred |
| 320 | 0x33ef1c | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x118, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x118, 4) | inferred |
| 321 | 0x33ef1c | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x118, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x118, 4) | inferred |
| 322 | 0x33ef1c | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x118, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x118, 4) | inferred |
| 323 | 0x33ef1c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 324 | 0x33ef1c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x118, 4) | inferred |
| 325 | 0x33ef1c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x118, 4) | inferred |
| 326 | 0x33ef1c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x118, 4) | inferred |
| 327 | 0x33ef1c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x118, 4) | inferred |
| 328 | 0x33ef1c | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x118, 4) | inferred |
| 329 | 0x33ef1c | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x118, 4) | inferred |
| 330 | 0x33ef1c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x118, 4) | inferred |
| 331 | 0x33ef1c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | inferred |
| 332 | 0x33ef1c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x118, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x118, 4) | inferred |
| 333 | 0x33ef1c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x118, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x118, 4) | inferred |
| 334 | 0x33ef1c | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x118, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x118, 4) | inferred |
| 335 | 0x33ef1c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x118, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x118, 4) | inferred |
| 336 | 0x33ef20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 337 | 0x33ef20 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x33ef20 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 339 | 0x33ef28 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 340 | 0x33ef30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x33ef30 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x33ef30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 343 | 0x33ef34 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 344 | 0x33ef38 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff8c, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 8), (const, 0x0, 8) | inferred |
| 345 | 0x33ef38 | (stack, 0xffffffffffffff8c, 8) = piece((register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 8) | (register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 346 | 0x33ef3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x33ef3c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x33ef3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 349 | 0x33ef40 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 350 | 0x33ef44 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff9c, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 8), (const, 0x0, 8) | inferred |
| 351 | 0x33ef44 | (stack, 0xffffffffffffff9c, 8) = piece((register, 0x5000, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 8) | (register, 0x5000, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 352 | 0x33ef48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 353 | 0x33ef48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 354 | 0x33ef48 | (unique, 0x1000010a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x33ef50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 356 | 0x33ef50 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 357 | 0x33ef50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 358 | 0x33ef58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x33ef58 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 360 | 0x33ef58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 361 | 0x33ef60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 362 | 0x33ef60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 363 | 0x33ef60 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x33ef64 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 365 | 0x33ef68 | (stack, 0xffffffffffffff84, 8) = piece((register, 0x5000, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff84, 8) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 366 | 0x33ef6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x33ef6c | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 368 | 0x33ef6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 369 | 0x33ef70 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x33ef74 | (stack, 0xffffffffffffff94, 8) = piece((register, 0x5000, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff94, 8) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 371 | 0x33ef78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x33ef78 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 373 | 0x33ef78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 374 | 0x33ef7c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 375 | 0x33ef80 | (stack, 0xffffffffffffffa4, 8) = piece((register, 0x5000, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffa4, 8) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 376 | 0x33ef84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 377 | 0x33ef84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 378 | 0x33ef84 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x33ef84 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x33ef84 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 381 | 0x33ef84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | inferred |
| 382 | 0x33ef88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 383 | 0x33ef88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 384 | 0x33ef88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 385 | 0x33ef88 | (unique, 0x10000182, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 386 | 0x33ef88 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 387 | 0x33ef88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 388 | 0x33ef8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x33ef8c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x33ef8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 391 | 0x33ef90 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x33ef90 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 393 | 0x33ef90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 394 | 0x33ef94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 395 | 0x33ef98 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x33ef98 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 397 | 0x33ef9c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 398 | 0x33ef9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x33efa0 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffac, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 8), (const, 0x0, 8) | inferred |
| 400 | 0x33efa0 | (stack, 0xffffffffffffffac, 8) = piece((register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 8) | (register, 0x5000, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 401 | 0x33efa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 402 | 0x33efa4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 403 | 0x33efa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 404 | 0x33efa4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 405 | 0x33efa4 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 406 | 0x33efa4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 407 | 0x33efa8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 408 | 0x33efa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 409 | 0x33efa8 | (unique, 0x100001e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x33efac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x33efac | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 412 | 0x33efac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 413 | 0x33efb0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 414 | 0x33efb4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x33efb4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 416 | 0x33efb8 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 417 | 0x33efb8 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 418 | 0x33efb8 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x33efc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 420 | 0x33efc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 421 | 0x33efc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 422 | 0x33efc0 | (unique, 0x10000202, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 423 | 0x33efc0 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 424 | 0x33efc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 425 | 0x33efc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 426 | 0x33efc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 427 | 0x33efc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 428 | 0x33efc4 | (unique, 0x10000222, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 429 | 0x33efc4 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 430 | 0x33efc4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 431 | 0x33efc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 432 | 0x33efc8 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 433 | 0x33efc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x8, 8) | inferred |
| 434 | 0x33efcc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 435 | 0x33efd0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 436 | 0x33efd0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 437 | 0x33efd4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 438 | 0x33efd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 439 | 0x33efd8 | (stack, 0xffffffffffffffb4, 8) = piece((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb4, 8) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x33efdc | (ram, 0x321920, 8)((register, 0x8, 8)) |  | (ram, 0x321920, 8), (register, 0x8, 8) | inferred |
| 441 | 0x33efdc | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x1f8, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x1f8, 4) | inferred |
| 442 | 0x33efdc | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x1f8, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x1f8, 4) | inferred |
| 443 | 0x33efdc | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x1f8, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x1f8, 4) | inferred |
| 444 | 0x33efdc | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x1f8, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x1f8, 4) | inferred |
| 445 | 0x33efdc | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x1f8, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x1f8, 4) | inferred |
| 446 | 0x33efdc | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x1f8, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x1f8, 4) | inferred |
| 447 | 0x33efdc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x1f8, 4) | inferred |
| 448 | 0x33efdc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1f8, 4) | inferred |
| 449 | 0x33efdc | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x1f8, 4) | inferred |
| 450 | 0x33efdc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1f8, 4) | inferred |
| 451 | 0x33efdc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1f8, 4) | inferred |
| 452 | 0x33efdc | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x1f8, 4) | inferred |
| 453 | 0x33efdc | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x1f8, 4) | inferred |
| 454 | 0x33efdc | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1f8, 4) | inferred |
| 455 | 0x33efdc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1f8, 4) | inferred |
| 456 | 0x33efdc | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1f8, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1f8, 4) | inferred |
| 457 | 0x33efdc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1f8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1f8, 4) | inferred |
| 458 | 0x33efdc | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x1f8, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x1f8, 4) | inferred |
| 459 | 0x33efdc | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1f8, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1f8, 4) | inferred |
| 460 | 0x33efe4 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 461 | 0x33efe4 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x1fb, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x1fb, 4) | inferred |
| 462 | 0x33efe4 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x1fb, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x1fb, 4) | inferred |
| 463 | 0x33efe4 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x1fb, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x1fb, 4) | inferred |
| 464 | 0x33efe4 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x1fb, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x1fb, 4) | inferred |
| 465 | 0x33efe4 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x1fb, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x1fb, 4) | inferred |
| 466 | 0x33efe4 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x1fb, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x1fb, 4) | inferred |
| 467 | 0x33efe4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4) | inferred |
| 468 | 0x33efe4 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1fb, 4) | inferred |
| 469 | 0x33efe4 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x1fb, 4) | inferred |
| 470 | 0x33efe4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1fb, 4) | inferred |
| 471 | 0x33efe4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1fb, 4) | inferred |
| 472 | 0x33efe4 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x1fb, 4) | inferred |
| 473 | 0x33efe4 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x1fb, 4) | inferred |
| 474 | 0x33efe4 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1fb, 4) | inferred |
| 475 | 0x33efe4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4) | inferred |
| 476 | 0x33efe4 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1fb, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1fb, 4) | inferred |
| 477 | 0x33efe4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1fb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1fb, 4) | inferred |
| 478 | 0x33efe4 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x1fb, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x1fb, 4) | inferred |
| 479 | 0x33efe4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1fb, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1fb, 4) | inferred |
| 480 | 0x33efe8 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 481 | 0x33efe8 | (ram, 0x9520d0, 4) = indirect((ram, 0x9520d0, 4), (const, 0x1fd, 4)) | (ram, 0x9520d0, 4) | (ram, 0x9520d0, 4), (const, 0x1fd, 4) | inferred |
| 482 | 0x33efe8 | (ram, 0x9520e4, 4) = indirect((ram, 0x9520e4, 4), (const, 0x1fd, 4)) | (ram, 0x9520e4, 4) | (ram, 0x9520e4, 4), (const, 0x1fd, 4) | inferred |
| 483 | 0x33efe8 | (ram, 0x9520f0, 4) = indirect((ram, 0x9520f0, 4), (const, 0x1fd, 4)) | (ram, 0x9520f0, 4) | (ram, 0x9520f0, 4), (const, 0x1fd, 4) | inferred |
| 484 | 0x33efe8 | (ram, 0x9520f4, 4) = indirect((ram, 0x9520f4, 4), (const, 0x1fd, 4)) | (ram, 0x9520f4, 4) | (ram, 0x9520f4, 4), (const, 0x1fd, 4) | inferred |
| 485 | 0x33efe8 | (ram, 0x9520f8, 4) = indirect((ram, 0x9520f8, 4), (const, 0x1fd, 4)) | (ram, 0x9520f8, 4) | (ram, 0x9520f8, 4), (const, 0x1fd, 4) | inferred |
| 486 | 0x33efe8 | (ram, 0x952108, 4) = indirect((ram, 0x952108, 4), (const, 0x1fd, 4)) | (ram, 0x952108, 4) | (ram, 0x952108, 4), (const, 0x1fd, 4) | inferred |
| 487 | 0x33efe8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4) | inferred |
| 488 | 0x33efe8 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1fd, 4) | inferred |
| 489 | 0x33efe8 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x1fd, 4) | inferred |
| 490 | 0x33efe8 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1fd, 4) | inferred |
| 491 | 0x33efe8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1fd, 4) | inferred |
| 492 | 0x33efe8 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x1fd, 4) | inferred |
| 493 | 0x33efe8 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x1fd, 4) | inferred |
| 494 | 0x33efe8 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1fd, 4) | inferred |
| 495 | 0x33efe8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1fd, 4) | inferred |
| 496 | 0x33efe8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1fd, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1fd, 4) | inferred |
| 497 | 0x33efe8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1fd, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1fd, 4) | inferred |
| 498 | 0x33efe8 | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x1fd, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x1fd, 4) | inferred |
| 499 | 0x33efe8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1fd, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1fd, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1[16] | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1[16] | local | 0 | 0 | 0 |
| -92 | local_5c | undefined1[16] | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x33ed98\n0x33ee18"]
    BB1["Block 1\n0x33ee1c\n0x33ee30"]
    BB2["Block 2\n0x33ee34\n0x33ee48"]
    BB3["Block 3\n0x33ee50\n0x33ee5c"]
    BB4["Block 4\n0x33ee60\n0x33ee74"]
    BB5["Block 5\n0x33eed0\n0x33ef10"]
    BB6["Block 6\n0x33ee78\n0x33eecc"]
    BB7["Block 7\n0x33ef14\n0x33f004"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ed98 | 0x33ee18 | 0 | 2 |
| 1 | 0x33ee1c | 0x33ee30 | 1 | 2 |
| 2 | 0x33ee34 | 0x33ee48 | 1 | 1 |
| 3 | 0x33ee50 | 0x33ee5c | 4 | 2 |
| 4 | 0x33ee60 | 0x33ee74 | 1 | 2 |
| 5 | 0x33eed0 | 0x33ef10 | 1 | 1 |
| 6 | 0x33ee78 | 0x33eecc | 1 | 1 |
| 7 | 0x33ef14 | 0x33f004 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x33ed98\n0x33ee1b"]
    BB1["Block 1\n0x33ee1c\n0x33ee33"]
    BB2["Block 2\n0x33ee34\n0x33ee4b"]
    BB3["Block 3\n0x33ee4c\n0x33ee4f"]
    BB4["Block 4\n0x33ee50\n0x33ee5f"]
    BB5["Block 5\n0x33ee60\n0x33ee77"]
    BB6["Block 6\n0x33ee78\n0x33eecf"]
    BB7["Block 7\n0x33eed0\n0x33ef13"]
    BB8["Block 8\n0x33ef14\n0x33f007"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ed98 | 0x33ee1b | 33 |
| 1 | 0x33ee1c | 0x33ee33 | 6 |
| 2 | 0x33ee34 | 0x33ee4b | 6 |
| 3 | 0x33ee4c | 0x33ee4f | 1 |
| 4 | 0x33ee50 | 0x33ee5f | 4 |
| 5 | 0x33ee60 | 0x33ee77 | 6 |
| 6 | 0x33ee78 | 0x33eecf | 22 |
| 7 | 0x33eed0 | 0x33ef13 | 17 |
| 8 | 0x33ef14 | 0x33f007 | 61 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | void * |
| parameter | cam | void * |
| parameter | in | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x31c6e0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x321920, 8) |
| call_arg | callee: (ram, 0x32e550, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x321920, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLCameraBeginUpdate["_rwOpenGLCameraBeginUpdate"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rwOpenGLCameraBeginUpdate -->|"call"| RwFrameGetLTM_callee
    Select_callee["Select"]
    _rwOpenGLCameraBeginUpdate -->|"call"| Select_callee
    Viewport_callee["Viewport"]
    _rwOpenGLCameraBeginUpdate -->|"call"| Viewport_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glLoadIdentity_callee
    emu_glMultMatrixf_callee["emu_glMultMatrixf"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glMultMatrixf_callee
    emu_glFrustum_callee["emu_glFrustum"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glFrustum_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glLoadIdentity_callee
    emu_glMultMatrixf_callee["emu_glMultMatrixf"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glMultMatrixf_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    _rwOpenGLCameraBeginUpdate -->|"call"| emu_glLoadIdentity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x33edbc` | No | Yes | RwFrameGetLTM |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x33ee38` | No | Yes | Select |
| `Viewport` | `RQRenderTarget` | `0x31c6e0` | `0x33ee48` | No | Yes | Viewport |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ee64` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33ee68` | No | Yes | emu_glLoadIdentity |
| `emu_glMultMatrixf` | `—` | `0x321920` | `0x33eec8` | No | Yes | emu_glMultMatrixf |
| `emu_glFrustum` | `—` | `0x32e550` | `0x33ef10` | No | Yes | emu_glFrustum |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ef18` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33ef1c` | No | Yes | emu_glLoadIdentity |
| `emu_glMultMatrixf` | `—` | `0x321920` | `0x33efdc` | No | Yes | emu_glMultMatrixf |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33efe4` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33efe8` | No | Yes | emu_glLoadIdentity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f28` | — | — | DATA | No | Yes |
| `0x866ee0` | — | — | INDIRECTION | No | Yes |
| `0x888550` | — | — | DATA | No | Yes |
| `0x342d60` | _rwOpenGLSetStandards | — | DATA | No | Yes |
