# Function: `SetLightProperties`

> **Qualified Name:** `CRealTimeShadow::SetLightProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc604` |
| **Signature** | `RwFrame * SetLightProperties(CRealTimeShadow * this, float Azimuth, float Elevation, bool bUpdateCamera)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x7dc604` .. `0x7dc6e7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:933
DWARF DIE: 1262b3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwFrame * SetLightProperties(CRealTimeShadow * this, float Azimuth, float Elevation, bool bUpdateCamera)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc604
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: RwFrame * SetLightProperties(CRealTimeShadow * this, float Azimuth, float Elevation, bool bUpdateCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameRotate @ 0x31c0f0 | (global)
 * CALLEE: RwV3dTransformVector @ 0x327c50 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: RwFrame * | RwFrame
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:933
   DWARF DIE: 1262b3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwFrame * SetLightProperties(CRealTimeShadow * this, float Azimuth,
   float Elevation, bool bUpdateCamera) */

RwFrame * __thiscall
CRealTimeShadow::SetLightProperties
          (CRealTimeShadow *this,float Azimuth,float Elevation,bool bUpdateCamera)

{
  RwMatrix *matrix;
  undefined8 uVar1;
  void *pvVar2;
  RwFrame *frame;
  RwFrame *frame_00;
  RwV3d RStack_40;
  
                    /* Unresolved local var: RwV3d Zaxis@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwV3d newXaxis@[???] */
  frame = (this->m_pDirectionalLight->object).object.parent;
  if (frame != (RwFrame *)0x0) {
    RwFrameRotate(frame,&SetLightProperties::Yaxis,-Azimuth,rwCOMBINEREPLACE);
    RwV3dTransformVector(&RStack_40,&SetLightProperties::Xaxis,&frame->modelling);
    RwFrameRotate(frame,&RStack_40,Elevation,rwCOMBINEPOSTCONCAT);
    if (bUpdateCamera) {
                    /* Begin: inline RwCamera * SetLight(CShadowCamera * this, RpLight * light)
                       Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???] */
      pvVar2 = (this->m_pDirectionalLight->object).object.parent;
      frame_00 = (this->m_ShadowCamera->m_pShadowCamera->object).object.parent;
      (frame_00->modelling).right.z = *(RwReal *)((long)pvVar2 + 0x28);
      uVar1 = *(undefined8 *)((long)pvVar2 + 0x20);
      matrix = &frame_00->modelling;
      (matrix->right).x = (RwReal)(int)uVar1;
      (matrix->right).y = (RwReal)(int)((ulong)uVar1 >> 0x20);
      (frame_00->modelling).up.z = *(RwReal *)((long)pvVar2 + 0x38);
      uVar1 = *(undefined8 *)((long)pvVar2 + 0x30);
      (frame_00->modelling).up.x = (RwReal)(int)uVar1;
      (frame_00->modelling).up.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
      (frame_00->modelling).at.z = *(RwReal *)((long)pvVar2 + 0x48);
      uVar1 = *(undefined8 *)((long)pvVar2 + 0x40);
      (frame_00->modelling).at.x = (RwReal)(int)uVar1;
      (frame_00->modelling).at.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
      RwMatrixUpdate(matrix);
      RwFrameUpdateObjects(frame_00);
    }
  }
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc604` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dc604` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dc620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7dc620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dc62c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7dc62c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dc62c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dc62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dc630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7dc630` | **CBRANCH** | `` | `(ram, 0x7dc6cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7dc638` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 11 | `0x7dc648` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x4098, 8), (unique, 0x10000050, 8), (...` | Direct function call |
| 12 | `0x7dc648` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x864998, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dc650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dc65c` | **CALL** | `` | `(ram, 0x327c50, 8), (register, 0x8, 8), (unique, 0x10000048, 8), (uni...` | Direct function call |
| 15 | `0x7dc65c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x86498c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7dc670` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x4098, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 17 | `0x7dc674` | **CBRANCH** | `` | `(ram, 0x7dc6cc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7dc678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7dc678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7dc67c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7dc67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dc680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 23 | `0x7dc680` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dc684` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7dc684` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7dc684` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7dc684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7dc688` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7dc688` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7dc688` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7dc688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dc68c` | **INT_ADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x28, 8)` | Integer addition |
| 33 | `0x7dc68c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7dc68c` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 35 | `0x7dc68c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 36 | `0x7dc694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x7dc694` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7dc694` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7dc694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7dc698` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x20, 8)` | Integer addition |
| 41 | `0x7dc698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7dc698` | **CAST** | `(unique, 0x10000268, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 43 | `0x7dc698` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 44 | `0x7dc69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x10000280, 4)` | Store value to memory address |
| 45 | `0x7dc69c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7dc69c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7dc69c` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7dc69c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7dc69c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7dc69c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7dc69c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7dc69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000284, 4)` | Store value to memory address |
| 53 | `0x7dc69c` | **INT_RIGHT** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000278, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x7dc69c` | **CAST** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x7dc69c` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 56 | `0x7dc69c` | **CAST** | `(unique, 0x10000284, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 57 | `0x7dc6a0` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x38, 8)` | Integer addition |
| 58 | `0x7dc6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7dc6a0` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 60 | `0x7dc6a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 61 | `0x7dc6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x7dc6a4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7dc6a4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7dc6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7dc6a8` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x30, 8)` | Integer addition |
| 66 | `0x7dc6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7dc6a8` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 68 | `0x7dc6a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 69 | `0x7dc6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (unique, 0x100002b0, 4)` | Store value to memory address |
| 70 | `0x7dc6ac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x7dc6ac` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x7dc6ac` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7dc6ac` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7dc6ac` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7dc6ac` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7dc6ac` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7dc6ac` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7dc6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x100002b4, 4)` | Store value to memory address |
| 79 | `0x7dc6ac` | **INT_RIGHT** | `(unique, 0x10000218, 8)` | `(unique, 0x100002a8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7dc6ac` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 81 | `0x7dc6ac` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 82 | `0x7dc6ac` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 83 | `0x7dc6b0` | **INT_ADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x48, 8)` | Integer addition |
| 84 | `0x7dc6b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x7dc6b0` | **CAST** | `(unique, 0x100002b8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 86 | `0x7dc6b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 87 | `0x7dc6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x7dc6b4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7dc6b4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7dc6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7dc6b8` | **INT_ADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x40, 8)` | Integer addition |
| 92 | `0x7dc6b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7dc6b8` | **CAST** | `(unique, 0x100002c8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 94 | `0x7dc6b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 95 | `0x7dc6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x100002e0, 4)` | Store value to memory address |
| 96 | `0x7dc6bc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x7dc6bc` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x7dc6bc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7dc6bc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7dc6bc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7dc6bc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7dc6bc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7dc6bc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7dc6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (unique, 0x100002e4, 4)` | Store value to memory address |
| 105 | `0x7dc6bc` | **INT_RIGHT** | `(unique, 0x10000250, 8)` | `(unique, 0x100002d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x7dc6bc` | **CAST** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 107 | `0x7dc6bc` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 108 | `0x7dc6bc` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 109 | `0x7dc6c0` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x7dc6c8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 111 | `0x7dc6cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x7dc6e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Elevation | (register, 0x5020, 4) | ? | — | 78 | 78 | 0 |
| uVar1 | (register, 0x4040, 8) | ? | — | 101 | 446 | 345 |
| uVar1 | (register, 0x4040, 8) | ? | — | 111 | 453 | 342 |
| uVar1 | (register, 0x4040, 8) | ? | — | 120 | 460 | 340 |
| Azimuth | (register, 0x5000, 4) | ? | — | 36 | 36 | 0 |
| matrix | (register, 0x4000, 8) | ? | — | 124 | 418 | 294 |
| this | (register, 0x4000, 8) | ? | — | 371 | 376 | 5 |
| frame | (register, 0x4098, 8) | ? | — | 32 | 374 | 342 |
| bUpdateCamera | (register, 0x4008, 1) | ? | — | 83 | 83 | 0 |
| pvVar2 | (register, 0x4048, 8) | ? | — | 91 | 458 | 367 |
| frame_00 | (register, 0x40a0, 8) | ? | — | 93 | 437 | 344 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Elevation | float | 1 |
| Azimuth | float | 1 |
| this | CRealTimeShadow * | 1 |
| bUpdateCamera | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| this | CRealTimeShadow * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 42

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc604 | — |
| block_1 | BlockNode | B1 | 0x7dc634 | — |
| block_2 | BlockNode | B2 | 0x7dc678 | — |
| block_3 | BlockNode | B3 | 0x7dc6cc | — |
| stmt_0 | StmtNode | assignment | 0x7dc604 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc604 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7dc620 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dc620 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7dc62c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dc62c | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dc62c | 6 |
| expr_13 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc62c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dc630 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7dc630 | 9 |
| expr_19 | ExprNode | None (ram, 0x7dc6cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dc638 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7dc648 | 11 |
| expr_23 | ExprNode | None (ram, 0x31c0f0, 8), (register, 0x4098, 8), (unique, 0x10000050, 8), (reg... | — | — |
| stmt_24 | StmtNode | assignment | 0x7dc648 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x864998, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dc650 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7dc65c | 14 |
| expr_29 | ExprNode | None (ram, 0x327c50, 8), (register, 0x8, 8), (unique, 0x10000048, 8), (unique... | — | — |
| stmt_30 | StmtNode | assignment | 0x7dc65c | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x86498c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7dc670 | 16 |
| expr_33 | ExprNode | None (ram, 0x31c0f0, 8), (register, 0x4098, 8), (register, 0x8, 8), (register... | — | — |
| stmt_34 | StmtNode | branch | 0x7dc674 | 17 |
| expr_35 | ExprNode | None (ram, 0x7dc6cc, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7dc678 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dc678 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7dc67c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dc67c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7dc680 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dc680 | 23 |
| expr_47 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7dc684 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dc684 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dc684 | 26 |
| expr_53 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dc684 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7dc688 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dc688 | 29 |
| expr_59 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dc688 | 30 |
| expr_61 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dc688 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dc68c | 32 |
| expr_65 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7dc68c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dc68c | 34 |
| expr_69 | ExprNode | (unique, 0x10000258, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dc68c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000260, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7dc694 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dc694 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dc694 | 38 |
| expr_77 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dc694 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dc698 | 40 |
| expr_81 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7dc698 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dc698 | 42 |
| expr_85 | ExprNode | (unique, 0x10000268, 8) (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dc698 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7dc69c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x10000280, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dc69c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dc69c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dc69c | 47 |
| expr_95 | ExprNode | (register, 0x4044, 4) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dc69c | 48 |
| expr_97 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dc69c | 49 |
| expr_99 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dc69c | 50 |
| expr_101 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dc69c | 51 |
| expr_103 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7dc69c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000284, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dc69c | 53 |
| expr_107 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000278, 8), (const, 0x20, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dc69c | 54 |
| expr_109 | ExprNode | (unique, 0x10000278, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dc69c | 55 |
| expr_111 | ExprNode | (unique, 0x10000280, 4) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dc69c | 56 |
| expr_113 | ExprNode | (unique, 0x10000284, 4) (register, 0x4044, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dc6a0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7dc6a0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dc6a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000288, 8) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dc6a0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7dc6a4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dc6a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dc6a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dc6a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dc6a8 | 65 |
| expr_131 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7dc6a8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dc6a8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000298, 8) (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dc6a8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7dc6ac | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (unique, 0x100002b0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dc6ac | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dc6ac | 71 |
| expr_143 | ExprNode | (register, 0x4044, 4) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dc6ac | 72 |
| expr_145 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dc6ac | 73 |
| expr_147 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dc6ac | 74 |
| expr_149 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dc6ac | 75 |
| expr_151 | ExprNode | (unique, 0x10000200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dc6ac | 76 |
| expr_153 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dc6ac | 77 |
| expr_155 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7dc6ac | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x100002b4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dc6ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100002a8, 8), (const, 0x20, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dc6ac | 80 |
| expr_161 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dc6ac | 81 |
| expr_163 | ExprNode | (unique, 0x100002b0, 4) (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dc6ac | 82 |
| expr_165 | ExprNode | (unique, 0x100002b4, 4) (register, 0x4044, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dc6b0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x48, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7dc6b0 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dc6b0 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dc6b0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x7dc6b4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dc6b4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dc6b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000f0, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dc6b4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dc6b8 | 91 |
| expr_183 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7dc6b8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dc6b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dc6b8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7dc6bc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x100002e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dc6bc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dc6bc | 97 |
| expr_195 | ExprNode | (register, 0x4044, 4) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dc6bc | 98 |
| expr_197 | ExprNode | (unique, 0x10000220, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dc6bc | 99 |
| expr_199 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dc6bc | 100 |
| expr_201 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dc6bc | 101 |
| expr_203 | ExprNode | (unique, 0x10000238, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dc6bc | 102 |
| expr_205 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dc6bc | 103 |
| expr_207 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7dc6bc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (unique, 0x100002e4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dc6bc | 105 |
| expr_211 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100002d8, 8), (const, 0x20, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dc6bc | 106 |
| expr_213 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dc6bc | 107 |
| expr_215 | ExprNode | (unique, 0x100002e0, 4) (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dc6bc | 108 |
| expr_217 | ExprNode | (unique, 0x100002e4, 4) (register, 0x4044, 4) | — | — |
| stmt_218 | StmtNode | call | 0x7dc6c0 | 109 |
| expr_219 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | call | 0x7dc6c8 | 110 |
| expr_221 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dc6cc | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | return | 0x7dc6e4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc604 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7dc604 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x7dc620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7dc620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7dc62c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7dc62c | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7dc62c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7dc62c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7dc630 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7dc630 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc6cc, 1) |  | (ram, 0x7dc6cc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7dc638 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7dc648 | (ram, 0x31c0f0, 8)((register, 0x4098, 8), (unique, 0x10000050, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x4098, 8), (unique, 0x10000050, 8),... | inferred |
| 12 | 0x7dc648 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x864998, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x864998, 8) | inferred |
| 13 | 0x7dc650 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7dc65c | (ram, 0x327c50, 8)((register, 0x8, 8), (unique, 0x10000048, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c50, 8), (register, 0x8, 8), (unique, 0x10000048, 8), (u... | inferred |
| 15 | 0x7dc65c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x86498c, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x86498c, 8) | inferred |
| 16 | 0x7dc670 | (ram, 0x31c0f0, 8)((register, 0x4098, 8), (register, 0x8, 8), (register, 0x5020, 4), (const, 0x2, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x4098, 8), (register, 0x8, 8), (reg... | inferred |
| 17 | 0x7dc674 | if ((register, 0x4008, 1)) goto (ram, 0x7dc6cc, 1) |  | (ram, 0x7dc6cc, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x7dc678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7dc678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7dc67c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7dc67c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x7dc680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 23 | 0x7dc680 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7dc684 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7dc684 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7dc684 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7dc684 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7dc688 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7dc688 | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7dc688 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7dc688 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7dc68c | (unique, 0x10000260, 8) = (unique, 0x10000258, 8) + (const, 0x28, 8) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x28, 8) | exact |
| 33 | 0x7dc68c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7dc68c | (unique, 0x10000258, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000258, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x7dc68c | (unique, 0xc000, 8) = cast((unique, 0x10000260, 8)) | (unique, 0xc000, 8) | (unique, 0x10000260, 8) | inferred |
| 36 | 0x7dc694 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x7dc694 | (unique, 0x100000b0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 38 | 0x7dc694 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7dc694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7dc698 | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (const, 0x20, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x20, 8) | exact |
| 41 | 0x7dc698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7dc698 | (unique, 0x10000268, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000268, 8) | (register, 0x4048, 8) | inferred |
| 43 | 0x7dc698 | (unique, 0xc200, 8) = cast((unique, 0x10000270, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8) | inferred |
| 44 | 0x7dc69c | *((unique, 0x100001c8, 8)) = (unique, 0x10000280, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x10000280, 4) | exact |
| 45 | 0x7dc69c | (register, 0x4000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 46 | 0x7dc69c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 47 | 0x7dc69c | (register, 0x4044, 4) = subpiece((unique, 0x100001e0, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7dc69c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7dc69c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7dc69c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7dc69c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x4, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7dc69c | *((unique, 0x100001d8, 8)) = (unique, 0x10000284, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000284, 4) | exact |
| 53 | 0x7dc69c | (unique, 0x100001e0, 8) = int_right((unique, 0x10000278, 8), (const, 0x20, 4)) | (unique, 0x100001e0, 8) | (unique, 0x10000278, 8), (const, 0x20, 4) | inferred |
| 54 | 0x7dc69c | (unique, 0x10000278, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000278, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x7dc69c | (unique, 0x10000280, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000280, 4) | (register, 0x4040, 4) | inferred |
| 56 | 0x7dc69c | (unique, 0x10000284, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000284, 4) | (register, 0x4044, 4) | inferred |
| 57 | 0x7dc6a0 | (unique, 0x10000290, 8) = (unique, 0x10000288, 8) + (const, 0x38, 8) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x38, 8) | exact |
| 58 | 0x7dc6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7dc6a0 | (unique, 0x10000288, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000288, 8) | (register, 0x4048, 8) | inferred |
| 60 | 0x7dc6a0 | (unique, 0xc000, 8) = cast((unique, 0x10000290, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8) | inferred |
| 61 | 0x7dc6a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x7dc6a4 | (unique, 0x100000d0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 63 | 0x7dc6a4 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7dc6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7dc6a8 | (unique, 0x100002a0, 8) = (unique, 0x10000298, 8) + (const, 0x30, 8) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x30, 8) | exact |
| 66 | 0x7dc6a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7dc6a8 | (unique, 0x10000298, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000298, 8) | (register, 0x4048, 8) | inferred |
| 68 | 0x7dc6a8 | (unique, 0xc200, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8) | inferred |
| 69 | 0x7dc6ac | *((unique, 0x100001f8, 8)) = (unique, 0x100002b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (unique, 0x100002b0, 4) | exact |
| 70 | 0x7dc6ac | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 71 | 0x7dc6ac | (register, 0x4044, 4) = subpiece((unique, 0x10000218, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7dc6ac | (unique, 0x100001e8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100001e8, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 73 | 0x7dc6ac | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x10, 8) | inferred |
| 74 | 0x7dc6ac | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7dc6ac | (unique, 0x10000200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 76 | 0x7dc6ac | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 77 | 0x7dc6ac | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x4, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7dc6ac | *((unique, 0x10000210, 8)) = (unique, 0x100002b4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x100002b4, 4) | exact |
| 79 | 0x7dc6ac | (unique, 0x10000218, 8) = int_right((unique, 0x100002a8, 8), (const, 0x20, 4)) | (unique, 0x10000218, 8) | (unique, 0x100002a8, 8), (const, 0x20, 4) | inferred |
| 80 | 0x7dc6ac | (unique, 0x100002a8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x7dc6ac | (unique, 0x100002b0, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002b0, 4) | (register, 0x4040, 4) | inferred |
| 82 | 0x7dc6ac | (unique, 0x100002b4, 4) = cast((register, 0x4044, 4)) | (unique, 0x100002b4, 4) | (register, 0x4044, 4) | inferred |
| 83 | 0x7dc6b0 | (unique, 0x100002c0, 8) = (unique, 0x100002b8, 8) + (const, 0x48, 8) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x48, 8) | exact |
| 84 | 0x7dc6b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x7dc6b0 | (unique, 0x100002b8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002b8, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x7dc6b0 | (unique, 0xc000, 8) = cast((unique, 0x100002c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8) | inferred |
| 87 | 0x7dc6b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x7dc6b4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000f0, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 89 | 0x7dc6b4 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x20, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000f0, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7dc6b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 91 | 0x7dc6b8 | (unique, 0x100002d0, 8) = (unique, 0x100002c8, 8) + (const, 0x40, 8) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x40, 8) | exact |
| 92 | 0x7dc6b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7dc6b8 | (unique, 0x100002c8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002c8, 8) | (register, 0x4048, 8) | inferred |
| 94 | 0x7dc6b8 | (unique, 0xc200, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d0, 8) | inferred |
| 95 | 0x7dc6bc | *((unique, 0x10000230, 8)) = (unique, 0x100002e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x100002e0, 4) | exact |
| 96 | 0x7dc6bc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7dc6bc | (register, 0x4044, 4) = subpiece((unique, 0x10000250, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7dc6bc | (unique, 0x10000220, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000220, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 99 | 0x7dc6bc | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x20, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x20, 8) | inferred |
| 100 | 0x7dc6bc | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7dc6bc | (unique, 0x10000238, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000238, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 102 | 0x7dc6bc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x20, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x20, 8) | inferred |
| 103 | 0x7dc6bc | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7dc6bc | *((unique, 0x10000248, 8)) = (unique, 0x100002e4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (unique, 0x100002e4, 4) | exact |
| 105 | 0x7dc6bc | (unique, 0x10000250, 8) = int_right((unique, 0x100002d8, 8), (const, 0x20, 4)) | (unique, 0x10000250, 8) | (unique, 0x100002d8, 8), (const, 0x20, 4) | inferred |
| 106 | 0x7dc6bc | (unique, 0x100002d8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d8, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x7dc6bc | (unique, 0x100002e0, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002e0, 4) | (register, 0x4040, 4) | inferred |
| 108 | 0x7dc6bc | (unique, 0x100002e4, 4) = cast((register, 0x4044, 4)) | (unique, 0x100002e4, 4) | (register, 0x4044, 4) | inferred |
| 109 | 0x7dc6c0 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x7dc6c8 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 111 | 0x7dc6cc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x7dc6e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc604\n0x7dc630"]
    BB1["Block 1\n0x7dc634\n0x7dc674"]
    BB2["Block 2\n0x7dc678\n0x7dc6c8"]
    BB3["Block 3\n0x7dc6cc\n0x7dc6e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc604 | 0x7dc630 | 0 | 2 |
| 1 | 0x7dc634 | 0x7dc674 | 1 | 2 |
| 2 | 0x7dc678 | 0x7dc6c8 | 1 | 1 |
| 3 | 0x7dc6cc | 0x7dc6e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc604\n0x7dc633"]
    BB1["Block 1\n0x7dc634\n0x7dc677"]
    BB2["Block 2\n0x7dc678\n0x7dc6cb"]
    BB3["Block 3\n0x7dc6cc\n0x7dc6e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc604 | 0x7dc633 | 12 |
| 1 | 0x7dc634 | 0x7dc677 | 17 |
| 2 | 0x7dc678 | 0x7dc6cb | 21 |
| 3 | 0x7dc6cc | 0x7dc6e7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Elevation | float |
| parameter | Azimuth | float |
| parameter | this | CRealTimeShadow * |
| parameter | bUpdateCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x327c50, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetLightProperties["SetLightProperties"]
    SetLightProperties_caller["SetLightProperties"]
    SetLightProperties_caller --> SetLightProperties
    RwFrameRotate_callee["RwFrameRotate"]
    SetLightProperties -->|"call"| RwFrameRotate_callee
    RwV3dTransformVector_callee["RwV3dTransformVector"]
    SetLightProperties -->|"call"| RwV3dTransformVector_callee
    RwFrameRotate_callee["RwFrameRotate"]
    SetLightProperties -->|"call"| RwFrameRotate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    SetLightProperties -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    SetLightProperties -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightProperties` | `CRealTimeShadow` | `0x31cfc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x7dc648` | No | Yes | RwFrameRotate |
| `RwV3dTransformVector` | `—` | `0x327c50` | `0x7dc65c` | No | Yes | RwV3dTransformVector |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x7dc670` | No | Yes | RwFrameRotate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7dc6c0` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7dc6c8` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f890` | — | — | DATA | No | Yes |
| `0x31cfcc` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | COMPUTED_CALL | Yes | Yes |
| `0x886930` | — | — | INDIRECTION | No | Yes |
| `0x90b618` | — | — | DATA | No | Yes |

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

