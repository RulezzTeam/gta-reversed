# Function: `RsSavePresetView`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d52c0` |
| **Signature** | `RwBool RsSavePresetView(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x6d52c0` .. `0x6d55c7` |

## Function Metadata

**Comment:**

skeleton.cpp:1282
DWARF DIE: e67c6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d52c0
 * Signature: RwBool RsSavePresetView(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwOsGetFileInterface @ 0x31ea00 | (global)
 * CALLEE: psPathnameCreate @ 0x31aa20 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: psPathnameDestroy @ 0x32bba0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RsLoadPresetViews @ 0x6d4f5c | (global)
 * CALLEE: RsSetPresetView @ 0x6d4d80 | (global)
 * CALLEE: ? @ (ram, 0xd9b348, 8) | (global)
 * CALLEE: psErrorMessage @ 0x32cb70 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: RwCamera * | RwCamera
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d[85] | RwV3d[85
 * TYPE: void * | void
 * TYPE: RwChar * | RwChar
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: RwFileFunctions * | RwFileFunctions
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
 */

/* skeleton.cpp:1282
   DWARF DIE: e67c6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsSavePresetView(RwCamera *camera)

{
  long lVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  int iVar5;
  RwBool RVar6;
  RwFileFunctions *pRVar7;
  RwChar *buffer;
  void *pvVar8;
  RwMatrix *pRVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4[2] local_4a0 [2];
  RwV3d local_498 [85];
  long local_98;
  
                    /* Unresolved local var: RwChar[1024] line@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwFileFunctions * fileFuncs@[???]
                       Unresolved local var: RwChar * path@[???]
                       Unresolved local var: void * fp@[???]
                       Unresolved local var: RwReal el@[???]
                       Unresolved local var: RwReal az@[???]
                       Unresolved local var: RwV3d pos@[???]
                       Unresolved local var: RwUInt32 length@[???] */
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  pRVar7 = RwOsGetFileInterface();
  if (pRVar7 != (RwFileFunctions *)0x0) {
                    /* Begin: inline RwChar * RsPathnameCreate(RwChar * srcBuffer) */
    buffer = psPathnameCreate(ViewsFileName);
    pvVar8 = (*pRVar7->rwfopen)(buffer,(RwChar *)"a");
                    /* Begin: inline void RsPathnameDestroy(RwChar * buffer) */
    psPathnameDestroy(buffer);
    if (pvVar8 != (void *)0x0) {
                    /* Begin: inline void CameraElAzPosFromLTM(RwCamera * camera, RwReal *
                       elevation, RwReal * azimuth, RwV3d * pos)
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwV3d * at@[???]
                       Unresolved local var: RwMatrix * matrix@[???]
                       Unresolved local var: RwReal dot@[???]
                       Unresolved local var: RwV3d projAt@[???] */
      pRVar9 = RwFrameGetLTM((camera->object).object.parent);
      RVar4 = Yaxis.z;
      RVar3 = Yaxis.y;
      RVar2 = Yaxis.x;
      fVar10 = (pRVar9->pos).x;
      fVar11 = (pRVar9->pos).y;
      local_498[0].x = (pRVar9->at).x;
      local_498[0].y = (pRVar9->at).y;
      fVar12 = (pRVar9->pos).z;
      local_498[0].z = (pRVar9->at).z;
      fVar13 = local_498[0].y * Yaxis.y + Yaxis.x * local_498[0].x + Yaxis.z * local_498[0].z;
      fVar15 = 1.0;
      if ((fVar13 <= 1.0) && (fVar15 = fVar13, fVar13 < -1.0)) {
        fVar15 = -1.0;
      }
                    /* Begin: inline float acos(float __lcpp_x) */
      fVar13 = acosf(fVar15);
      local_498[0].z = local_498[0].z - RVar4 * fVar15;
      local_498[0].x = local_498[0].x - RVar2 * fVar15;
      local_498[0].y = local_498[0].y - RVar3 * fVar15;
      RwV3dNormalize(local_498,local_498);
      RVar4 = local_498[0].z;
      RVar3 = local_498[0].y;
      RVar2 = local_498[0].x;
      fVar14 = local_498[0].z + local_498[0].y * 0.0 + local_498[0].x * 0.0;
      fVar15 = 1.0;
      if ((fVar14 <= 1.0) && (fVar15 = fVar14, fVar14 < -1.0)) {
        fVar15 = -1.0;
      }
                    /* Begin: inline float acos(float __lcpp_x) */
      fVar15 = acosf(fVar15);
      fVar14 = (fVar15 * 180.0) / 3.1415927;
      fVar15 = -fVar14;
      if (0.0 <= RVar3 * Xaxis.y + Xaxis.x * RVar2 + Xaxis.z * RVar4) {
        fVar15 = fVar14;
      }
      (**(code **)((long)RwEngineInstance + 0x1d0))
                ((double)fVar10,(double)fVar11,(double)fVar12,
                 (double)((fVar13 * -180.0) / 3.1415927 + 90.0),(double)fVar15,
                 (double)camera->nearPlane,(double)camera->farPlane,local_498,
                 "%0.6f %0.6f %0.6f  %0.6f %0.6f  %0.6f %0.6f %s%d\n",&DAT_0085ec5a,NumPresetViews);
      (**(code **)((long)RwEngineInstance + 0x220))(local_498);
      iVar5 = (*pRVar7->rwfputs)((RwChar *)local_498,pvVar8);
      if (iVar5 < 1) {
                    /* Begin: inline void RsErrorMessage(RwChar * text)
                       Begin: inline RsEventStatus RsKeyboardEventHandler(RsEvent event, void *
                       param) */
        local_4a0[0] = 0x420;
        if (RsGlobal.keyboard.used != 0) {
          (*RsGlobal.keyboard.inputEventHandler)(rsKEYUP,local_4a0);
        }
        psErrorMessage((RwChar *)"Cannot write to preset view file");
        RVar6 = 0;
      }
      else {
        RVar6 = RsLoadPresetViews();
        if (RVar6 != 0) {
          RsSetPresetView(camera,NumPresetViews + -1);
        }
      }
      (*pRVar7->rwfclose)(pvVar8);
      goto LAB_006d5584;
    }
                    /* Begin: inline void RsErrorMessage(RwChar * text)
                       Begin: inline RsEventStatus RsKeyboardEventHandler(RsEvent event, void *
                       param) */
    local_498[0].x = 1.47977e-42;
    if (RsGlobal.keyboard.used != 0) {
      (*RsGlobal.keyboard.inputEventHandler)(rsKEYUP,local_498);
    }
    psErrorMessage((RwChar *)"Cannot open preset view file");
  }
  RVar6 = 0;
LAB_006d5584:
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return RVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d52ec` | **CALLOTHER** | `(unique, 0x100000ab, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d52f0` | **INT_ADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6d52f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d52f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 4 | `0x6d52fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea00, 8)` | Direct function call |
| 5 | `0x6d52fc` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d52fc` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d52fc` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d52fc` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d52fc` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6d52fc` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d52fc` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6d52fc` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d52fc` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d52fc` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d52fc` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d52fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4040, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6d52fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d52fc` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6d52fc` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d5304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6d5304` | **CBRANCH** | `` | `(ram, 0x6d5538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6d5310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aa20, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 23 | `0x6d5310` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d5310` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d5310` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6d5310` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d5310` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d5310` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d5310` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6d5310` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d5310` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6d5310` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d5310` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6d5310` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d5310` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d5310` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d5310` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0x98cd48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d5314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6d5314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d5324` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002d6, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x6d5324` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d5324` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d5324` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d5324` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d5324` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d5324` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d5324` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d5324` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d5324` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d5324` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d5324` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d5324` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d5324` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d5324` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d5324` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x857171, 8)` | Direct copy/assignment of a value |
| 56 | `0x6d5324` | **CAST** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 57 | `0x6d5330` | **CALL** | `` | `(ram, 0x32bba0, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x6d5330` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d5330` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d5330` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d5330` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d5330` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d5330` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d5330` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d5330` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d5330` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d5330` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d5330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d5330` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d5330` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d5330` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d5334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6d5334` | **CBRANCH** | `` | `(ram, 0x6d5504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6d5338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6d5338` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d5338` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d5338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d533c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x6d533c` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d533c` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d533c` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d533c` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d533c` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d533c` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d533c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d533c` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d533c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6d533c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d533c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d533c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d533c` | **COPY** | `(unique, 0x1000029e, 4)` | `(ram, 0x98cd3c, 4)` | Direct copy/assignment of a value |
| 92 | `0x6d533c` | **COPY** | `(unique, 0x100002a2, 4)` | `(ram, 0x98cd40, 4)` | Direct copy/assignment of a value |
| 93 | `0x6d533c` | **COPY** | `(unique, 0x100002a6, 4)` | `(ram, 0x98cd44, 4)` | Direct copy/assignment of a value |
| 94 | `0x6d5340` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 95 | `0x6d5340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d5340` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d5354` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x6d5354` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d5354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d535c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 101 | `0x6d5368` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 102 | `0x6d5368` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x6d5368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d5368` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d5368` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d5368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d536c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6d536c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d536c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d5370` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6d5370` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d5370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d5378` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (ram, 0x98cd40, 4)` | Floating-point multiplication |
| 114 | `0x6d537c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cd3c, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 115 | `0x6d537c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x6d5380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cd44, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 117 | `0x6d5380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x6d5388` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 119 | `0x6d5388` | **CBRANCH** | `` | `(ram, 0x6d53a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6d5388` | **COPY** | `(unique, 0x100002be, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 121 | `0x6d5390` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 122 | `0x6d5398` | **CBRANCH** | `` | `(ram, 0x6d53a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6d5398` | **COPY** | `(unique, 0x100002c2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 124 | `0x6d539c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 125 | `0x6d53a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002c2, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6d53a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5120, 4)` | Direct function call |
| 127 | `0x6d53a4` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d53a4` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d53a4` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d53a4` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d53a4` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d53a4` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d53a4` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d53a4` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d53a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d53a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d53a4` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d53a4` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d53bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100002a6, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 140 | `0x6d53bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 141 | `0x6d53c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3340000, 4)` | Floating-point multiplication |
| 142 | `0x6d53cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000029e, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 143 | `0x6d53cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 144 | `0x6d53d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100002a2, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 145 | `0x6d53d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 146 | `0x6d53d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 147 | `0x6d53d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6d53dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6d53e4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x42b40000, 4)` | Floating-point addition |
| 150 | `0x6d53ec` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 151 | `0x6d53ec` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d53ec` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d53ec` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d53ec` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d53ec` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6d53ec` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6d53ec` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6d53ec` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d53ec` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(register, 0x5040, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d53ec` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(register, 0x5060, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d53ec` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(register, 0x5080, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6d53ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6d53ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d53ec` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6d53ec` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6d53ec` | **COPY** | `(unique, 0x100002aa, 4)` | `(stack, 0xfffffffffffffb68, 4)` | Direct copy/assignment of a value |
| 167 | `0x6d53ec` | **COPY** | `(unique, 0x100002ae, 4)` | `(stack, 0xfffffffffffffb6c, 4)` | Direct copy/assignment of a value |
| 168 | `0x6d53ec` | **COPY** | `(unique, 0x100002b2, 4)` | `(stack, 0xfffffffffffffb70, 4)` | Direct copy/assignment of a value |
| 169 | `0x6d53fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 170 | `0x6d5400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 171 | `0x6d5400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x6d5404` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffb70, 4), (register, 0x5000, 4)` | Floating-point addition |
| 173 | `0x6d540c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 174 | `0x6d540c` | **CBRANCH** | `` | `(ram, 0x6d5424, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6d540c` | **COPY** | `(unique, 0x100002b6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 176 | `0x6d5414` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 177 | `0x6d541c` | **CBRANCH** | `` | `(ram, 0x6d5424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6d541c` | **COPY** | `(unique, 0x100002ba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 179 | `0x6d5420` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 180 | `0x6d5424` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100002ba, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6d5428` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5100, 4)` | Direct function call |
| 182 | `0x6d5428` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6d5428` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6d5428` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6d5428` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6d5428` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6d5428` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6d5428` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6d5428` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6d5428` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6d5428` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6d5428` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6d5428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6d5428` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6d5428` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6d5428` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6d5448` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100002ae, 4), (ram, 0x98cd34, 4)` | Floating-point multiplication |
| 198 | `0x6d5454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cd30, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| 199 | `0x6d5454` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x6d5458` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x6d5458` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x6d5458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6d5458` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6d545c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 205 | `0x6d546c` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 206 | `0x6d5474` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x1d0, 8)` | Integer addition |
| 207 | `0x6d5474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x6d5474` | **CAST** | `(unique, 0x100002de, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 209 | `0x6d5474` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 210 | `0x6d5478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cd38, 4), (unique, 0x100002b2, 4)` | Floating-point multiplication |
| 211 | `0x6d5478` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x6d547c` | **FLOAT2FLOAT** | `(register, 0x50a0, 8)` | `(register, 0x50c0, 4)` | P-code operation |
| 213 | `0x6d5480` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 214 | `0x6d5484` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 215 | `0x6d5488` | **CBRANCH** | `` | `(ram, 0x6d548c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6d5488` | **COPY** | `(unique, 0x100002c6, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 217 | `0x6d5488` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 218 | `0x6d548c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6d5494` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 220 | `0x6d5498` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 221 | `0x6d549c` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 222 | `0x6d54a0` | **FLOAT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x5120, 4)` | P-code operation |
| 223 | `0x6d54a4` | **FLOAT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x5080, 4)` | P-code operation |
| 224 | `0x6d54a8` | **FLOAT2FLOAT** | `(register, 0x50c0, 8)` | `(register, 0x50e0, 4)` | P-code operation |
| 225 | `0x6d54b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6d54b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 227 | `0x6d54b8` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6d54b8` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6d54b8` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6d54b8` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6d54b8` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6d54b8` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6d54b8` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6d54b8` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6d54b8` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6d54b8` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6d54b8` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6d54b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6d54b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6d54b8` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6d54b8` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6d54b8` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x85ec5a, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6d54b8` | **COPY** | `(unique, 0x10000174, 8)` | `(const, 0x85ec8b, 8)` | Direct copy/assignment of a value |
| 244 | `0x6d54c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6d54c4` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x220, 8)` | Integer addition |
| 246 | `0x6d54c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x6d54c4` | **CAST** | `(unique, 0x100002ee, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 248 | `0x6d54c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 249 | `0x6d54c8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 250 | `0x6d54c8` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6d54c8` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6d54c8` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6d54c8` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6d54c8` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6d54c8` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6d54c8` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6d54c8` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6d54c8` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6d54c8` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6d54c8` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6d54c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6d54c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6d54c8` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6d54c8` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6d54cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x6d54cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6d54d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6d54d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100002fe, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 269 | `0x6d54d8` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6d54d8` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6d54d8` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6d54d8` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6d54d8` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6d54d8` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6d54d8` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6d54d8` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6d54d8` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6d54d8` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6d54d8` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6d54d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6d54d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6d54d8` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6d54d8` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6d54d8` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x6d54e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 286 | `0x6d54e0` | **CBRANCH** | `` | `(ram, 0x6d5540, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6d54e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d4f5c, 8)` | Direct function call |
| 288 | `0x6d54e4` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6d54e4` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6d54e4` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6d54e4` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6d54e4` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6d54e4` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6d54e4` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6d54e4` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6d54e4` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6d54e4` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6d54e4` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6d54e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6d54e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6d54e4` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6d54e4` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6d54ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x6d54ec` | **CBRANCH** | `` | `(ram, 0x6d5578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6d54f8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b380, 4), (const, 0xffffffff, 4)` | Integer addition |
| 306 | `0x6d54fc` | **CALL** | `` | `(ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 307 | `0x6d54fc` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6d54fc` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6d54fc` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6d54fc` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6d54fc` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d54fc` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6d54fc` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6d54fc` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6d54fc` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6d54fc` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6d54fc` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6d54fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6d54fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d54fc` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6d54fc` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6d5500` | **BRANCH** | `` | `(ram, 0x6d5578, 1)` | Unconditional jump to target address |
| 323 | `0x6d5510` | **COPY** | `(stack, 0xfffffffffffffb68, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| 324 | `0x6d5518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 325 | `0x6d5518` | **CBRANCH** | `` | `(ram, 0x6d552c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6d5524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6d5528` | **CALLIND** | `` | `(ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 328 | `0x6d5528` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6d5528` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6d5528` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6d5528` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6d5528` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6d5528` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6d5528` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6d5528` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6d5528` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6d5528` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6d5528` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6d5528` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6d5528` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6d5528` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6d5528` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (ram, 0x98cd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (ram, 0x98cd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (ram, 0x98cd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (ram, 0x98cd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (ram, 0x98cd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6d552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6d552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6d552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6d552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6d552c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6d552c` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6d5534` | **CALL** | `` | `(ram, 0x32cb70, 8), (unique, 0x1000030e, 8)` | Direct function call |
| 359 | `0x6d5534` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6d5534` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6d5534` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6d5534` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6d5534` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6d5534` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6d5534` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6d5534` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6d5534` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6d5534` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6d5534` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6d5534` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6d5534` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6d5534` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6d5534` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6d5534` | **COPY** | `(unique, 0x10000184, 8)` | `(const, 0x85ecde, 8)` | Direct copy/assignment of a value |
| 375 | `0x6d5534` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 376 | `0x6d5538` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 377 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (ram, 0x98cd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (ram, 0x98cd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (ram, 0x98cd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (ram, 0x98cd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (ram, 0x98cd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6d5538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6d5538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6d5538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6d5538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6d5538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6d5538` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6d553c` | **BRANCH** | `` | `(ram, 0x6d5584, 1)` | Unconditional jump to target address |
| 393 | `0x6d554c` | **COPY** | `(stack, 0xfffffffffffffb60, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| 394 | `0x6d5554` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x6d5554` | **CBRANCH** | `` | `(ram, 0x6d5568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6d5560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb60, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6d5564` | **CALLIND** | `` | `(ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 398 | `0x6d5564` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6d5564` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6d5564` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6d5564` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6d5564` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6d5564` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6d5564` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6d5564` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6d5564` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6d5564` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6d5564` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6d5564` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6d5564` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6d5564` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6d5564` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (ram, 0x98cd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (ram, 0x98cd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (ram, 0x98cd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (ram, 0x98cd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (ram, 0x98cd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6d5568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6d5568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6d5568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6d5568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6d5568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6d5568` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6d5570` | **CALL** | `` | `(ram, 0x32cb70, 8), (unique, 0x10000306, 8)` | Direct function call |
| 429 | `0x6d5570` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6d5570` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6d5570` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6d5570` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6d5570` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6d5570` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6d5570` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6d5570` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6d5570` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6d5570` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6d5570` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6d5570` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6d5570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6d5570` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6d5570` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6d5570` | **COPY** | `(unique, 0x1000017c, 8)` | `(const, 0x85ecbd, 8)` | Direct copy/assignment of a value |
| 445 | `0x6d5570` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 446 | `0x6d5574` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 447 | `0x6d5578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x6d5578` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (ram, 0x98cd30, 4), (ram, 0x98cd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (ram, 0x98cd34, 4), (ram, 0x98cd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (ram, 0x98cd38, 4), (ram, 0x98cd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (ram, 0x98cd40, 4), (ram, 0x98cd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (ram, 0x98cd44, 4), (ram, 0x98cd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6d5578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6d5578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6d5578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6d5578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6d5578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6d5578` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6d5578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6d5580` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 466 | `0x6d5580` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6d5580` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6d5580` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6d5580` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6d5580` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6d5580` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6d5580` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6d5580` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6d5580` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6d5580` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6d5580` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6d5580` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6d5580` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6d5580` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6d5580` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6d5584` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Integer addition |
| 482 | `0x6d5584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x6d5584` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (ram, 0x98cd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (ram, 0x98cd34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (ram, 0x98cd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (ram, 0x98cd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (ram, 0x98cd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6d5584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6d5584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6d5584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6d5584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6d5584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6d5584` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6d5584` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 500 | `0x6d558c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff68, 8)` | Integer equality comparison (==) |
| 501 | `0x6d5590` | **CBRANCH** | `` | `(ram, 0x6d55c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x6d55c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 503 | `0x6d55c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 504 | `0x6d55c0` | **COPY** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4)` | Direct copy/assignment of a value |
| 505 | `0x6d55c0` | **COPY** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4)` | Direct copy/assignment of a value |
| 506 | `0x6d55c0` | **COPY** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4)` | Direct copy/assignment of a value |
| 507 | `0x6d55c0` | **COPY** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4)` | Direct copy/assignment of a value |
| 508 | `0x6d55c0` | **COPY** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4)` | Direct copy/assignment of a value |
| 509 | `0x6d55c0` | **COPY** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4)` | Direct copy/assignment of a value |
| 510 | `0x6d55c0` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 511 | `0x6d55c0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 512 | `0x6d55c0` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 513 | `0x6d55c0` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |
| 514 | `0x6d55c4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 515 | `0x6d55c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 516 | `0x6d55c4` | **INDIRECT** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6d55c4` | **COPY** | `(ram, 0x98cd30, 4)` | `(ram, 0x98cd30, 4)` | Direct copy/assignment of a value |
| 518 | `0x6d55c4` | **INDIRECT** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6d55c4` | **COPY** | `(ram, 0x98cd34, 4)` | `(ram, 0x98cd34, 4)` | Direct copy/assignment of a value |
| 520 | `0x6d55c4` | **INDIRECT** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6d55c4` | **COPY** | `(ram, 0x98cd38, 4)` | `(ram, 0x98cd38, 4)` | Direct copy/assignment of a value |
| 522 | `0x6d55c4` | **INDIRECT** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6d55c4` | **COPY** | `(ram, 0x98cd3c, 4)` | `(ram, 0x98cd3c, 4)` | Direct copy/assignment of a value |
| 524 | `0x6d55c4` | **INDIRECT** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6d55c4` | **COPY** | `(ram, 0x98cd40, 4)` | `(ram, 0x98cd40, 4)` | Direct copy/assignment of a value |
| 526 | `0x6d55c4` | **INDIRECT** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6d55c4` | **COPY** | `(ram, 0x98cd44, 4)` | `(ram, 0x98cd44, 4)` | Direct copy/assignment of a value |
| 528 | `0x6d55c4` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6d55c4` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 530 | `0x6d55c4` | **INDIRECT** | `(stack, 0xfffffffffffffb60, 4)` | `(stack, 0xfffffffffffffb60, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6d55c4` | **INDIRECT** | `(stack, 0xfffffffffffffb68, 4)` | `(stack, 0xfffffffffffffb68, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6d55c4` | **INDIRECT** | `(stack, 0xfffffffffffffb6c, 4)` | `(stack, 0xfffffffffffffb6c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6d55c4` | **INDIRECT** | `(stack, 0xfffffffffffffb70, 4)` | `(stack, 0xfffffffffffffb70, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6d55c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6d55c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6d55c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 537 | `0x6d55c4` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6d55c4` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 539 | `0x6d55c4` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6d55c4` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x100002a2, 4) | ? | — | 260 | 4319 | 4059 |
| RVar3 | (unique, 0x100002ae, 4) | ? | — | 406 | 4322 | 3916 |
| RVar2 | (unique, 0x1000029e, 4) | ? | — | 258 | 4318 | 4060 |
| RVar2 | (unique, 0x100002aa, 4) | ? | — | 419 | 4321 | 3902 |
| lVar1 | (unique, 0x100000ab, 8) | ? | — | 51 | 822 | 771 |
| camera | (register, 0x4000, 8) | ? | — | 605 | 4301 | 3696 |
| fVar15 | (unique, 0x100002b6, 4) | ? | — | 3249 | 4324 | 1075 |
| fVar15 | (unique, 0x100002ba, 4) | ? | — | 3249 | 4325 | 1076 |
| fVar15 | (unique, 0x100002be, 4) | ? | — | 3255 | 4326 | 1071 |
| fVar15 | (unique, 0x100002c2, 4) | ? | — | 3255 | 4327 | 1072 |
| fVar15 | (unique, 0x100002c6, 4) | ? | — | 3368 | 4328 | 960 |
| fVar15 | (unique, 0x100002ca, 4) | ? | — | 3368 | 4329 | 961 |
| fVar15 | (register, 0x5000, 4) | ? | — | 375 | 433 | 58 |
| fVar15 | (register, 0x5080, 4) | ? | — | 522 | 3368 | 2846 |
| fVar15 | (register, 0x5100, 4) | ? | — | 375 | 3249 | 2874 |
| fVar15 | (register, 0x5100, 4) | ? | — | 3249 | 3251 | 2 |
| fVar15 | (register, 0x5120, 4) | ? | — | 226 | 3255 | 3029 |
| fVar15 | (register, 0x5120, 4) | ? | — | 3255 | 3257 | 2 |
| fVar14 | (register, 0x5000, 4) | ? | — | 325 | 4325 | 4000 |
| fVar14 | (register, 0x5200, 4) | ? | — | 457 | 4329 | 3872 |
| fVar13 | (register, 0x5000, 4) | ? | — | 180 | 4327 | 4147 |
| fVar13 | (register, 0x5000, 4) | ? | — | 226 | 244 | 18 |
| fVar12 | (register, 0x5000, 4) | ? | — | 159 | 514 | 355 |
| fVar11 | (register, 0x5000, 4) | ? | — | 125 | 510 | 385 |
| fVar10 | (register, 0x5000, 4) | ? | — | 97 | 506 | 409 |
| local_98 | (register, 0x4040, 8) | ? | — | 52 | 3748 | 3696 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3748 | 3770 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3749 | 3750 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3750 | 3751 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3751 | 3771 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3754 | 3755 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3755 | 3756 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3756 | 3757 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3757 | 3758 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3758 | 3759 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3759 | 3760 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3760 | 3768 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3763 | 3767 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3764 | 3767 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3752 | 3771 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3753 | 3771 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3753 | 3770 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3769 | 3770 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3761 | 3768 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3762 | 3768 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3762 | 3767 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3765 | 3767 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3765 | 3769 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 621 | 3769 | 3148 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3766 | 3766 | 0 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 95 | 4296 | 4201 |
| local_498 | (register, 0x5040, 4) | ? | — | 259 | 3684 | 3425 |
| local_498 | (register, 0x51e0, 4) | ? | — | 147 | 259 | 112 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3676 | 3676 | 0 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3676 | 3698 | 22 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 323 | 4321 | 3998 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3685 | 3686 | 1 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3686 | 3687 | 1 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3687 | 3688 | 1 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3688 | 3696 | 8 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3691 | 3695 | 4 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3692 | 3695 | 3 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 750 | 3699 | 2949 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3680 | 3699 | 19 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3681 | 3699 | 18 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3681 | 3698 | 17 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3697 | 3698 | 1 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3689 | 3696 | 7 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3690 | 3696 | 6 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3690 | 3695 | 5 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3693 | 3695 | 2 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3693 | 3697 | 4 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3694 | 3697 | 3 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | ? | — | 3694 | 3694 | 0 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 85 | 612 | 527 |
| buffer | (register, 0x4000, 8) | ? | — | 71 | 89 | 18 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3652 | 3652 | 0 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3652 | 3674 | 22 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3653 | 3654 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3654 | 3655 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3655 | 3675 | 20 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3658 | 3659 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3659 | 3660 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3660 | 3661 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3661 | 3662 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3662 | 3663 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3663 | 3664 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3664 | 3667 | 3 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3667 | 3671 | 4 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3668 | 3671 | 3 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3656 | 3675 | 19 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3657 | 3675 | 18 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3657 | 3674 | 17 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3673 | 3674 | 1 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 714 | 3672 | 2958 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3665 | 3672 | 7 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3666 | 3672 | 6 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3666 | 3671 | 5 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3669 | 3671 | 2 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3669 | 3673 | 4 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3670 | 3673 | 3 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | ? | — | 3670 | 3670 | 0 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 58 | 4308 | 4250 |
| RVar6 | (register, 0x4000, 4) | ? | — | 594 | 3393 | 2799 |
| RVar6 | (register, 0x40b0, 4) | ? | — | 1146 | 3394 | 2248 |
| RVar6 | (register, 0x40b0, 4) | ? | — | 3393 | 3394 | 1 |
| RVar6 | (register, 0x40b0, 4) | ? | — | 3393 | 3397 | 4 |
| RVar6 | (register, 0x40b0, 4) | ? | — | 3394 | 3396 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 580 | 591 | 11 |
| RVar4 | (unique, 0x100002a6, 4) | ? | — | 242 | 4320 | 4078 |
| RVar4 | (unique, 0x100002b2, 4) | ? | — | 467 | 4323 | 3856 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar6 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5080, 4) | 0x6d548c | FLOAT2FLOAT@0x6d54a4 |
| fVar15 | (register, 0x5100, 4) | 0x6d5424 | CALL@0x6d5428 |
| fVar15 | (register, 0x5120, 4) | 0x6d53a0 | CALL@0x6d53a4, FLOAT_MULT@0x6d53bc, FLOAT_MULT@0x6d53cc, FLOAT_MULT@0x6d53d0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6d552c | INDIRECT@0x6d5534 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6d5538 | MULTIEQUAL@0x6d5584 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6d5568 | INDIRECT@0x6d5570 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6d5578 | INDIRECT@0x6d5580 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6d5584 | INT_EQUAL@0x6d558c, INDIRECT@0x6d55c4 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | 0x6d552c | INDIRECT@0x6d5534 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | 0x6d5538 | MULTIEQUAL@0x6d5584 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | 0x6d5568 | INDIRECT@0x6d5570 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | 0x6d5578 | INDIRECT@0x6d5580 |
| local_498 | (stack, 0xfffffffffffffb68, 4) | 0x6d5584 | INDIRECT@0x6d55c4 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | 0x6d552c | INDIRECT@0x6d5534 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | 0x6d5538 | MULTIEQUAL@0x6d5584 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | 0x6d5568 | INDIRECT@0x6d5570 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | 0x6d5578 | INDIRECT@0x6d5580 |
| local_4a0 | (stack, 0xfffffffffffffb60, 4) | 0x6d5584 | INDIRECT@0x6d55c4 |
| RVar6 | (register, 0x40b0, 4) | 0x6d5584 | COPY@0x6d55c0 |
| RVar6 | (register, 0x40b0, 4) | 0x6d5578 | MULTIEQUAL@0x6d5584 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 260

## Decompiler AST

Nodes: 1107 | Edges: 1106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d52c0 | — |
| block_1 | BlockNode | B1 | 0x6d5308 | — |
| block_2 | BlockNode | B2 | 0x6d5338 | — |
| block_3 | BlockNode | B3 | 0x6d538c | — |
| block_4 | BlockNode | B4 | 0x6d539c | — |
| block_5 | BlockNode | B5 | 0x6d53a0 | — |
| block_6 | BlockNode | B6 | 0x6d5410 | — |
| block_7 | BlockNode | B7 | 0x6d5420 | — |
| block_8 | BlockNode | B8 | 0x6d5424 | — |
| block_9 | BlockNode | B9 | 0x6d5488 | — |
| block_10 | BlockNode | B10 | 0x6d548c | — |
| block_11 | BlockNode | B11 | 0x6d5540 | — |
| block_12 | BlockNode | B12 | 0x6d5558 | — |
| block_13 | BlockNode | B13 | 0x6d5568 | — |
| block_14 | BlockNode | B14 | 0x6d54e4 | — |
| block_15 | BlockNode | B15 | 0x6d54f0 | — |
| block_16 | BlockNode | B16 | 0x6d5578 | — |
| block_17 | BlockNode | B17 | 0x6d5504 | — |
| block_18 | BlockNode | B18 | 0x6d551c | — |
| block_19 | BlockNode | B19 | 0x6d552c | — |
| block_20 | BlockNode | B20 | 0x6d5538 | — |
| block_21 | BlockNode | B21 | 0x6d5584 | — |
| block_22 | BlockNode | B22 | 0x6d55c4 | — |
| block_23 | BlockNode | B23 | 0x6d5594 | — |
| stmt_0 | StmtNode | call | 0x6d52ec | 0 |
| expr_1 | ExprNode | (unique, 0x100000ab, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d52f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100000ab, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d52f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d52f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6d52fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d52fc | 5 |
| expr_11 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d52fc | 6 |
| expr_13 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d52fc | 7 |
| expr_15 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d52fc | 8 |
| expr_17 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d52fc | 9 |
| expr_19 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d52fc | 10 |
| expr_21 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d52fc | 11 |
| expr_23 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d52fc | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d52fc | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffb68, 4) (stack, 0xfffffffffffffb68, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d52fc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d52fc | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffb70, 4) (stack, 0xfffffffffffffb70, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d52fc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4040, 8), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d52fc | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d52fc | 18 |
| expr_37 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d52fc | 19 |
| expr_39 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d5304 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6d5304 | 21 |
| expr_43 | ExprNode | None (ram, 0x6d5538, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6d5310 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31aa20, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d5310 | 23 |
| expr_47 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d5310 | 24 |
| expr_49 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d5310 | 25 |
| expr_51 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d5310 | 26 |
| expr_53 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d5310 | 27 |
| expr_55 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d5310 | 28 |
| expr_57 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d5310 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d5310 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d5310 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d5310 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffb70, 4) (stack, 0xfffffffffffffb70, 4), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d5310 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d5310 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d5310 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d5310 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d5310 | 37 |
| expr_75 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0x98cd48, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6d5314 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d5314 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6d5324 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_82 | StmtNode | assignment | 0x6d5324 | 41 |
| expr_83 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d5324 | 42 |
| expr_85 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d5324 | 43 |
| expr_87 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d5324 | 44 |
| expr_89 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d5324 | 45 |
| expr_91 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d5324 | 46 |
| expr_93 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d5324 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d5324 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d5324 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d5324 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffb70, 4) (stack, 0xfffffffffffffb70, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d5324 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d5324 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d5324 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d5324 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d5324 | 55 |
| expr_111 | ExprNode | (unique, 0x10000164, 8) (const, 0x857171, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d5324 | 56 |
| expr_113 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000164, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6d5330 | 57 |
| expr_115 | ExprNode | None (ram, 0x32bba0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d5330 | 58 |
| expr_117 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x59, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d5330 | 59 |
| expr_119 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d5330 | 60 |
| expr_121 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x59, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d5330 | 61 |
| expr_123 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d5330 | 62 |
| expr_125 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x59, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d5330 | 63 |
| expr_127 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x59, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d5330 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x59, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d5330 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d5330 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x59, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d5330 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffb70, 4) (stack, 0xfffffffffffffb70, 4), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d5330 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x59, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d5330 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d5330 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x59, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d5330 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x59, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d5334 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6d5334 | 73 |
| expr_147 | ExprNode | None (ram, 0x6d5504, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6d5338 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d5338 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d5338 | 76 |
| expr_153 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d5338 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6d533c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d533c | 79 |
| expr_159 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x5f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d533c | 80 |
| expr_161 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x5f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d533c | 81 |
| expr_163 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x5f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d533c | 82 |
| expr_165 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x5f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d533c | 83 |
| expr_167 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x5f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d533c | 84 |
| expr_169 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x5f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d533c | 85 |
| expr_171 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x5f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d533c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x5f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d533c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d533c | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d533c | 89 |
| expr_179 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x5f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d533c | 90 |
| expr_181 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x5f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d533c | 91 |
| expr_183 | ExprNode | (unique, 0x1000029e, 4) (ram, 0x98cd3c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d533c | 92 |
| expr_185 | ExprNode | (unique, 0x100002a2, 4) (ram, 0x98cd40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d533c | 93 |
| expr_187 | ExprNode | (unique, 0x100002a6, 4) (ram, 0x98cd44, 4) | — | — |
| stmt_188 | StmtNode | load | 0x6d5340 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d5340 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d5340 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6d5354 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d5354 | 98 |
| expr_197 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d5354 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d535c | 100 |
| expr_201 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_202 | StmtNode | load | 0x6d5368 | 101 |
| expr_203 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6d5368 | 102 |
| expr_205 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d5368 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d5368 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d5368 | 105 |
| expr_211 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d5368 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6d536c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d536c | 108 |
| expr_217 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d536c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6d5370 | 110 |
| expr_221 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d5370 | 111 |
| expr_223 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d5370 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d5378 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (ram, 0x98cd40, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d537c | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (ram, 0x98cd3c, 4), (register, 0x51e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d537c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d5380 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (ram, 0x98cd44, 4), (register, 0x5160, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d5380 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d5388 | 118 |
| expr_237 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6d5388 | 119 |
| expr_239 | ExprNode | None (ram, 0x6d53a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d5388 | 120 |
| expr_241 | ExprNode | (unique, 0x100002be, 4) (register, 0x5100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d5390 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6d5398 | 122 |
| expr_245 | ExprNode | None (ram, 0x6d53a0, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d5398 | 123 |
| expr_247 | ExprNode | (unique, 0x100002c2, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d539c | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d53a0 | 125 |
| expr_251 | ExprNode | (register, 0x5120, 4) (unique, 0x100002be, 4), (unique, 0x100002c2, 4), (regi... | — | — |
| stmt_252 | StmtNode | call | 0x6d53a4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d53a4 | 127 |
| expr_255 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0xe2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d53a4 | 128 |
| expr_257 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0xe2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d53a4 | 129 |
| expr_259 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0xe2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d53a4 | 130 |
| expr_261 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0xe2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d53a4 | 131 |
| expr_263 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0xe2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d53a4 | 132 |
| expr_265 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0xe2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d53a4 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0xe2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d53a4 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0xe2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d53a4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d53a4 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d53a4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0xe2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d53a4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xe2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d53bc | 139 |
| expr_279 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100002a6, 4), (register, 0x5120, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d53bc | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (unique, 0x190f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d53c0 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3340000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d53cc | 142 |
| expr_285 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000029e, 4), (register, 0x5120, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d53cc | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d53d0 | 144 |
| expr_289 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100002a2, 4), (register, 0x5120, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d53d0 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d53d4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d53d8 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d53dc | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d53e4 | 149 |
| expr_299 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x42b40000, 4) | — | — |
| stmt_300 | StmtNode | call | 0x6d53ec | 150 |
| expr_301 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d53ec | 151 |
| expr_303 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x125, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d53ec | 152 |
| expr_305 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x125, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d53ec | 153 |
| expr_307 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x125, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d53ec | 154 |
| expr_309 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x125, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d53ec | 155 |
| expr_311 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x125, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d53ec | 156 |
| expr_313 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x125, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d53ec | 157 |
| expr_315 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x125, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d53ec | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x125, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d53ec | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffb68, 4) (register, 0x5040, 4), (const, 0x125, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d53ec | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (register, 0x5060, 4), (const, 0x125, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d53ec | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffb70, 4) (register, 0x5080, 4), (const, 0x125, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d53ec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x125, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d53ec | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x125, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d53ec | 164 |
| expr_329 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x125, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d53ec | 165 |
| expr_331 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x125, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d53ec | 166 |
| expr_333 | ExprNode | (unique, 0x100002aa, 4) (stack, 0xfffffffffffffb68, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d53ec | 167 |
| expr_335 | ExprNode | (unique, 0x100002ae, 4) (stack, 0xfffffffffffffb6c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d53ec | 168 |
| expr_337 | ExprNode | (unique, 0x100002b2, 4) (stack, 0xfffffffffffffb70, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d53fc | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d5400 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffb68, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d5400 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d5404 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffb70, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d540c | 173 |
| expr_347 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x6d540c | 174 |
| expr_349 | ExprNode | None (ram, 0x6d5424, 1), (unique, 0x2800, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d540c | 175 |
| expr_351 | ExprNode | (unique, 0x100002b6, 4) (register, 0x5100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d5414 | 176 |
| expr_353 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x6d541c | 177 |
| expr_355 | ExprNode | None (ram, 0x6d5424, 1), (register, 0x100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d541c | 178 |
| expr_357 | ExprNode | (unique, 0x100002ba, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d5420 | 179 |
| expr_359 | ExprNode | (register, 0x5100, 4) (const, 0xbf800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d5424 | 180 |
| expr_361 | ExprNode | (register, 0x5100, 4) (unique, 0x100002b6, 4), (unique, 0x100002ba, 4), (regi... | — | — |
| stmt_362 | StmtNode | call | 0x6d5428 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5100, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d5428 | 182 |
| expr_365 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x177, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d5428 | 183 |
| expr_367 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x177, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d5428 | 184 |
| expr_369 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x177, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d5428 | 185 |
| expr_371 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x177, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d5428 | 186 |
| expr_373 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x177, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d5428 | 187 |
| expr_375 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x177, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d5428 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x177, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d5428 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x177, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d5428 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffb68, 4) (stack, 0xfffffffffffffb68, 4), (const, 0x177, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d5428 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x177, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d5428 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffb70, 4) (stack, 0xfffffffffffffb70, 4), (const, 0x177, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d5428 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x177, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d5428 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x177, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d5428 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x177, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d5428 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x177, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d5448 | 197 |
| expr_395 | ExprNode | (register, 0x50c0, 4) (unique, 0x100002ae, 4), (ram, 0x98cd34, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d5454 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (ram, 0x98cd30, 4), (unique, 0x100002aa, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d5454 | 199 |
| expr_399 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | load | 0x6d5458 | 200 |
| expr_401 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_402 | StmtNode | load | 0x6d5458 | 201 |
| expr_403 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d5458 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d5458 | 203 |
| expr_407 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d545c | 204 |
| expr_409 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d546c | 205 |
| expr_411 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d5474 | 206 |
| expr_413 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x1d0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6d5474 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d5474 | 208 |
| expr_417 | ExprNode | (unique, 0x100002de, 8) (ram, 0x99a358, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d5474 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d5478 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (ram, 0x98cd38, 4), (unique, 0x100002b2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d5478 | 211 |
| expr_423 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d547c | 212 |
| expr_425 | ExprNode | (register, 0x50a0, 8) (register, 0x50c0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d5480 | 213 |
| expr_427 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d5484 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x6d5488 | 215 |
| expr_431 | ExprNode | None (ram, 0x6d548c, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d5488 | 216 |
| expr_433 | ExprNode | (unique, 0x100002c6, 4) (register, 0x50c0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d5488 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ca, 4) (register, 0x5200, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d548c | 218 |
| expr_437 | ExprNode | (register, 0x5080, 4) (unique, 0x100002c6, 4), (unique, 0x100002ca, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6d5494 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d5498 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d549c | 221 |
| expr_443 | ExprNode | (register, 0x5040, 8) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d54a0 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 8) (register, 0x5120, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d54a4 | 223 |
| expr_447 | ExprNode | (register, 0x5080, 8) (register, 0x5080, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d54a8 | 224 |
| expr_449 | ExprNode | (register, 0x50c0, 8) (register, 0x50e0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d54b4 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | — | — |
| stmt_452 | StmtNode | call | 0x6d54b8 | 226 |
| expr_453 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_454 | StmtNode | assignment | 0x6d54b8 | 227 |
| expr_455 | ExprNode | (ram, 0x98cd30, 4) (ram, 0x98cd30, 4), (const, 0x229, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d54b8 | 228 |
| expr_457 | ExprNode | (ram, 0x98cd34, 4) (ram, 0x98cd34, 4), (const, 0x229, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d54b8 | 229 |
| expr_459 | ExprNode | (ram, 0x98cd38, 4) (ram, 0x98cd38, 4), (const, 0x229, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d54b8 | 230 |
| expr_461 | ExprNode | (ram, 0x98cd3c, 4) (ram, 0x98cd3c, 4), (const, 0x229, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d54b8 | 231 |
| expr_463 | ExprNode | (ram, 0x98cd40, 4) (ram, 0x98cd40, 4), (const, 0x229, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6d54b8 | 232 |
| expr_465 | ExprNode | (ram, 0x98cd44, 4) (ram, 0x98cd44, 4), (const, 0x229, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6d54b8 | 233 |
| expr_467 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x229, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6d54b8 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffb60, 4) (stack, 0xfffffffffffffb60, 4), (const, 0x229, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6d54b8 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffb68, 4) (stack, 0xfffffffffffffb68, 4), (const, 0x229, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6d54b8 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffb6c, 4) (stack, 0xfffffffffffffb6c, 4), (const, 0x229, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6d54b8 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d52ec | (unique, 0x100000ab, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000ab, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6d52f0 | (unique, 0x100002ce, 8) = (unique, 0x100000ab, 8) + (const, 0x28, 8) | (unique, 0x100002ce, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | exact |
| 2 | 0x6d52f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d52f0 | (unique, 0xc200, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ce, 8) | inferred |
| 4 | 0x6d52fc | (register, 0x4000, 8) = (ram, 0x31ea00, 8)() | (register, 0x4000, 8) | (ram, 0x31ea00, 8) | inferred |
| 5 | 0x6d52fc | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x3a, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x6d52fc | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x3a, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x3a, 4) | inferred |
| 7 | 0x6d52fc | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x3a, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x3a, 4) | inferred |
| 8 | 0x6d52fc | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x3a, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x3a, 4) | inferred |
| 9 | 0x6d52fc | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x3a, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x3a, 4) | inferred |
| 10 | 0x6d52fc | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x3a, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x6d52fc | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x3a, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x6d52fc | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x6d52fc | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x6d52fc | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x6d52fc | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x6d52fc | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4040, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4040, 8), (const, 0x3a, 4) | inferred |
| 17 | 0x6d52fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x6d52fc | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x3a, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x6d52fc | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x3a, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x3a, 4) | inferred |
| 20 | 0x6d5304 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d5304 | if ((unique, 0x31600, 1)) goto (ram, 0x6d5538, 1) |  | (ram, 0x6d5538, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6d5310 | (register, 0x4000, 8) = (ram, 0x31aa20, 8)((unique, 0x1000018c, 8)) | (register, 0x4000, 8) | (ram, 0x31aa20, 8), (unique, 0x1000018c, 8) | inferred |
| 23 | 0x6d5310 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x47, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x47, 4) | inferred |
| 24 | 0x6d5310 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x47, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x47, 4) | inferred |
| 25 | 0x6d5310 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x47, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x47, 4) | inferred |
| 26 | 0x6d5310 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x47, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x47, 4) | inferred |
| 27 | 0x6d5310 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x47, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x47, 4) | inferred |
| 28 | 0x6d5310 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x47, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x47, 4) | inferred |
| 29 | 0x6d5310 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x47, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x47, 4) | inferred |
| 30 | 0x6d5310 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x47, 4) | inferred |
| 31 | 0x6d5310 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x47, 4) | inferred |
| 32 | 0x6d5310 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x47, 4) | inferred |
| 33 | 0x6d5310 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x47, 4) | inferred |
| 34 | 0x6d5310 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 35 | 0x6d5310 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x47, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x47, 4) | inferred |
| 36 | 0x6d5310 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x47, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x47, 4) | inferred |
| 37 | 0x6d5310 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd48, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0x98cd48, 8) | inferred |
| 38 | 0x6d5314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6d5314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6d5324 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002d6, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002d6, 8) | inferred |
| 41 | 0x6d5324 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x55, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x55, 4) | inferred |
| 42 | 0x6d5324 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x55, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x55, 4) | inferred |
| 43 | 0x6d5324 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x55, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x55, 4) | inferred |
| 44 | 0x6d5324 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x55, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x55, 4) | inferred |
| 45 | 0x6d5324 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x55, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x55, 4) | inferred |
| 46 | 0x6d5324 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x55, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x55, 4) | inferred |
| 47 | 0x6d5324 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x55, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x55, 4) | inferred |
| 48 | 0x6d5324 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x55, 4) | inferred |
| 49 | 0x6d5324 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x55, 4) | inferred |
| 50 | 0x6d5324 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x55, 4) | inferred |
| 51 | 0x6d5324 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x55, 4) | inferred |
| 52 | 0x6d5324 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 53 | 0x6d5324 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x55, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x55, 4) | inferred |
| 54 | 0x6d5324 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x55, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x55, 4) | inferred |
| 55 | 0x6d5324 | (unique, 0x10000164, 8) = copy((const, 0x857171, 8)) | (unique, 0x10000164, 8) | (const, 0x857171, 8) | inferred |
| 56 | 0x6d5324 | (unique, 0x100002d6, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000164, 8) | inferred |
| 57 | 0x6d5330 | (ram, 0x32bba0, 8)((register, 0x4000, 8)) |  | (ram, 0x32bba0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x6d5330 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x59, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x59, 4) | inferred |
| 59 | 0x6d5330 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x59, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x59, 4) | inferred |
| 60 | 0x6d5330 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x59, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x59, 4) | inferred |
| 61 | 0x6d5330 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x59, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x59, 4) | inferred |
| 62 | 0x6d5330 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x59, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x59, 4) | inferred |
| 63 | 0x6d5330 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x59, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x59, 4) | inferred |
| 64 | 0x6d5330 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x59, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x59, 4) | inferred |
| 65 | 0x6d5330 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x59, 4) | inferred |
| 66 | 0x6d5330 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x59, 4) | inferred |
| 67 | 0x6d5330 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x59, 4) | inferred |
| 68 | 0x6d5330 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x59, 4) | inferred |
| 69 | 0x6d5330 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 70 | 0x6d5330 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x59, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x59, 4) | inferred |
| 71 | 0x6d5330 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x59, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x59, 4) | inferred |
| 72 | 0x6d5334 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d5334 | if ((unique, 0x31600, 1)) goto (ram, 0x6d5504, 1) |  | (ram, 0x6d5504, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x6d5338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6d5338 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d5338 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6d5338 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6d533c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6d533c | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x5f, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x5f, 4) | inferred |
| 80 | 0x6d533c | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x5f, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x5f, 4) | inferred |
| 81 | 0x6d533c | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x5f, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x5f, 4) | inferred |
| 82 | 0x6d533c | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x5f, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x5f, 4) | inferred |
| 83 | 0x6d533c | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x5f, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x5f, 4) | inferred |
| 84 | 0x6d533c | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x5f, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x5f, 4) | inferred |
| 85 | 0x6d533c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x5f, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x5f, 4) | inferred |
| 86 | 0x6d533c | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x5f, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x5f, 4) | inferred |
| 87 | 0x6d533c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5f, 4) | inferred |
| 88 | 0x6d533c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 89 | 0x6d533c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x5f, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x5f, 4) | inferred |
| 90 | 0x6d533c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x5f, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x5f, 4) | inferred |
| 91 | 0x6d533c | (unique, 0x1000029e, 4) = copy((ram, 0x98cd3c, 4)) | (unique, 0x1000029e, 4) | (ram, 0x98cd3c, 4) | inferred |
| 92 | 0x6d533c | (unique, 0x100002a2, 4) = copy((ram, 0x98cd40, 4)) | (unique, 0x100002a2, 4) | (ram, 0x98cd40, 4) | inferred |
| 93 | 0x6d533c | (unique, 0x100002a6, 4) = copy((ram, 0x98cd44, 4)) | (unique, 0x100002a6, 4) | (ram, 0x98cd44, 4) | inferred |
| 94 | 0x6d5340 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 95 | 0x6d5340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 96 | 0x6d5340 | (unique, 0x100001b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d5354 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x6d5354 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 99 | 0x6d5354 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6d535c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 101 | 0x6d5368 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 102 | 0x6d5368 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x6d5368 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x6d5368 | (unique, 0x100001d4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d5368 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x6d5368 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6d536c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6d536c | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 109 | 0x6d536c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6d5370 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6d5370 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x6d5370 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6d5378 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (ram, 0x98cd40, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (ram, 0x98cd40, 4) | inferred |
| 114 | 0x6d537c | (unique, 0x176400, 4) = float_mult((ram, 0x98cd3c, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (ram, 0x98cd3c, 4), (register, 0x51e0, 4) | inferred |
| 115 | 0x6d537c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x6d5380 | (unique, 0x176400, 4) = float_mult((ram, 0x98cd44, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0x98cd44, 4), (register, 0x5160, 4) | inferred |
| 117 | 0x6d5380 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x6d5388 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 119 | 0x6d5388 | if ((unique, 0x2800, 1)) goto (ram, 0x6d53a0, 1) |  | (ram, 0x6d53a0, 1), (unique, 0x2800, 1) | inferred |
| 120 | 0x6d5388 | (unique, 0x100002be, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002be, 4) | (register, 0x5100, 4) | inferred |
| 121 | 0x6d5390 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 122 | 0x6d5398 | if ((register, 0x100, 1)) goto (ram, 0x6d53a0, 1) |  | (ram, 0x6d53a0, 1), (register, 0x100, 1) | inferred |
| 123 | 0x6d5398 | (unique, 0x100002c2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002c2, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x6d539c | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 125 | 0x6d53a0 | (register, 0x5120, 4) = phi((unique, 0x100002be, 4), (unique, 0x100002c2, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100002be, 4), (unique, 0x100002c2, 4), (register, 0x5120... | inferred |
| 126 | 0x6d53a4 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5120, 4) | inferred |
| 127 | 0x6d53a4 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0xe2, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0xe2, 4) | inferred |
| 128 | 0x6d53a4 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0xe2, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0xe2, 4) | inferred |
| 129 | 0x6d53a4 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0xe2, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0xe2, 4) | inferred |
| 130 | 0x6d53a4 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0xe2, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0xe2, 4) | inferred |
| 131 | 0x6d53a4 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0xe2, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0xe2, 4) | inferred |
| 132 | 0x6d53a4 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0xe2, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0xe2, 4) | inferred |
| 133 | 0x6d53a4 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0xe2, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0xe2, 4) | inferred |
| 134 | 0x6d53a4 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0xe2, 4) | inferred |
| 135 | 0x6d53a4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe2, 4) | inferred |
| 136 | 0x6d53a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 137 | 0x6d53a4 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0xe2, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0xe2, 4) | inferred |
| 138 | 0x6d53a4 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xe2, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xe2, 4) | inferred |
| 139 | 0x6d53bc | (unique, 0x190f00, 4) = float_mult((unique, 0x100002a6, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (unique, 0x100002a6, 4), (register, 0x5120, 4) | inferred |
| 140 | 0x6d53bc | (register, 0x5080, 4) = float_sub((register, 0x5160, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (unique, 0x190f00, 4) | inferred |
| 141 | 0x6d53c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc3340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3340000, 4) | inferred |
| 142 | 0x6d53cc | (unique, 0x190f00, 4) = float_mult((unique, 0x1000029e, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000029e, 4), (register, 0x5120, 4) | inferred |
| 143 | 0x6d53cc | (register, 0x5040, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 144 | 0x6d53d0 | (unique, 0x190f00, 4) = float_mult((unique, 0x100002a2, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (unique, 0x100002a2, 4), (register, 0x5120, 4) | inferred |
| 145 | 0x6d53d0 | (register, 0x5060, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 146 | 0x6d53d4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 147 | 0x6d53d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | inferred |
| 148 | 0x6d53dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | inferred |
| 149 | 0x6d53e4 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x42b40000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x42b40000, 4) | inferred |
| 150 | 0x6d53ec | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x6d53ec | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x125, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x125, 4) | inferred |
| 152 | 0x6d53ec | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x125, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x125, 4) | inferred |
| 153 | 0x6d53ec | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x125, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x125, 4) | inferred |
| 154 | 0x6d53ec | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x125, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x125, 4) | inferred |
| 155 | 0x6d53ec | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x125, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x125, 4) | inferred |
| 156 | 0x6d53ec | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x125, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x125, 4) | inferred |
| 157 | 0x6d53ec | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x125, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x125, 4) | inferred |
| 158 | 0x6d53ec | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x125, 4) | inferred |
| 159 | 0x6d53ec | (stack, 0xfffffffffffffb68, 4) = indirect((register, 0x5040, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffb68, 4) | (register, 0x5040, 4), (const, 0x125, 4) | inferred |
| 160 | 0x6d53ec | (stack, 0xfffffffffffffb6c, 4) = indirect((register, 0x5060, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffb6c, 4) | (register, 0x5060, 4), (const, 0x125, 4) | inferred |
| 161 | 0x6d53ec | (stack, 0xfffffffffffffb70, 4) = indirect((register, 0x5080, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffb70, 4) | (register, 0x5080, 4), (const, 0x125, 4) | inferred |
| 162 | 0x6d53ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x125, 4) | inferred |
| 163 | 0x6d53ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x125, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x125, 4) | inferred |
| 164 | 0x6d53ec | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x125, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x125, 4) | inferred |
| 165 | 0x6d53ec | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x125, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x125, 4) | inferred |
| 166 | 0x6d53ec | (unique, 0x100002aa, 4) = copy((stack, 0xfffffffffffffb68, 4)) | (unique, 0x100002aa, 4) | (stack, 0xfffffffffffffb68, 4) | inferred |
| 167 | 0x6d53ec | (unique, 0x100002ae, 4) = copy((stack, 0xfffffffffffffb6c, 4)) | (unique, 0x100002ae, 4) | (stack, 0xfffffffffffffb6c, 4) | inferred |
| 168 | 0x6d53ec | (unique, 0x100002b2, 4) = copy((stack, 0xfffffffffffffb70, 4)) | (unique, 0x100002b2, 4) | (stack, 0xfffffffffffffb70, 4) | inferred |
| 169 | 0x6d53fc | (register, 0x5020, 4) = float_mult((stack, 0xfffffffffffffb6c, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x0, 4) | inferred |
| 170 | 0x6d5400 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffb68, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x0, 4) | inferred |
| 171 | 0x6d5400 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x6d5404 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffb70, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffb70, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x6d540c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 174 | 0x6d540c | if ((unique, 0x2800, 1)) goto (ram, 0x6d5424, 1) |  | (ram, 0x6d5424, 1), (unique, 0x2800, 1) | inferred |
| 175 | 0x6d540c | (unique, 0x100002b6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002b6, 4) | (register, 0x5100, 4) | inferred |
| 176 | 0x6d5414 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 177 | 0x6d541c | if ((register, 0x100, 1)) goto (ram, 0x6d5424, 1) |  | (ram, 0x6d5424, 1), (register, 0x100, 1) | inferred |
| 178 | 0x6d541c | (unique, 0x100002ba, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002ba, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x6d5420 | (register, 0x5100, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5100, 4) | (const, 0xbf800000, 4) | inferred |
| 180 | 0x6d5424 | (register, 0x5100, 4) = phi((unique, 0x100002b6, 4), (unique, 0x100002ba, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100002b6, 4), (unique, 0x100002ba, 4), (register, 0x5100... | inferred |
| 181 | 0x6d5428 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5100, 4) | inferred |
| 182 | 0x6d5428 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x177, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x177, 4) | inferred |
| 183 | 0x6d5428 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x177, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x177, 4) | inferred |
| 184 | 0x6d5428 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x177, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x177, 4) | inferred |
| 185 | 0x6d5428 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x177, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x177, 4) | inferred |
| 186 | 0x6d5428 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x177, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x177, 4) | inferred |
| 187 | 0x6d5428 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x177, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x177, 4) | inferred |
| 188 | 0x6d5428 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x177, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x177, 4) | inferred |
| 189 | 0x6d5428 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x177, 4) | inferred |
| 190 | 0x6d5428 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x177, 4) | inferred |
| 191 | 0x6d5428 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x177, 4) | inferred |
| 192 | 0x6d5428 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x177, 4) | inferred |
| 193 | 0x6d5428 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x177, 4) | inferred |
| 194 | 0x6d5428 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x177, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x177, 4) | inferred |
| 195 | 0x6d5428 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x177, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x177, 4) | inferred |
| 196 | 0x6d5428 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x177, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x177, 4) | inferred |
| 197 | 0x6d5448 | (register, 0x50c0, 4) = float_mult((unique, 0x100002ae, 4), (ram, 0x98cd34, 4)) | (register, 0x50c0, 4) | (unique, 0x100002ae, 4), (ram, 0x98cd34, 4) | inferred |
| 198 | 0x6d5454 | (unique, 0x176400, 4) = float_mult((ram, 0x98cd30, 4), (unique, 0x100002aa, 4)) | (unique, 0x176400, 4) | (ram, 0x98cd30, 4), (unique, 0x100002aa, 4) | inferred |
| 199 | 0x6d5454 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x6d5458 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x6d5458 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x6d5458 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 203 | 0x6d5458 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 204 | 0x6d545c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 205 | 0x6d546c | (register, 0x5200, 4) = float_div((register, 0x50a0, 4), (const, 0x40490fdb, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (const, 0x40490fdb, 4) | inferred |
| 206 | 0x6d5474 | (unique, 0x100002e6, 8) = (unique, 0x100002de, 8) + (const, 0x1d0, 8) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x1d0, 8) | exact |
| 207 | 0x6d5474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x6d5474 | (unique, 0x100002de, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002de, 8) | (ram, 0x99a358, 8) | inferred |
| 209 | 0x6d5474 | (unique, 0xc200, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e6, 8) | inferred |
| 210 | 0x6d5478 | (unique, 0x176400, 4) = float_mult((ram, 0x98cd38, 4), (unique, 0x100002b2, 4)) | (unique, 0x176400, 4) | (ram, 0x98cd38, 4), (unique, 0x100002b2, 4) | inferred |
| 211 | 0x6d5478 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x6d547c | (register, 0x50a0, 8) = float2float((register, 0x50c0, 4)) | (register, 0x50a0, 8) | (register, 0x50c0, 4) | inferred |
| 213 | 0x6d5480 | (register, 0x50c0, 4) = float_neg((register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4) | inferred |
| 214 | 0x6d5484 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 215 | 0x6d5488 | if ((register, 0x100, 1)) goto (ram, 0x6d548c, 1) |  | (ram, 0x6d548c, 1), (register, 0x100, 1) | inferred |
| 216 | 0x6d5488 | (unique, 0x100002c6, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100002c6, 4) | (register, 0x50c0, 4) | inferred |
| 217 | 0x6d5488 | (unique, 0x100002ca, 4) = copy((register, 0x5200, 4)) | (unique, 0x100002ca, 4) | (register, 0x5200, 4) | inferred |
| 218 | 0x6d548c | (register, 0x5080, 4) = phi((unique, 0x100002c6, 4), (unique, 0x100002ca, 4)) | (register, 0x5080, 4) | (unique, 0x100002c6, 4), (unique, 0x100002ca, 4) | inferred |
| 219 | 0x6d5494 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 220 | 0x6d5498 | (register, 0x5020, 8) = float2float((register, 0x5000, 4)) | (register, 0x5020, 8) | (register, 0x5000, 4) | inferred |
| 221 | 0x6d549c | (register, 0x5040, 8) = float2float((register, 0x5000, 4)) | (register, 0x5040, 8) | (register, 0x5000, 4) | inferred |
| 222 | 0x6d54a0 | (register, 0x5060, 8) = float2float((register, 0x5120, 4)) | (register, 0x5060, 8) | (register, 0x5120, 4) | inferred |
| 223 | 0x6d54a4 | (register, 0x5080, 8) = float2float((register, 0x5080, 4)) | (register, 0x5080, 8) | (register, 0x5080, 4) | inferred |
| 224 | 0x6d54a8 | (register, 0x50c0, 8) = float2float((register, 0x50e0, 4)) | (register, 0x50c0, 8) | (register, 0x50e0, 4) | inferred |
| 225 | 0x6d54b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | inferred |
| 226 | 0x6d54b8 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x5060, 8), (register, 0x5080, 8), (register, 0x50a0, 8), (register, 0x50c0, 8), (unique, 0x23700, 8), (unique, 0x10000174, 8), (unique, 0x1000016c, 8), (ram, 0xd9b380, 4)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 227 | 0x6d54b8 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x229, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x229, 4) | inferred |
| 228 | 0x6d54b8 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x229, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x229, 4) | inferred |
| 229 | 0x6d54b8 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x229, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x229, 4) | inferred |
| 230 | 0x6d54b8 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x229, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x229, 4) | inferred |
| 231 | 0x6d54b8 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x229, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x229, 4) | inferred |
| 232 | 0x6d54b8 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x229, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x229, 4) | inferred |
| 233 | 0x6d54b8 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x229, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x229, 4) | inferred |
| 234 | 0x6d54b8 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x229, 4) | inferred |
| 235 | 0x6d54b8 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x229, 4) | inferred |
| 236 | 0x6d54b8 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x229, 4) | inferred |
| 237 | 0x6d54b8 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x229, 4) | inferred |
| 238 | 0x6d54b8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x229, 4) | inferred |
| 239 | 0x6d54b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x229, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x229, 4) | inferred |
| 240 | 0x6d54b8 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x229, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x229, 4) | inferred |
| 241 | 0x6d54b8 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x229, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x229, 4) | inferred |
| 242 | 0x6d54b8 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x85ec5a, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x85ec5a, 8) | inferred |
| 243 | 0x6d54b8 | (unique, 0x10000174, 8) = copy((const, 0x85ec8b, 8)) | (unique, 0x10000174, 8) | (const, 0x85ec8b, 8) | inferred |
| 244 | 0x6d54c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | inferred |
| 245 | 0x6d54c4 | (unique, 0x100002f6, 8) = (unique, 0x100002ee, 8) + (const, 0x220, 8) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x220, 8) | exact |
| 246 | 0x6d54c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x6d54c4 | (unique, 0x100002ee, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ee, 8) | (ram, 0x99a358, 8) | inferred |
| 248 | 0x6d54c4 | (unique, 0xc200, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8) | inferred |
| 249 | 0x6d54c8 | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x6d54c8 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x237, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x237, 4) | inferred |
| 251 | 0x6d54c8 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x237, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x237, 4) | inferred |
| 252 | 0x6d54c8 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x237, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x237, 4) | inferred |
| 253 | 0x6d54c8 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x237, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x237, 4) | inferred |
| 254 | 0x6d54c8 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x237, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x237, 4) | inferred |
| 255 | 0x6d54c8 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x237, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x237, 4) | inferred |
| 256 | 0x6d54c8 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x237, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x237, 4) | inferred |
| 257 | 0x6d54c8 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x237, 4) | inferred |
| 258 | 0x6d54c8 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x237, 4) | inferred |
| 259 | 0x6d54c8 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x237, 4) | inferred |
| 260 | 0x6d54c8 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x237, 4) | inferred |
| 261 | 0x6d54c8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x237, 4) | inferred |
| 262 | 0x6d54c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x237, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x237, 4) | inferred |
| 263 | 0x6d54c8 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x237, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x237, 4) | inferred |
| 264 | 0x6d54c8 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x237, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x237, 4) | inferred |
| 265 | 0x6d54cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x6d54cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x6d54d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | inferred |
| 268 | 0x6d54d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100002fe, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100002fe, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x6d54d8 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x244, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x244, 4) | inferred |
| 270 | 0x6d54d8 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x244, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x244, 4) | inferred |
| 271 | 0x6d54d8 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x244, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x244, 4) | inferred |
| 272 | 0x6d54d8 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x244, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x244, 4) | inferred |
| 273 | 0x6d54d8 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x244, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x244, 4) | inferred |
| 274 | 0x6d54d8 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x244, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x244, 4) | inferred |
| 275 | 0x6d54d8 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x244, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x244, 4) | inferred |
| 276 | 0x6d54d8 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x244, 4) | inferred |
| 277 | 0x6d54d8 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x244, 4) | inferred |
| 278 | 0x6d54d8 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x244, 4) | inferred |
| 279 | 0x6d54d8 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x244, 4) | inferred |
| 280 | 0x6d54d8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x244, 4) | inferred |
| 281 | 0x6d54d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x244, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x244, 4) | inferred |
| 282 | 0x6d54d8 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x244, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x244, 4) | inferred |
| 283 | 0x6d54d8 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x244, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x244, 4) | inferred |
| 284 | 0x6d54d8 | (unique, 0x100002fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fe, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x6d54e0 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 286 | 0x6d54e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6d5540, 1) |  | (ram, 0x6d5540, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x6d54e4 | (register, 0x4000, 4) = (ram, 0x6d4f5c, 8)() | (register, 0x4000, 4) | (ram, 0x6d4f5c, 8) | inferred |
| 288 | 0x6d54e4 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x252, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x252, 4) | inferred |
| 289 | 0x6d54e4 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x252, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x252, 4) | inferred |
| 290 | 0x6d54e4 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x252, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x252, 4) | inferred |
| 291 | 0x6d54e4 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x252, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x252, 4) | inferred |
| 292 | 0x6d54e4 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x252, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x252, 4) | inferred |
| 293 | 0x6d54e4 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x252, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x252, 4) | inferred |
| 294 | 0x6d54e4 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x252, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x252, 4) | inferred |
| 295 | 0x6d54e4 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x252, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x252, 4) | inferred |
| 296 | 0x6d54e4 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x252, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x252, 4) | inferred |
| 297 | 0x6d54e4 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x252, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x252, 4) | inferred |
| 298 | 0x6d54e4 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x252, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x252, 4) | inferred |
| 299 | 0x6d54e4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x252, 4) | inferred |
| 300 | 0x6d54e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x252, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x252, 4) | inferred |
| 301 | 0x6d54e4 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x252, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x252, 4) | inferred |
| 302 | 0x6d54e4 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x252, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x252, 4) | inferred |
| 303 | 0x6d54ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 304 | 0x6d54ec | if ((unique, 0x31500, 1)) goto (ram, 0x6d5578, 1) |  | (ram, 0x6d5578, 1), (unique, 0x31500, 1) | inferred |
| 305 | 0x6d54f8 | (unique, 0x78c00, 4) = (ram, 0xd9b380, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd9b380, 4), (const, 0xffffffff, 4) | exact |
| 306 | 0x6d54fc | (ram, 0x6d4d80, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 307 | 0x6d54fc | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x25d, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x25d, 4) | inferred |
| 308 | 0x6d54fc | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x25d, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x25d, 4) | inferred |
| 309 | 0x6d54fc | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x25d, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x25d, 4) | inferred |
| 310 | 0x6d54fc | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x25d, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x25d, 4) | inferred |
| 311 | 0x6d54fc | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x25d, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x25d, 4) | inferred |
| 312 | 0x6d54fc | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x25d, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x25d, 4) | inferred |
| 313 | 0x6d54fc | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x25d, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x25d, 4) | inferred |
| 314 | 0x6d54fc | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x25d, 4) | inferred |
| 315 | 0x6d54fc | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x25d, 4) | inferred |
| 316 | 0x6d54fc | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x25d, 4) | inferred |
| 317 | 0x6d54fc | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x25d, 4) | inferred |
| 318 | 0x6d54fc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x25d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x25d, 4) | inferred |
| 319 | 0x6d54fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25d, 4) | inferred |
| 320 | 0x6d54fc | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x25d, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x25d, 4) | inferred |
| 321 | 0x6d54fc | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x25d, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x25d, 4) | inferred |
| 322 | 0x6d5500 | branch((ram, 0x6d5578, 1)) |  | (ram, 0x6d5578, 1) | inferred |
| 323 | 0x6d5510 | (stack, 0xfffffffffffffb68, 4) = copy((const, 0x420, 4)) | (stack, 0xfffffffffffffb68, 4) | (const, 0x420, 4) | inferred |
| 324 | 0x6d5518 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b344, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b344, 4), (const, 0x0, 4) | inferred |
| 325 | 0x6d5518 | if ((unique, 0x31500, 1)) goto (ram, 0x6d552c, 1) |  | (ram, 0x6d552c, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x6d5524 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb68, 8) | inferred |
| 327 | 0x6d5528 | (ram, 0xd9b348, 8)((const, 0x1d, 4), (unique, 0x23700, 8)) |  | (ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8) | inferred |
| 328 | 0x6d5528 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x300, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x300, 4) | inferred |
| 329 | 0x6d5528 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x300, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x300, 4) | inferred |
| 330 | 0x6d5528 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x300, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x300, 4) | inferred |
| 331 | 0x6d5528 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x300, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x300, 4) | inferred |
| 332 | 0x6d5528 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x300, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x300, 4) | inferred |
| 333 | 0x6d5528 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x300, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x300, 4) | inferred |
| 334 | 0x6d5528 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x300, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x300, 4) | inferred |
| 335 | 0x6d5528 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x300, 4) | inferred |
| 336 | 0x6d5528 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x300, 4) | inferred |
| 337 | 0x6d5528 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x300, 4) | inferred |
| 338 | 0x6d5528 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x300, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x300, 4) | inferred |
| 339 | 0x6d5528 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x300, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x300, 4) | inferred |
| 340 | 0x6d5528 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x300, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x300, 4) | inferred |
| 341 | 0x6d5528 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x300, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x300, 4) | inferred |
| 342 | 0x6d5528 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x300, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x300, 4) | inferred |
| 343 | 0x6d552c | (ram, 0x98cd30, 4) = phi((ram, 0x98cd30, 4), (ram, 0x98cd30, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (ram, 0x98cd30, 4) | inferred |
| 344 | 0x6d552c | (ram, 0x98cd34, 4) = phi((ram, 0x98cd34, 4), (ram, 0x98cd34, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (ram, 0x98cd34, 4) | inferred |
| 345 | 0x6d552c | (ram, 0x98cd38, 4) = phi((ram, 0x98cd38, 4), (ram, 0x98cd38, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (ram, 0x98cd38, 4) | inferred |
| 346 | 0x6d552c | (ram, 0x98cd3c, 4) = phi((ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4) | inferred |
| 347 | 0x6d552c | (ram, 0x98cd40, 4) = phi((ram, 0x98cd40, 4), (ram, 0x98cd40, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (ram, 0x98cd40, 4) | inferred |
| 348 | 0x6d552c | (ram, 0x98cd44, 4) = phi((ram, 0x98cd44, 4), (ram, 0x98cd44, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (ram, 0x98cd44, 4) | inferred |
| 349 | 0x6d552c | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 350 | 0x6d552c | (stack, 0xfffffffffffffb60, 4) = phi((stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4) | inferred |
| 351 | 0x6d552c | (stack, 0xfffffffffffffb68, 4) = phi((stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4) | inferred |
| 352 | 0x6d552c | (stack, 0xfffffffffffffb6c, 4) = phi((stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4) | inferred |
| 353 | 0x6d552c | (stack, 0xfffffffffffffb70, 4) = phi((stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4) | inferred |
| 354 | 0x6d552c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 355 | 0x6d552c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 356 | 0x6d552c | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 357 | 0x6d552c | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 358 | 0x6d5534 | (ram, 0x32cb70, 8)((unique, 0x1000030e, 8)) |  | (ram, 0x32cb70, 8), (unique, 0x1000030e, 8) | inferred |
| 359 | 0x6d5534 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x30a, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x30a, 4) | inferred |
| 360 | 0x6d5534 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x30a, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x30a, 4) | inferred |
| 361 | 0x6d5534 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x30a, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x30a, 4) | inferred |
| 362 | 0x6d5534 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x30a, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x30a, 4) | inferred |
| 363 | 0x6d5534 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x30a, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x30a, 4) | inferred |
| 364 | 0x6d5534 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x30a, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x30a, 4) | inferred |
| 365 | 0x6d5534 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x30a, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x30a, 4) | inferred |
| 366 | 0x6d5534 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x30a, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x30a, 4) | inferred |
| 367 | 0x6d5534 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x30a, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x30a, 4) | inferred |
| 368 | 0x6d5534 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x30a, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x30a, 4) | inferred |
| 369 | 0x6d5534 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x30a, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x30a, 4) | inferred |
| 370 | 0x6d5534 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x30a, 4) | inferred |
| 371 | 0x6d5534 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30a, 4) | inferred |
| 372 | 0x6d5534 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x30a, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x30a, 4) | inferred |
| 373 | 0x6d5534 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x30a, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x30a, 4) | inferred |
| 374 | 0x6d5534 | (unique, 0x10000184, 8) = copy((const, 0x85ecde, 8)) | (unique, 0x10000184, 8) | (const, 0x85ecde, 8) | inferred |
| 375 | 0x6d5534 | (unique, 0x1000030e, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000184, 8) | inferred |
| 376 | 0x6d5538 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 377 | 0x6d5538 | (ram, 0x98cd30, 4) = phi((ram, 0x98cd30, 4), (ram, 0x98cd30, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (ram, 0x98cd30, 4) | inferred |
| 378 | 0x6d5538 | (ram, 0x98cd34, 4) = phi((ram, 0x98cd34, 4), (ram, 0x98cd34, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (ram, 0x98cd34, 4) | inferred |
| 379 | 0x6d5538 | (ram, 0x98cd38, 4) = phi((ram, 0x98cd38, 4), (ram, 0x98cd38, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (ram, 0x98cd38, 4) | inferred |
| 380 | 0x6d5538 | (ram, 0x98cd3c, 4) = phi((ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4) | inferred |
| 381 | 0x6d5538 | (ram, 0x98cd40, 4) = phi((ram, 0x98cd40, 4), (ram, 0x98cd40, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (ram, 0x98cd40, 4) | inferred |
| 382 | 0x6d5538 | (ram, 0x98cd44, 4) = phi((ram, 0x98cd44, 4), (ram, 0x98cd44, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (ram, 0x98cd44, 4) | inferred |
| 383 | 0x6d5538 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 384 | 0x6d5538 | (stack, 0xfffffffffffffb60, 4) = phi((stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4) | inferred |
| 385 | 0x6d5538 | (stack, 0xfffffffffffffb68, 4) = phi((stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4) | inferred |
| 386 | 0x6d5538 | (stack, 0xfffffffffffffb6c, 4) = phi((stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4) | inferred |
| 387 | 0x6d5538 | (stack, 0xfffffffffffffb70, 4) = phi((stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4) | inferred |
| 388 | 0x6d5538 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 389 | 0x6d5538 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 390 | 0x6d5538 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 391 | 0x6d5538 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 392 | 0x6d553c | branch((ram, 0x6d5584, 1)) |  | (ram, 0x6d5584, 1) | inferred |
| 393 | 0x6d554c | (stack, 0xfffffffffffffb60, 4) = copy((const, 0x420, 4)) | (stack, 0xfffffffffffffb60, 4) | (const, 0x420, 4) | inferred |
| 394 | 0x6d5554 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b344, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b344, 4), (const, 0x0, 4) | inferred |
| 395 | 0x6d5554 | if ((unique, 0x31500, 1)) goto (ram, 0x6d5568, 1) |  | (ram, 0x6d5568, 1), (unique, 0x31500, 1) | inferred |
| 396 | 0x6d5560 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb60, 8) | inferred |
| 397 | 0x6d5564 | (ram, 0xd9b348, 8)((const, 0x1d, 4), (unique, 0x23700, 8)) |  | (ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8) | inferred |
| 398 | 0x6d5564 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x2dc, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x2dc, 4) | inferred |
| 399 | 0x6d5564 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x2dc, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x2dc, 4) | inferred |
| 400 | 0x6d5564 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x2dc, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x2dc, 4) | inferred |
| 401 | 0x6d5564 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x2dc, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x2dc, 4) | inferred |
| 402 | 0x6d5564 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x2dc, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x2dc, 4) | inferred |
| 403 | 0x6d5564 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x2dc, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x2dc, 4) | inferred |
| 404 | 0x6d5564 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x2dc, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x2dc, 4) | inferred |
| 405 | 0x6d5564 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x2dc, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x2dc, 4) | inferred |
| 406 | 0x6d5564 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x2dc, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x2dc, 4) | inferred |
| 407 | 0x6d5564 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x2dc, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x2dc, 4) | inferred |
| 408 | 0x6d5564 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x2dc, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x2dc, 4) | inferred |
| 409 | 0x6d5564 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2dc, 4) | inferred |
| 410 | 0x6d5564 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2dc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2dc, 4) | inferred |
| 411 | 0x6d5564 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x2dc, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x2dc, 4) | inferred |
| 412 | 0x6d5564 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x2dc, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x2dc, 4) | inferred |
| 413 | 0x6d5568 | (ram, 0x98cd30, 4) = phi((ram, 0x98cd30, 4), (ram, 0x98cd30, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (ram, 0x98cd30, 4) | inferred |
| 414 | 0x6d5568 | (ram, 0x98cd34, 4) = phi((ram, 0x98cd34, 4), (ram, 0x98cd34, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (ram, 0x98cd34, 4) | inferred |
| 415 | 0x6d5568 | (ram, 0x98cd38, 4) = phi((ram, 0x98cd38, 4), (ram, 0x98cd38, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (ram, 0x98cd38, 4) | inferred |
| 416 | 0x6d5568 | (ram, 0x98cd3c, 4) = phi((ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4) | inferred |
| 417 | 0x6d5568 | (ram, 0x98cd40, 4) = phi((ram, 0x98cd40, 4), (ram, 0x98cd40, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (ram, 0x98cd40, 4) | inferred |
| 418 | 0x6d5568 | (ram, 0x98cd44, 4) = phi((ram, 0x98cd44, 4), (ram, 0x98cd44, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (ram, 0x98cd44, 4) | inferred |
| 419 | 0x6d5568 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 420 | 0x6d5568 | (stack, 0xfffffffffffffb60, 4) = phi((stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4) | inferred |
| 421 | 0x6d5568 | (stack, 0xfffffffffffffb68, 4) = phi((stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4) | inferred |
| 422 | 0x6d5568 | (stack, 0xfffffffffffffb6c, 4) = phi((stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4) | inferred |
| 423 | 0x6d5568 | (stack, 0xfffffffffffffb70, 4) = phi((stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4) | inferred |
| 424 | 0x6d5568 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 425 | 0x6d5568 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 426 | 0x6d5568 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 427 | 0x6d5568 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 428 | 0x6d5570 | (ram, 0x32cb70, 8)((unique, 0x10000306, 8)) |  | (ram, 0x32cb70, 8), (unique, 0x10000306, 8) | inferred |
| 429 | 0x6d5570 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x2e6, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x2e6, 4) | inferred |
| 430 | 0x6d5570 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x2e6, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x2e6, 4) | inferred |
| 431 | 0x6d5570 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x2e6, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x2e6, 4) | inferred |
| 432 | 0x6d5570 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x2e6, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x2e6, 4) | inferred |
| 433 | 0x6d5570 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x2e6, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x2e6, 4) | inferred |
| 434 | 0x6d5570 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x2e6, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x2e6, 4) | inferred |
| 435 | 0x6d5570 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x2e6, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x2e6, 4) | inferred |
| 436 | 0x6d5570 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x2e6, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x2e6, 4) | inferred |
| 437 | 0x6d5570 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x2e6, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x2e6, 4) | inferred |
| 438 | 0x6d5570 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x2e6, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x2e6, 4) | inferred |
| 439 | 0x6d5570 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x2e6, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x2e6, 4) | inferred |
| 440 | 0x6d5570 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2e6, 4) | inferred |
| 441 | 0x6d5570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e6, 4) | inferred |
| 442 | 0x6d5570 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x2e6, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x2e6, 4) | inferred |
| 443 | 0x6d5570 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x2e6, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x2e6, 4) | inferred |
| 444 | 0x6d5570 | (unique, 0x1000017c, 8) = copy((const, 0x85ecbd, 8)) | (unique, 0x1000017c, 8) | (const, 0x85ecbd, 8) | inferred |
| 445 | 0x6d5570 | (unique, 0x10000306, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000017c, 8) | inferred |
| 446 | 0x6d5574 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 447 | 0x6d5578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x6d5578 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 449 | 0x6d5578 | (ram, 0x98cd30, 4) = phi((ram, 0x98cd30, 4), (ram, 0x98cd30, 4), (ram, 0x98cd30, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (ram, 0x98cd30, 4), (ram, 0x98cd30, 4) | inferred |
| 450 | 0x6d5578 | (ram, 0x98cd34, 4) = phi((ram, 0x98cd34, 4), (ram, 0x98cd34, 4), (ram, 0x98cd34, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (ram, 0x98cd34, 4), (ram, 0x98cd34, 4) | inferred |
| 451 | 0x6d5578 | (ram, 0x98cd38, 4) = phi((ram, 0x98cd38, 4), (ram, 0x98cd38, 4), (ram, 0x98cd38, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (ram, 0x98cd38, 4), (ram, 0x98cd38, 4) | inferred |
| 452 | 0x6d5578 | (ram, 0x98cd3c, 4) = phi((ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4) | inferred |
| 453 | 0x6d5578 | (ram, 0x98cd40, 4) = phi((ram, 0x98cd40, 4), (ram, 0x98cd40, 4), (ram, 0x98cd40, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (ram, 0x98cd40, 4), (ram, 0x98cd40, 4) | inferred |
| 454 | 0x6d5578 | (ram, 0x98cd44, 4) = phi((ram, 0x98cd44, 4), (ram, 0x98cd44, 4), (ram, 0x98cd44, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (ram, 0x98cd44, 4), (ram, 0x98cd44, 4) | inferred |
| 455 | 0x6d5578 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 456 | 0x6d5578 | (stack, 0xfffffffffffffb60, 4) = phi((stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4), (st... | inferred |
| 457 | 0x6d5578 | (stack, 0xfffffffffffffb68, 4) = phi((stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4), (st... | inferred |
| 458 | 0x6d5578 | (stack, 0xfffffffffffffb6c, 4) = phi((stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4), (st... | inferred |
| 459 | 0x6d5578 | (stack, 0xfffffffffffffb70, 4) = phi((stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4), (st... | inferred |
| 460 | 0x6d5578 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 461 | 0x6d5578 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 462 | 0x6d5578 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 463 | 0x6d5578 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 464 | 0x6d5578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 465 | 0x6d5580 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 466 | 0x6d5580 | (ram, 0x98cd30, 4) = indirect((ram, 0x98cd30, 4), (const, 0x264, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (const, 0x264, 4) | inferred |
| 467 | 0x6d5580 | (ram, 0x98cd34, 4) = indirect((ram, 0x98cd34, 4), (const, 0x264, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (const, 0x264, 4) | inferred |
| 468 | 0x6d5580 | (ram, 0x98cd38, 4) = indirect((ram, 0x98cd38, 4), (const, 0x264, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (const, 0x264, 4) | inferred |
| 469 | 0x6d5580 | (ram, 0x98cd3c, 4) = indirect((ram, 0x98cd3c, 4), (const, 0x264, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (const, 0x264, 4) | inferred |
| 470 | 0x6d5580 | (ram, 0x98cd40, 4) = indirect((ram, 0x98cd40, 4), (const, 0x264, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (const, 0x264, 4) | inferred |
| 471 | 0x6d5580 | (ram, 0x98cd44, 4) = indirect((ram, 0x98cd44, 4), (const, 0x264, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (const, 0x264, 4) | inferred |
| 472 | 0x6d5580 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x264, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x264, 4) | inferred |
| 473 | 0x6d5580 | (stack, 0xfffffffffffffb60, 4) = indirect((stack, 0xfffffffffffffb60, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (const, 0x264, 4) | inferred |
| 474 | 0x6d5580 | (stack, 0xfffffffffffffb68, 4) = indirect((stack, 0xfffffffffffffb68, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (const, 0x264, 4) | inferred |
| 475 | 0x6d5580 | (stack, 0xfffffffffffffb6c, 4) = indirect((stack, 0xfffffffffffffb6c, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (const, 0x264, 4) | inferred |
| 476 | 0x6d5580 | (stack, 0xfffffffffffffb70, 4) = indirect((stack, 0xfffffffffffffb70, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (const, 0x264, 4) | inferred |
| 477 | 0x6d5580 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x264, 4) | inferred |
| 478 | 0x6d5580 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x264, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x264, 4) | inferred |
| 479 | 0x6d5580 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x264, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x264, 4) | inferred |
| 480 | 0x6d5580 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x264, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x264, 4) | inferred |
| 481 | 0x6d5584 | (unique, 0x10000316, 8) = (unique, 0x100000ab, 8) + (const, 0x28, 8) | (unique, 0x10000316, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | exact |
| 482 | 0x6d5584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x6d5584 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 484 | 0x6d5584 | (ram, 0x98cd30, 4) = phi((ram, 0x98cd30, 4), (ram, 0x98cd30, 4)) | (ram, 0x98cd30, 4) | (ram, 0x98cd30, 4), (ram, 0x98cd30, 4) | inferred |
| 485 | 0x6d5584 | (ram, 0x98cd34, 4) = phi((ram, 0x98cd34, 4), (ram, 0x98cd34, 4)) | (ram, 0x98cd34, 4) | (ram, 0x98cd34, 4), (ram, 0x98cd34, 4) | inferred |
| 486 | 0x6d5584 | (ram, 0x98cd38, 4) = phi((ram, 0x98cd38, 4), (ram, 0x98cd38, 4)) | (ram, 0x98cd38, 4) | (ram, 0x98cd38, 4), (ram, 0x98cd38, 4) | inferred |
| 487 | 0x6d5584 | (ram, 0x98cd3c, 4) = phi((ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4)) | (ram, 0x98cd3c, 4) | (ram, 0x98cd3c, 4), (ram, 0x98cd3c, 4) | inferred |
| 488 | 0x6d5584 | (ram, 0x98cd40, 4) = phi((ram, 0x98cd40, 4), (ram, 0x98cd40, 4)) | (ram, 0x98cd40, 4) | (ram, 0x98cd40, 4), (ram, 0x98cd40, 4) | inferred |
| 489 | 0x6d5584 | (ram, 0x98cd44, 4) = phi((ram, 0x98cd44, 4), (ram, 0x98cd44, 4)) | (ram, 0x98cd44, 4) | (ram, 0x98cd44, 4), (ram, 0x98cd44, 4) | inferred |
| 490 | 0x6d5584 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 491 | 0x6d5584 | (stack, 0xfffffffffffffb60, 4) = phi((stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4)) | (stack, 0xfffffffffffffb60, 4) | (stack, 0xfffffffffffffb60, 4), (stack, 0xfffffffffffffb60, 4) | inferred |
| 492 | 0x6d5584 | (stack, 0xfffffffffffffb68, 4) = phi((stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4)) | (stack, 0xfffffffffffffb68, 4) | (stack, 0xfffffffffffffb68, 4), (stack, 0xfffffffffffffb68, 4) | inferred |
| 493 | 0x6d5584 | (stack, 0xfffffffffffffb6c, 4) = phi((stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4)) | (stack, 0xfffffffffffffb6c, 4) | (stack, 0xfffffffffffffb6c, 4), (stack, 0xfffffffffffffb6c, 4) | inferred |
| 494 | 0x6d5584 | (stack, 0xfffffffffffffb70, 4) = phi((stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4)) | (stack, 0xfffffffffffffb70, 4) | (stack, 0xfffffffffffffb70, 4), (stack, 0xfffffffffffffb70, 4) | inferred |
| 495 | 0x6d5584 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 496 | 0x6d5584 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 497 | 0x6d5584 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 498 | 0x6d5584 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 499 | 0x6d5584 | (unique, 0xc200, 8) = cast((unique, 0x10000316, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1196 | local_4ac | undefined4 | local | 0 | 0 | 0 |
| -1192 | local_4a8 | undefined4 | local | 0 | 0 | 0 |
| -1188 | local_4a4 | undefined4 | local | 0 | 0 | 0 |
| -1184 | local_4a0 | undefined4 | local | 0 | 0 | 0 |
| -1176 | local_498 | undefined4 | local | 0 | 0 | 0 |
| -1168 | local_490 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6d52c0\n0x6d5304"]
    BB1["Block 1\n0x6d5308\n0x6d5334"]
    BB2["Block 2\n0x6d5338\n0x6d5388"]
    BB3["Block 3\n0x6d538c\n0x6d5398"]
    BB4["Block 4\n0x6d539c\n0x6d539c"]
    BB5["Block 5\n0x6d53a0\n0x6d540c"]
    BB6["Block 6\n0x6d5410\n0x6d541c"]
    BB7["Block 7\n0x6d5420\n0x6d5420"]
    BB8["Block 8\n0x6d5424\n0x6d5488"]
    BB9["Block 9\n0x6d5488\n0x6d5488"]
    BB10["Block 10\n0x6d548c\n0x6d54e0"]
    BB11["Block 11\n0x6d5540\n0x6d5554"]
    BB12["Block 12\n0x6d5558\n0x6d5564"]
    BB13["Block 13\n0x6d5568\n0x6d5574"]
    BB14["Block 14\n0x6d54e4\n0x6d54ec"]
    BB15["Block 15\n0x6d54f0\n0x6d5500"]
    BB16["Block 16\n0x6d5578\n0x6d5580"]
    BB17["Block 17\n0x6d5504\n0x6d5518"]
    BB18["Block 18\n0x6d551c\n0x6d5528"]
    BB19["Block 19\n0x6d552c\n0x6d5534"]
    BB20["Block 20\n0x6d5538\n0x6d553c"]
    BB21["Block 21\n0x6d5584\n0x6d5590"]
    BB22["Block 22\n0x6d55c4\n0x6d55c4"]
    BB23["Block 23\n0x6d5594\n0x6d55c0"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d52c0 | 0x6d5304 | 0 | 2 |
| 1 | 0x6d5308 | 0x6d5334 | 1 | 2 |
| 2 | 0x6d5338 | 0x6d5388 | 1 | 2 |
| 3 | 0x6d538c | 0x6d5398 | 1 | 2 |
| 4 | 0x6d539c | 0x6d539c | 1 | 1 |
| 5 | 0x6d53a0 | 0x6d540c | 3 | 2 |
| 6 | 0x6d5410 | 0x6d541c | 1 | 2 |
| 7 | 0x6d5420 | 0x6d5420 | 1 | 1 |
| 8 | 0x6d5424 | 0x6d5488 | 3 | 2 |
| 9 | 0x6d5488 | 0x6d5488 | 1 | 1 |
| 10 | 0x6d548c | 0x6d54e0 | 2 | 2 |
| 11 | 0x6d5540 | 0x6d5554 | 1 | 2 |
| 12 | 0x6d5558 | 0x6d5564 | 1 | 1 |
| 13 | 0x6d5568 | 0x6d5574 | 2 | 1 |
| 14 | 0x6d54e4 | 0x6d54ec | 1 | 2 |
| 15 | 0x6d54f0 | 0x6d5500 | 1 | 1 |
| 16 | 0x6d5578 | 0x6d5580 | 3 | 1 |
| 17 | 0x6d5504 | 0x6d5518 | 1 | 2 |
| 18 | 0x6d551c | 0x6d5528 | 1 | 1 |
| 19 | 0x6d552c | 0x6d5534 | 2 | 1 |
| 20 | 0x6d5538 | 0x6d553c | 2 | 1 |
| 21 | 0x6d5584 | 0x6d5590 | 2 | 2 |
| 22 | 0x6d55c4 | 0x6d55c4 | 1 | 0 |
| 23 | 0x6d5594 | 0x6d55c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6d52c0\n0x6d5307"]
    BB1["Block 1\n0x6d5308\n0x6d5337"]
    BB2["Block 2\n0x6d5338\n0x6d538b"]
    BB3["Block 3\n0x6d538c\n0x6d539b"]
    BB4["Block 4\n0x6d539c\n0x6d539f"]
    BB5["Block 5\n0x6d53a0\n0x6d540f"]
    BB6["Block 6\n0x6d5410\n0x6d541f"]
    BB7["Block 7\n0x6d5420\n0x6d5423"]
    BB8["Block 8\n0x6d5424\n0x6d54e3"]
    BB9["Block 9\n0x6d54e4\n0x6d54ef"]
    BB10["Block 10\n0x6d54f0\n0x6d5503"]
    BB11["Block 11\n0x6d5504\n0x6d551b"]
    BB12["Block 12\n0x6d551c\n0x6d552b"]
    BB13["Block 13\n0x6d552c\n0x6d5537"]
    BB14["Block 14\n0x6d5538\n0x6d553f"]
    BB15["Block 15\n0x6d5540\n0x6d5557"]
    BB16["Block 16\n0x6d5558\n0x6d5567"]
    BB17["Block 17\n0x6d5568\n0x6d5577"]
    BB18["Block 18\n0x6d5578\n0x6d5583"]
    BB19["Block 19\n0x6d5584\n0x6d5593"]
    BB20["Block 20\n0x6d5594\n0x6d55c3"]
    BB21["Block 21\n0x6d55c4\n0x6d55c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d52c0 | 0x6d5307 | 18 |
| 1 | 0x6d5308 | 0x6d5337 | 12 |
| 2 | 0x6d5338 | 0x6d538b | 21 |
| 3 | 0x6d538c | 0x6d539b | 4 |
| 4 | 0x6d539c | 0x6d539f | 1 |
| 5 | 0x6d53a0 | 0x6d540f | 28 |
| 6 | 0x6d5410 | 0x6d541f | 4 |
| 7 | 0x6d5420 | 0x6d5423 | 1 |
| 8 | 0x6d5424 | 0x6d54e3 | 48 |
| 9 | 0x6d54e4 | 0x6d54ef | 3 |
| 10 | 0x6d54f0 | 0x6d5503 | 5 |
| 11 | 0x6d5504 | 0x6d551b | 6 |
| 12 | 0x6d551c | 0x6d552b | 4 |
| 13 | 0x6d552c | 0x6d5537 | 3 |
| 14 | 0x6d5538 | 0x6d553f | 2 |
| 15 | 0x6d5540 | 0x6d5557 | 6 |
| 16 | 0x6d5558 | 0x6d5567 | 4 |
| 17 | 0x6d5568 | 0x6d5577 | 4 |
| 18 | 0x6d5578 | 0x6d5583 | 3 |
| 19 | 0x6d5584 | 0x6d5593 | 4 |
| 20 | 0x6d5594 | 0x6d55c3 | 12 |
| 21 | 0x6d55c4 | 0x6d55c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 10 | 16 |
| 1 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31ea00, 8) |
| call_arg | callee: (ram, 0x31aa20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bba0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6d4f5c, 8) |
| call_arg | callee: (ram, 0x6d4d80, 8) |
| call_arg | callee: (ram, 0xd9b348, 8) |
| call_arg | callee: (ram, 0x32cb70, 8) |
| call_arg | callee: (ram, 0xd9b348, 8) |
| call_arg | callee: (ram, 0x32cb70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RsSavePresetView["RsSavePresetView"]
    None_callee[""]
    RsSavePresetView -->|"call"| None_callee
    RwOsGetFileInterface_callee["RwOsGetFileInterface"]
    RsSavePresetView -->|"call"| RwOsGetFileInterface_callee
    psPathnameCreate_callee["psPathnameCreate"]
    RsSavePresetView -->|"call"| psPathnameCreate_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    psPathnameDestroy_callee["psPathnameDestroy"]
    RsSavePresetView -->|"call"| psPathnameDestroy_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RsSavePresetView -->|"call"| RwFrameGetLTM_callee
    acosf_callee["acosf"]
    RsSavePresetView -->|"call"| acosf_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RsSavePresetView -->|"call"| RwV3dNormalize_callee
    acosf_callee["acosf"]
    RsSavePresetView -->|"call"| acosf_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    RsLoadPresetViews_callee["RsLoadPresetViews"]
    RsSavePresetView -->|"call"| RsLoadPresetViews_callee
    RsSetPresetView_callee["RsSetPresetView"]
    RsSavePresetView -->|"call"| RsSetPresetView_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    psErrorMessage_callee["psErrorMessage"]
    RsSavePresetView -->|"call"| psErrorMessage_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    psErrorMessage_callee["psErrorMessage"]
    RsSavePresetView -->|"call"| psErrorMessage_callee
    None_callee[""]
    RsSavePresetView --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RsSavePresetView -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6d52ec` | No | No |  |
| `RwOsGetFileInterface` | `—` | `0x31ea00` | `0x6d52fc` | No | Yes | RwOsGetFileInterface |
| `psPathnameCreate` | `—` | `0x31aa20` | `0x6d5310` | No | Yes | psPathnameCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5324` | Yes | No |  |
| `psPathnameDestroy` | `—` | `0x32bba0` | `0x6d5330` | No | Yes | psPathnameDestroy |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x6d533c` | No | Yes | RwFrameGetLTM |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x6d53a4` | No | Yes | acosf |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x6d53ec` | No | Yes | RwV3dNormalize |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x6d5428` | No | Yes | acosf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d54b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d54c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d54d8` | Yes | No |  |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` | `0x6d54e4` | No | No |  |
| `RsSetPresetView` | `—` | `0x6d4d80` | `0x6d54fc` | No | No |  |
| `(ram, 0xd9b348, 8)` | `—` | `(ram, 0xd9b348, 8)` | `0x6d5528` | Yes | No |  |
| `psErrorMessage` | `—` | `0x32cb70` | `0x6d5534` | No | Yes | psErrorMessage |
| `(ram, 0xd9b348, 8)` | `—` | `(ram, 0xd9b348, 8)` | `0x6d5564` | Yes | No |  |
| `psErrorMessage` | `—` | `0x32cb70` | `0x6d5570` | No | Yes | psErrorMessage |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5580` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6d55c4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e920` | — | — | INDIRECTION | No | Yes |
| `0x8e9ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | RsSavePresetView | — | WRITE | Yes | Yes |
